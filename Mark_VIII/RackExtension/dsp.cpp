#include <math.h>
#include <stdlib.h>
#include "JukeboxTypes.h"
#include "Jukebox.h"
#include "properties.h"
#include "outputs.h"
#include "debug.h"
#include "dsp.h"

// --- Private ---

// --- Public ---
parametric_eq_t::parametric_eq_t(void) : 
	hi_x_n_1(0), hi_x_n_2(0), hi_y_n_1(0), hi_y_n_2(0),
	lo_x_n_1(0), lo_x_n_2(0), lo_y_n_1(0), lo_y_n_2(0),
	mid_x_n_1(0), mid_x_n_2(0), mid_y_n_1(0), mid_y_n_2(0),
	high_gain_prev(0), high_freq_prev(0),
	mid_gain_prev(0), mid_freq_prev(0),
	low_gain_prev(0), low_freq_prev(0),
	ghi(0), ghi_1_2(0), ghi_3_4(0),	ghi_1_4(0),
	hi_cot_opt(0), hi_cot_opt_2(0),
	glo(0), glo_1_2(0),	inv_glo_1_2(0), inv_glo_1_4(0),
	lo_cot_opt(0), lo_cot_opt_2(0),
	gamma(0), mid_cot_opt(0), mid_cot_opt_2(0) {
}

double parametric_eq_t::tick(int system_sample_rate, double input, 
							 double high_gain, double high_freq, 
							 double low_gain, double low_freq,
							 double mid_gain, double mid_freq, double mid_q) {
	int fs = system_sample_rate;
	double pi = PI;
	double hi_shelf_output;
	double lo_shelf_output;
	double mid_output;
	{
		// High Shelf
		if (high_gain != high_gain_prev || high_freq != high_freq_prev) {
			ghi = pow(10, (high_gain/20));
			ghi_1_2 = pow(ghi, 0.5);
			ghi_3_4 = pow(ghi, 0.75);
			ghi_1_4 = pow(ghi, 0.25);
			hi_cot_opt = tan(pi/2 - (pi*high_freq)/fs);
			hi_cot_opt_2 = pow(hi_cot_opt, 2);
			high_gain_prev = high_gain;
			high_freq_prev = high_freq;
		}
		double hi_b2 = ghi*hi_cot_opt_2 - 2*ghi_3_4*hi_cot_opt + ghi_1_2;
		double hi_b1 = 2*ghi_1_2 - 2*ghi*hi_cot_opt_2;
		double hi_b0 = ghi*hi_cot_opt_2 + 2*ghi_3_4*hi_cot_opt + ghi_1_2;
		double hi_a2 = ghi_1_2 - 2*ghi_1_4*hi_cot_opt + hi_cot_opt_2;
		double hi_a1 = 2*ghi_1_2- 2*hi_cot_opt_2;
		double hi_a0 = 2*ghi_1_4*hi_cot_opt + ghi_1_2 + hi_cot_opt_2;
		double middle = hi_b0*input/hi_a0 + hi_b1*hi_x_n_1/hi_a0 + hi_b2*hi_x_n_2/hi_a0;
		hi_shelf_output = middle - hi_a1*hi_y_n_1/hi_a0 - hi_a2*hi_y_n_2/hi_a0;
		hi_x_n_2 = hi_x_n_1;
		hi_x_n_1 = input;
		hi_y_n_2 = hi_y_n_1;
		hi_y_n_1 = hi_shelf_output;
	}
	{
		// Low Shelf
		if (low_gain != low_gain_prev || low_freq != low_freq_prev) {
			glo = pow(10, (low_gain/20));
			glo_1_2 = pow(glo, 0.5);
			inv_glo_1_2 = pow(1.0/glo, 0.5);
			inv_glo_1_4 = pow(1.0/glo, 0.25);
			lo_cot_opt = tan(pi/2 - (pi*low_freq)/fs);
			lo_cot_opt_2 = pow(lo_cot_opt, 2);
			low_gain_prev = low_gain;
			low_freq_prev = low_freq;
		}
		double lo_b2 = glo_1_2/inv_glo_1_2 + glo_1_2*lo_cot_opt_2 - (2*glo_1_2*lo_cot_opt)/inv_glo_1_4;
		double lo_b1 = (2*glo_1_2)/inv_glo_1_2 - 2*glo_1_2*lo_cot_opt_2;
		double lo_b0 = glo_1_2/inv_glo_1_2 + glo_1_2*lo_cot_opt_2 + (2*glo_1_2*lo_cot_opt)/inv_glo_1_4;
		double lo_a2 = lo_cot_opt_2/inv_glo_1_2 - (2*lo_cot_opt)/inv_glo_1_4 + 1;
		double lo_a1 = 2 - (2*lo_cot_opt_2)/inv_glo_1_2;
		double lo_a0 = lo_cot_opt_2/inv_glo_1_2 + (2*lo_cot_opt)/inv_glo_1_4 + 1;
		double middle = lo_b0*hi_shelf_output/lo_a0 + lo_b1*lo_x_n_1/lo_a0 + lo_b2*lo_x_n_2/lo_a0;
		lo_shelf_output = middle - lo_a1*lo_y_n_1/lo_a0 - lo_a2*lo_y_n_2/lo_a0;
		lo_x_n_2 = lo_x_n_1;
		lo_x_n_1 = hi_shelf_output;
		lo_y_n_2 = lo_y_n_1;
		lo_y_n_1 = lo_shelf_output;
	}
	if (mid_gain > 0) {
		// Mid Shelf - Positive
		if (mid_gain != mid_gain_prev || mid_freq != mid_freq_prev) {
			gamma = pow(10, (mid_gain/20));
			mid_cot_opt = tan(pi/2 - (pi*mid_freq)/fs);
			mid_cot_opt_2 = pow(mid_cot_opt, 2);
			mid_gain_prev = mid_gain;
			mid_freq_prev = mid_freq;
		}
		double Q = mid_q;
		double mid_pos_b2 = Q*mid_cot_opt_2 - gamma*mid_cot_opt + Q;
 		double mid_pos_b1 = -2*Q*mid_cot_opt_2 + 2*Q;
 		double mid_pos_b0 = Q*mid_cot_opt_2 + gamma*mid_cot_opt + Q;
 		double mid_pos_a2 = Q*mid_cot_opt_2 - mid_cot_opt + Q;
 		double mid_pos_a1 = -2*Q*mid_cot_opt_2 + 2*Q;
		double mid_pos_a0 = Q*mid_cot_opt_2 + mid_cot_opt + Q;
		double middle = mid_pos_b0*lo_shelf_output/mid_pos_a0 + mid_pos_b1*mid_x_n_1/mid_pos_a0 + mid_pos_b2*mid_x_n_2/mid_pos_a0;
		mid_output = middle - mid_pos_a1*mid_y_n_1/mid_pos_a0 - mid_pos_a2*mid_y_n_2/mid_pos_a0;
		mid_x_n_2 = mid_x_n_1;
		mid_x_n_1 = lo_shelf_output;
		mid_y_n_2 = mid_y_n_1;
		mid_y_n_1 = mid_output;
	}
	else {
		// Mid Shelf - Negative
		if (mid_gain != mid_gain_prev || mid_freq != mid_freq_prev) {
			gamma = pow(10, (mid_gain/20));
			mid_cot_opt = tan(pi/2 - (pi*mid_freq)/fs);
			mid_cot_opt_2 = pow(mid_cot_opt, 2);
			mid_gain_prev = mid_gain;
			mid_freq_prev = mid_freq;
		}
		double Q = mid_q;
		double mid_neg_b2 = Q*gamma*mid_cot_opt_2 - gamma*mid_cot_opt + Q*gamma;
		double mid_neg_b1 = - 2*Q*gamma*mid_cot_opt_2 + 2*Q*gamma;
		double mid_neg_b0 = Q*gamma*mid_cot_opt_2 + gamma*mid_cot_opt + Q*gamma;
		double mid_neg_a2 = Q*gamma*mid_cot_opt_2 - mid_cot_opt + Q*gamma;
		double mid_neg_a1 = -2*Q*gamma*mid_cot_opt_2 + 2*Q*gamma;
		double mid_neg_a0 = Q*gamma*mid_cot_opt_2 + mid_cot_opt + Q*gamma;
		double middle = mid_neg_b0*lo_shelf_output/mid_neg_a0 + mid_neg_b1*mid_x_n_1/mid_neg_a0 + mid_neg_b2*mid_x_n_2/mid_neg_a0;
		mid_output = middle - mid_neg_a1*mid_y_n_1/mid_neg_a0 - mid_neg_a2*mid_y_n_2/mid_neg_a0;
		mid_x_n_2 = mid_x_n_1;
		mid_x_n_1 = lo_shelf_output;
		mid_y_n_2 = mid_y_n_1;
		mid_y_n_1 = mid_output;
	}
	return mid_output;
}

// --- Private ---

// --- Public ---
dsp_t::dsp_t(data_t *const properties_init, outputs_t *const outputs_init) : 
	properties(properties_init), outputs(outputs_init),
	silence_count(0), clip_counter(4.0), seconds(0.0) {
	eq_1 = new parametric_eq_t();
	eq_2 = new parametric_eq_t();
	meter_out_1 = new meter_t();
	meter_out_2 = new meter_t();
	meter_in_1 = new meter_t();
	meter_in_2 = new meter_t();
	meter_in_3 = new meter_t();
	meter_in_4 = new meter_t();
	meter_in_5 = new meter_t();
	meter_in_6 = new meter_t();
	meter_in_7 = new meter_t();
	meter_in_8 = new meter_t();
	input_gain[GAIN_1_MINUS24_DB] = pow(10, -24.0/20.0);
	input_gain[GAIN_1_MINUS18_DB] = pow(10, -18.0/20.0);
	input_gain[GAIN_1_MINUS12_DB] = pow(10, -12.0/20.0);
	input_gain[GAIN_1_MINUS6_DB] = pow(10, -6.0/20.0);
	input_gain[GAIN_1_0_DB] = 1.0;
	input_gain[GAIN_1_6_DB] = pow(10, 6.0/20.0);
	input_gain[GAIN_1_12_DB] = pow(10, 12.0/20.0);
	input_gain[GAIN_1_18_DB] = pow(10, 18.0/20.0);
	input_gain[GAIN_1_24_DB] = pow(10, 24.0/20.0);
}

void dsp_t::reset(void) {

}

void dsp_t::init(const dsp_t *const prev) {
	meter_out_1 = prev->meter_out_1;
	meter_out_2 = prev->meter_out_2;
	meter_in_1 = prev->meter_in_1;
	meter_in_2 = prev->meter_in_2;
	meter_in_3 = prev->meter_in_3;
	meter_in_4 = prev->meter_in_4;
	meter_in_5 = prev->meter_in_5;
	meter_in_6 = prev->meter_in_6;
	meter_in_7 = prev->meter_in_7;
	meter_in_8 = prev->meter_in_8;
	clip_counter = prev->clip_counter;
	seconds = prev->seconds;
}

void dsp_t::note(int startIndex, int midiNum, int velocity) {
	if (startIndex || midiNum || velocity) {
	}
}

void dsp_t::transport(double play_position) {
	if (play_position) {
	}
}	

inline double quick_pow(double d, int i) {
	switch (i) {
		case 0:
			return 1.0;
		case 1:
			return d;
		case 2:
			return d*d;
		case 3:
			return d*d*d;
		case 4:
			return d*d*d*d;
		case 5:
			return d*d*d*d*d;
		case 6:
			return d*d*d*d*d*d;
		case 7:
			return d*d*d*d*d*d*d;
		default:
			return 0.0;
	}
}

void dsp_t::process(TJBox_AudioSample **input_buffers, TJBox_AudioSample **output_buffers, int batch_size) {
	bool sl1, sl2, sl3, sl4, sl5, sl6, sl7, sl8;
	sl1 = sl2 = sl3 = sl4 = sl5 = sl6 = sl7 = sl8 = true;
	bool sr1, sr2, sr3, sr4, sr5, sr6, sr7, sr8;
	sr1 = sr2 = sr3 = sr4 = sr5 = sr6 = sr7 = sr8 = true;
	for (int i = 0; i < batch_size; i++) {
		if (fabs(input_buffers[AUDIO_IN_LEFT_1][i]) > kJBox_SilentThreshold && properties->audio_in_left_1_connected) {
			sl1 = false;
		}
		if (fabs(input_buffers[AUDIO_IN_LEFT_2][i]) > kJBox_SilentThreshold && properties->audio_in_left_2_connected) {
			sl2 = false;
		}
		if (fabs(input_buffers[AUDIO_IN_LEFT_3][i]) > kJBox_SilentThreshold && properties->audio_in_left_3_connected) {
			sl3 = false;
		}
		if (fabs(input_buffers[AUDIO_IN_LEFT_4][i]) > kJBox_SilentThreshold && properties->audio_in_left_4_connected) {
			sl4 = false;
		}
		if (fabs(input_buffers[AUDIO_IN_LEFT_5][i]) > kJBox_SilentThreshold && properties->audio_in_left_5_connected) {
			sl5 = false;
		}
		if (fabs(input_buffers[AUDIO_IN_LEFT_6][i]) > kJBox_SilentThreshold && properties->audio_in_left_6_connected) {
			sl6 = false;
		}
		if (fabs(input_buffers[AUDIO_IN_LEFT_7][i]) > kJBox_SilentThreshold && properties->audio_in_left_7_connected) {
			sl7 = false;
		}
		if (fabs(input_buffers[AUDIO_IN_LEFT_8][i]) > kJBox_SilentThreshold && properties->audio_in_left_8_connected) {
			sl8 = false;
		}
		if (fabs(input_buffers[AUDIO_IN_RIGHT_1][i]) > kJBox_SilentThreshold && properties->audio_in_right_1_connected) {
			sl1 = false;
		}
		if (fabs(input_buffers[AUDIO_IN_RIGHT_2][i]) > kJBox_SilentThreshold && properties->audio_in_right_2_connected) {
			sl2 = false;
		}
		if (fabs(input_buffers[AUDIO_IN_RIGHT_3][i]) > kJBox_SilentThreshold && properties->audio_in_right_3_connected) {
			sl3 = false;
		}
		if (fabs(input_buffers[AUDIO_IN_RIGHT_4][i]) > kJBox_SilentThreshold && properties->audio_in_right_4_connected) {
			sl4 = false;
		}
		if (fabs(input_buffers[AUDIO_IN_RIGHT_5][i]) > kJBox_SilentThreshold && properties->audio_in_right_5_connected) {
			sl5 = false;
		}
		if (fabs(input_buffers[AUDIO_IN_RIGHT_6][i]) > kJBox_SilentThreshold && properties->audio_in_right_6_connected) {
			sl6 = false;
		}
		if (fabs(input_buffers[AUDIO_IN_RIGHT_7][i]) > kJBox_SilentThreshold && properties->audio_in_right_7_connected) {
			sl7 = false;
		}
		if (fabs(input_buffers[AUDIO_IN_RIGHT_8][i]) > kJBox_SilentThreshold && properties->audio_in_right_8_connected) {
			sl8 = false;
		}
	}
	if (sl1 && sl2 && sl3 && sl4 && sl5 && sl6 && sl7 && sl8 && sr1 && sr2 && sr3 && sr4 && sr5 && sr6 && sr7 && sr8) {
		silence_count++;
	}
	else {
		silence_count = 0;
	}
	if (properties->onoffbypass == ONOFFBYPASS_OFF || silence_count > 1) {
		for (int i = 0; i < batch_size; i++) {
			output_buffers[AUDIO_OUT_LEFT][i] = 0.0;
			output_buffers[AUDIO_OUT_RIGHT][i] = 0.0;
			meter_out_1->tick(properties->system_sample_rate, 0.0);
			meter_out_2->tick(properties->system_sample_rate, 0.0);
			meter_in_1->tick(properties->system_sample_rate, 0.0);
			meter_in_2->tick(properties->system_sample_rate, 0.0);
			meter_in_3->tick(properties->system_sample_rate, 0.0);
			meter_in_4->tick(properties->system_sample_rate, 0.0);
			meter_in_5->tick(properties->system_sample_rate, 0.0);
			meter_in_6->tick(properties->system_sample_rate, 0.0);
			meter_in_7->tick(properties->system_sample_rate, 0.0);
			meter_in_8->tick(properties->system_sample_rate, 0.0);
		}
	}
	else if (properties->onoffbypass == ONOFFBYPASS_BYPASS) {
		for (int i = 0; i < batch_size; i++) {
			output_buffers[AUDIO_OUT_LEFT][i] = 0.0;
			if (properties->audio_in_left_1_connected) {
				output_buffers[AUDIO_OUT_LEFT][i]  += input_buffers[AUDIO_IN_LEFT_1][i];
			}
			if (properties->audio_in_left_2_connected) {
				output_buffers[AUDIO_OUT_LEFT][i]  += input_buffers[AUDIO_IN_LEFT_2][i];
			}
			if (properties->audio_in_left_3_connected) {
				output_buffers[AUDIO_OUT_LEFT][i]  += input_buffers[AUDIO_IN_LEFT_3][i];
			}
			if (properties->audio_in_left_4_connected) {
				output_buffers[AUDIO_OUT_LEFT][i]  += input_buffers[AUDIO_IN_LEFT_4][i];
			}
			if (properties->audio_in_left_5_connected) {
				output_buffers[AUDIO_OUT_LEFT][i]  += input_buffers[AUDIO_IN_LEFT_5][i];
			}
			if (properties->audio_in_left_6_connected) {
				output_buffers[AUDIO_OUT_LEFT][i]  += input_buffers[AUDIO_IN_LEFT_6][i];
			}
			if (properties->audio_in_left_7_connected) {
				output_buffers[AUDIO_OUT_LEFT][i]  += input_buffers[AUDIO_IN_LEFT_7][i];
			}
			if (properties->audio_in_left_8_connected) {
				output_buffers[AUDIO_OUT_LEFT][i]  += input_buffers[AUDIO_IN_LEFT_8][i];
			}
			output_buffers[AUDIO_OUT_RIGHT][i] = 0.0;
			if (properties->audio_in_right_1_connected) {
				output_buffers[AUDIO_OUT_RIGHT][i]  += input_buffers[AUDIO_IN_RIGHT_1][i];
			}
			if (properties->audio_in_right_2_connected) {
				output_buffers[AUDIO_OUT_RIGHT][i]  += input_buffers[AUDIO_IN_RIGHT_2][i];
			}
			if (properties->audio_in_right_3_connected) {
				output_buffers[AUDIO_OUT_RIGHT][i]  += input_buffers[AUDIO_IN_RIGHT_3][i];
			}
			if (properties->audio_in_right_4_connected) {
				output_buffers[AUDIO_OUT_RIGHT][i]  += input_buffers[AUDIO_IN_RIGHT_4][i];
			}
			if (properties->audio_in_right_5_connected) {
				output_buffers[AUDIO_OUT_RIGHT][i]  += input_buffers[AUDIO_IN_RIGHT_5][i];
			}
			if (properties->audio_in_right_6_connected) {
				output_buffers[AUDIO_OUT_RIGHT][i]  += input_buffers[AUDIO_IN_RIGHT_6][i];
			}
			if (properties->audio_in_right_7_connected) {
				output_buffers[AUDIO_OUT_RIGHT][i]  += input_buffers[AUDIO_IN_RIGHT_7][i];
			}
			if (properties->audio_in_right_8_connected) {
				output_buffers[AUDIO_OUT_RIGHT][i]  += input_buffers[AUDIO_IN_RIGHT_8][i];
			}
			meter_out_1->tick(properties->system_sample_rate, output_buffers[AUDIO_OUT_LEFT][i]);
			meter_out_2->tick(properties->system_sample_rate, output_buffers[AUDIO_OUT_RIGHT][i]);
			if (properties->audio_in_left_1_connected) {
				meter_in_1->tick(properties->system_sample_rate, input_buffers[AUDIO_IN_LEFT_1][i]);
			}
			else {
				meter_in_1->tick(properties->system_sample_rate, 0.0);
			}
			if (properties->audio_in_left_2_connected) {
				meter_in_2->tick(properties->system_sample_rate, input_buffers[AUDIO_IN_LEFT_2][i]);
			}
			else {
				meter_in_2->tick(properties->system_sample_rate, 0.0);
			}
			if (properties->audio_in_left_3_connected) {
				meter_in_3->tick(properties->system_sample_rate, input_buffers[AUDIO_IN_LEFT_3][i]);
			}
			else {
				meter_in_3->tick(properties->system_sample_rate, 0.0);
			}
			if (properties->audio_in_left_4_connected) {
				meter_in_4->tick(properties->system_sample_rate, input_buffers[AUDIO_IN_LEFT_4][i]);
			}
			else {
				meter_in_4->tick(properties->system_sample_rate, 0.0);
			}
			if (properties->audio_in_left_5_connected) {
				meter_in_5->tick(properties->system_sample_rate, input_buffers[AUDIO_IN_LEFT_5][i]);
			}
			else {
				meter_in_5->tick(properties->system_sample_rate, 0.0);
			}
			if (properties->audio_in_left_6_connected) {
				meter_in_6->tick(properties->system_sample_rate, input_buffers[AUDIO_IN_LEFT_6][i]);
			}
			else {
				meter_in_6->tick(properties->system_sample_rate, 0.0);
			}
			if (properties->audio_in_left_7_connected) {
				meter_in_7->tick(properties->system_sample_rate, input_buffers[AUDIO_IN_LEFT_7][i]);
			}
			else {
				meter_in_7->tick(properties->system_sample_rate, 0.0);
			}
			if (properties->audio_in_left_8_connected) {
				meter_in_8->tick(properties->system_sample_rate, input_buffers[AUDIO_IN_LEFT_8][i]);
			}
			else {
				meter_in_8->tick(properties->system_sample_rate, 0.0);
			}
		}
	}
	else {
		for (int i = 0; i < batch_size; i++) {
			properties->tick(1);
			double drive = 1.0; //pow(10, properties->drive_value/20);
			double output_gain_db = properties->output_value;
			if (properties->cv_in_level_connected) {
				output_gain_db += OUTPUT_MAX*properties->cv_in_level_filtered;
				if (output_gain_db > OUTPUT_MAX) {
					output_gain_db = OUTPUT_MAX;
				}
			}
			if (properties->audio_in_level_connected) {
				double output_gain_mod = input_buffers[AUDIO_IN_LEVEL][i];
				if (output_gain_mod > 1.0) {
					output_gain_mod = 1.0;
				}
				else if (output_gain_mod < -1.0) {
					output_gain_mod = -1.0;
				}
				output_gain_db += OUTPUT_MAX*output_gain_mod*properties->audio_in_level_trim;
				if (output_gain_db > OUTPUT_MAX) {
					output_gain_db = OUTPUT_MAX;
				}
			}
			double output_gain = pow(10, output_gain_db/20);
			double left_input = 0;
			double right_input = 0;
			// Input 1
			double cv_gain_1 = seconds*seconds*seconds;
			if (properties->cv_in_envelope_1_connected) {
				cv_gain_1 = properties->cv_in_envelope_1_filtered;
				cv_gain_1 = quick_pow(cv_gain_1, properties->curve_value);
				if (cv_gain_1 < 0.0) {
					cv_gain_1 = 0.0;
				}
			}
			if (properties->audio_in_left_1_connected && properties->audio_in_right_1_connected) {
				double left_input_1 = cv_gain_1*input_gain[properties->gain_1]*input_buffers[AUDIO_IN_LEFT_1][i];
				double right_input_1 = cv_gain_1*input_gain[properties->gain_1]*input_buffers[AUDIO_IN_RIGHT_1][i];
				left_input += (1.0 - properties->pan_1_filtered)*(1.0 + properties->spread_filtered)*(left_input_1 + (1 - properties->spread_filtered)*right_input_1);
				right_input += properties->pan_1_filtered*(1.0 + properties->spread_filtered)*(right_input_1 + (1 - properties->spread_filtered)*left_input_1);
			}
			else if (properties->audio_in_left_1_connected) {
				left_input += 2.0*cv_gain_1*input_gain[properties->gain_1]*(1.0 - properties->pan_1_filtered)*input_buffers[AUDIO_IN_LEFT_1][i];
				right_input += 2.0*cv_gain_1*input_gain[properties->gain_1]*properties->pan_1_filtered*input_buffers[AUDIO_IN_LEFT_1][i];
			}
			else if (properties->audio_in_right_1_connected) {
				left_input += 2.0*cv_gain_1*input_gain[properties->gain_1]*(1.0 - properties->pan_1_filtered)*input_buffers[AUDIO_IN_RIGHT_1][i];
				right_input += 2.0*cv_gain_1*input_gain[properties->gain_1]*properties->pan_1_filtered*input_buffers[AUDIO_IN_RIGHT_1][i];
			}
			// Input 2
			double cv_gain_2 = seconds*seconds*seconds;
			if (properties->cv_in_envelope_2_connected) {
				cv_gain_2 = properties->cv_in_envelope_2_filtered;
				cv_gain_2 = quick_pow(cv_gain_2, properties->curve_value);
				if (cv_gain_2 < 0.0) {
					cv_gain_2 = 0.0;
				}
			}
			if (properties->audio_in_left_2_connected && properties->audio_in_right_2_connected) {
				double left_input_2 = cv_gain_2*input_gain[properties->gain_2]*input_buffers[AUDIO_IN_LEFT_2][i];
				double right_input_2 = cv_gain_2*input_gain[properties->gain_2]*input_buffers[AUDIO_IN_RIGHT_2][i];
				left_input += (1.0 - properties->pan_2_filtered)*(1.0 + properties->spread_filtered)*(left_input_2 + (1 - properties->spread_filtered)*right_input_2);
				right_input += properties->pan_2_filtered*(1.0 + properties->spread_filtered)*(right_input_2 + (1 - properties->spread_filtered)*left_input_2);
			}
			else if (properties->audio_in_left_2_connected) {
				left_input += 2.0*cv_gain_2*input_gain[properties->gain_2]*(1.0 - properties->pan_2_filtered)*input_buffers[AUDIO_IN_LEFT_2][i];
				right_input += 2.0*cv_gain_2*input_gain[properties->gain_2]*properties->pan_2_filtered*input_buffers[AUDIO_IN_LEFT_2][i];
			}
			else if (properties->audio_in_right_2_connected) {
				left_input += 2.0*cv_gain_2*input_gain[properties->gain_2]*(1.0 - properties->pan_2_filtered)*input_buffers[AUDIO_IN_RIGHT_2][i];
				right_input += 2.0*cv_gain_2*input_gain[properties->gain_2]*properties->pan_2_filtered*input_buffers[AUDIO_IN_RIGHT_2][i];
			}
			// Input 3
			double cv_gain_3 = seconds*seconds*seconds;
			if (properties->cv_in_envelope_3_connected) {
				cv_gain_3 = properties->cv_in_envelope_3_filtered;
				cv_gain_3 = quick_pow(cv_gain_3, properties->curve_value);
				if (cv_gain_3 < 0.0) {
					cv_gain_3 = 0.0;
				}
			}
			if (properties->audio_in_left_3_connected && properties->audio_in_right_3_connected) {
				double left_input_3 = cv_gain_3*input_gain[properties->gain_3]*input_buffers[AUDIO_IN_LEFT_3][i];
				double right_input_3 = cv_gain_3*input_gain[properties->gain_3]*input_buffers[AUDIO_IN_RIGHT_3][i];
				left_input += (1.0 - properties->pan_3_filtered)*(1.0 + properties->spread_filtered)*(left_input_3 + (1 - properties->spread_filtered)*right_input_3);
				right_input += properties->pan_3_filtered*(1.0 + properties->spread_filtered)*(right_input_3 + (1 - properties->spread_filtered)*left_input_3);
			}
			else if (properties->audio_in_left_3_connected) {
				left_input += 2.0*cv_gain_3*input_gain[properties->gain_3]*(1.0 - properties->pan_3_filtered)*input_buffers[AUDIO_IN_LEFT_3][i];
				right_input += 2.0*cv_gain_3*input_gain[properties->gain_3]*properties->pan_3_filtered*input_buffers[AUDIO_IN_LEFT_3][i];
			}
			else if (properties->audio_in_right_3_connected) {
				left_input += 2.0*cv_gain_3*input_gain[properties->gain_3]*(1.0 - properties->pan_3_filtered)*input_buffers[AUDIO_IN_RIGHT_3][i];
				right_input += 2.0*cv_gain_3*input_gain[properties->gain_3]*properties->pan_3_filtered*input_buffers[AUDIO_IN_RIGHT_3][i];
			}
			// Input 4
			double cv_gain_4 = seconds*seconds*seconds;
			if (properties->cv_in_envelope_4_connected) {
				cv_gain_4 = properties->cv_in_envelope_4_filtered;
				cv_gain_4 = quick_pow(cv_gain_4, properties->curve_value);
				if (cv_gain_4 < 0.0) {
					cv_gain_4 = 0.0;
				}
			}
			if (properties->audio_in_left_4_connected && properties->audio_in_right_4_connected) {
				double left_input_4 = cv_gain_4*input_gain[properties->gain_4]*input_buffers[AUDIO_IN_LEFT_4][i];
				double right_input_4 = cv_gain_4*input_gain[properties->gain_4]*input_buffers[AUDIO_IN_RIGHT_4][i];
				left_input += (1.0 - properties->pan_4_filtered)*(1.0 + properties->spread_filtered)*(left_input_4 + (1 - properties->spread_filtered)*right_input_4);
				right_input += properties->pan_4_filtered*(1.0 + properties->spread_filtered)*(right_input_4 + (1 - properties->spread_filtered)*left_input_4);
			}
			else if (properties->audio_in_left_4_connected) {
				left_input += 2.0*cv_gain_4*input_gain[properties->gain_4]*(1.0 - properties->pan_4_filtered)*input_buffers[AUDIO_IN_LEFT_4][i];
				right_input += 2.0*cv_gain_4*input_gain[properties->gain_4]*properties->pan_4_filtered*input_buffers[AUDIO_IN_LEFT_4][i];
			}
			else if (properties->audio_in_right_4_connected) {
				left_input += 2.0*cv_gain_4*input_gain[properties->gain_4]*(1.0 - properties->pan_4_filtered)*input_buffers[AUDIO_IN_RIGHT_4][i];
				right_input += 2.0*cv_gain_4*input_gain[properties->gain_4]*properties->pan_4_filtered*input_buffers[AUDIO_IN_RIGHT_4][i];
			}
			// Input 5
			double cv_gain_5 = seconds*seconds*seconds;
			if (properties->cv_in_envelope_5_connected) {
				cv_gain_5 = properties->cv_in_envelope_5_filtered;
				cv_gain_5 = quick_pow(cv_gain_5, properties->curve_value);
				if (cv_gain_5 < 0.0) {
					cv_gain_5 = 0.0;
				}
			}
			if (properties->audio_in_left_5_connected && properties->audio_in_right_5_connected) {
				double left_input_5 = cv_gain_5*input_gain[properties->gain_5]*input_buffers[AUDIO_IN_LEFT_5][i];
				double right_input_5 = cv_gain_5*input_gain[properties->gain_5]*input_buffers[AUDIO_IN_RIGHT_5][i];
				left_input += (1.0 - properties->pan_5_filtered)*(1.0 + properties->spread_filtered)*(left_input_5 + (1 - properties->spread_filtered)*right_input_5);
				right_input += properties->pan_5_filtered*(1.0 + properties->spread_filtered)*(right_input_5 + (1 - properties->spread_filtered)*left_input_5);
			}
			else if (properties->audio_in_left_5_connected) {
				left_input += 2.0*cv_gain_5*input_gain[properties->gain_5]*(1.0 - properties->pan_5_filtered)*input_buffers[AUDIO_IN_LEFT_5][i];
				right_input += 2.0*cv_gain_5*input_gain[properties->gain_5]*properties->pan_5_filtered*input_buffers[AUDIO_IN_LEFT_5][i];
			}
			else if (properties->audio_in_right_5_connected) {
				left_input += 2.0*cv_gain_5*input_gain[properties->gain_5]*(1.0 - properties->pan_5_filtered)*input_buffers[AUDIO_IN_RIGHT_5][i];
				right_input += 2.0*cv_gain_5*input_gain[properties->gain_5]*properties->pan_5_filtered*input_buffers[AUDIO_IN_RIGHT_5][i];
			}
			// Input 6
			double cv_gain_6 = seconds*seconds*seconds;
			if (properties->cv_in_envelope_6_connected) {
				cv_gain_6 = properties->cv_in_envelope_6_filtered;
				cv_gain_6 = quick_pow(cv_gain_6, properties->curve_value);
				if (cv_gain_6 < 0.0) {
					cv_gain_6 = 0.0;
				}
			}
			if (properties->audio_in_left_6_connected && properties->audio_in_right_6_connected) {
				double left_input_6 = cv_gain_6*input_gain[properties->gain_6]*input_buffers[AUDIO_IN_LEFT_6][i];
				double right_input_6 = cv_gain_6*input_gain[properties->gain_6]*input_buffers[AUDIO_IN_RIGHT_6][i];
				left_input += (1.0 - properties->pan_6_filtered)*(1.0 + properties->spread_filtered)*(left_input_6 + (1 - properties->spread_filtered)*right_input_6);
				right_input += properties->pan_6_filtered*(1.0 + properties->spread_filtered)*(right_input_6 + (1 - properties->spread_filtered)*left_input_6);
			}
			else if (properties->audio_in_left_6_connected) {
				left_input += 2.0*cv_gain_6*input_gain[properties->gain_6]*(1.0 - properties->pan_6_filtered)*input_buffers[AUDIO_IN_LEFT_6][i];
				right_input += 2.0*cv_gain_6*input_gain[properties->gain_6]*properties->pan_6_filtered*input_buffers[AUDIO_IN_LEFT_6][i];
			}
			else if (properties->audio_in_right_6_connected) {
				left_input += 2.0*cv_gain_6*input_gain[properties->gain_6]*(1.0 - properties->pan_6_filtered)*input_buffers[AUDIO_IN_RIGHT_6][i];
				right_input += 2.0*cv_gain_6*input_gain[properties->gain_6]*properties->pan_6_filtered*input_buffers[AUDIO_IN_RIGHT_6][i];
			}
			// Input 7
			double cv_gain_7 = seconds*seconds*seconds;
			if (properties->cv_in_envelope_7_connected) {
				cv_gain_7 = properties->cv_in_envelope_7_filtered;
				cv_gain_7 = quick_pow(cv_gain_7, properties->curve_value);
				if (cv_gain_7 < 0.0) {
					cv_gain_7 = 0.0;
				}
			}
			if (properties->audio_in_left_7_connected && properties->audio_in_right_7_connected) {
				double left_input_7 = cv_gain_7*input_gain[properties->gain_7]*input_buffers[AUDIO_IN_LEFT_7][i];
				double right_input_7 = cv_gain_7*input_gain[properties->gain_7]*input_buffers[AUDIO_IN_RIGHT_7][i];
				left_input += (1.0 - properties->pan_7_filtered)*(1.0 + properties->spread_filtered)*(left_input_7 + (1 - properties->spread_filtered)*right_input_7);
				right_input += properties->pan_7_filtered*(1.0 + properties->spread_filtered)*(right_input_7 + (1 - properties->spread_filtered)*left_input_7);
			}
			else if (properties->audio_in_left_7_connected) {
				left_input += 2.0*cv_gain_7*input_gain[properties->gain_7]*(1.0 - properties->pan_7_filtered)*input_buffers[AUDIO_IN_LEFT_7][i];
				right_input += 2.0*cv_gain_7*input_gain[properties->gain_7]*properties->pan_7_filtered*input_buffers[AUDIO_IN_LEFT_7][i];
			}
			else if (properties->audio_in_right_7_connected) {
				left_input += 2.0*cv_gain_7*input_gain[properties->gain_7]*(1.0 - properties->pan_7_filtered)*input_buffers[AUDIO_IN_RIGHT_7][i];
				right_input += 2.0*cv_gain_7*input_gain[properties->gain_7]*properties->pan_7_filtered*input_buffers[AUDIO_IN_RIGHT_7][i];
			}
			// Input 8
			double cv_gain_8 = seconds*seconds*seconds;
			if (properties->cv_in_envelope_8_connected) {
				cv_gain_8 = properties->cv_in_envelope_8_filtered;
				cv_gain_8 = quick_pow(cv_gain_8, properties->curve_value);
				if (cv_gain_8 < 0.0) {
					cv_gain_8 = 0.0;
				}
			}
			if (properties->audio_in_left_8_connected && properties->audio_in_right_8_connected) {
				double left_input_8 = cv_gain_8*input_gain[properties->gain_8]*input_buffers[AUDIO_IN_LEFT_8][i];
				double right_input_8 = cv_gain_8*input_gain[properties->gain_8]*input_buffers[AUDIO_IN_RIGHT_8][i];
				left_input += (1.0 - properties->pan_8_filtered)*(1.0 + properties->spread_filtered)*(left_input_8 + (1 - properties->spread_filtered)*right_input_8);
				right_input += properties->pan_8_filtered*(1.0 + properties->spread_filtered)*(right_input_8 + (1 - properties->spread_filtered)*left_input_8);
			}
			else if (properties->audio_in_left_8_connected) {
				left_input += 2.0*cv_gain_8*input_gain[properties->gain_8]*(1.0 - properties->pan_8_filtered)*input_buffers[AUDIO_IN_LEFT_8][i];
				right_input += 2.0*cv_gain_8*input_gain[properties->gain_8]*properties->pan_8_filtered*input_buffers[AUDIO_IN_LEFT_8][i];
			}
			else if (properties->audio_in_right_8_connected) {
				left_input += 2.0*cv_gain_8*input_gain[properties->gain_8]*(1.0 - properties->pan_8_filtered)*input_buffers[AUDIO_IN_RIGHT_8][i];
				right_input += 2.0*cv_gain_8*input_gain[properties->gain_8]*properties->pan_8_filtered*input_buffers[AUDIO_IN_RIGHT_8][i];
			}
			// Outputs
			if (properties->audio_out_left_connected) {
				double pan = 0.5;
				if (properties->cv_in_pan_connected) {
					pan = 0.5*(properties->cv_in_pan_filtered + 1.0);
				}
				if (properties->audio_in_pan_connected) {
					double pan_mod = input_buffers[AUDIO_IN_PAN][i];
					if (pan_mod > 0.0) {
						pan += (1 - pan)*pan_mod*properties->audio_in_pan_trim;
					}
					else {
						pan += pan*pan_mod*properties->audio_in_pan_trim;
					}
				}
				output_buffers[AUDIO_OUT_LEFT][i] = (TJBox_AudioSample)(2.0*(1.0 - pan)*output_gain*eq_1->tick(properties->system_sample_rate, drive*left_input, 
																											   properties->high_gain_value, properties->high_freq_value, 
																											   properties->low_gain_value, properties->low_freq_value,
																											   properties->mid_gain_value, properties->mid_freq_value, properties->mid_q_value));
			}
			else {
				output_buffers[AUDIO_OUT_LEFT][i] = 0;
			}
			if (properties->audio_out_right_connected) {
				double pan = 0.5;
				if (properties->cv_in_pan_connected) {
					pan = 0.5*(properties->cv_in_pan_filtered + 1.0);
				}
				if (properties->audio_in_pan_connected) {
					double pan_mod = input_buffers[AUDIO_IN_PAN][i];
					if (pan_mod > 0.0) {
						pan += (1 - pan)*pan_mod*properties->audio_in_pan_trim;
					}
					else {
						pan += pan*pan_mod*properties->audio_in_pan_trim;
					}
				}
				output_buffers[AUDIO_OUT_RIGHT][i] = (TJBox_AudioSample)(2.0*pan*output_gain*eq_2->tick(properties->system_sample_rate, drive*right_input,
																										properties->high_gain_value, properties->high_freq_value, 
																										properties->low_gain_value, properties->low_freq_value,
																										properties->mid_gain_value, properties->mid_freq_value, properties->mid_q_value));
			}
			else {
				output_buffers[AUDIO_OUT_RIGHT][i] = 0;
			}
			meter_out_1->tick(properties->system_sample_rate, output_buffers[AUDIO_OUT_LEFT][i]);
			meter_out_2->tick(properties->system_sample_rate, output_buffers[AUDIO_OUT_RIGHT][i]);
			if (properties->audio_in_left_1_connected) {
				meter_in_1->tick(properties->system_sample_rate, input_buffers[AUDIO_IN_LEFT_1][i]);
			}
			else {
				meter_in_1->tick(properties->system_sample_rate, 0.0);
			}
			if (properties->audio_in_left_2_connected) {
				meter_in_2->tick(properties->system_sample_rate, input_buffers[AUDIO_IN_LEFT_2][i]);
			}
			else {
				meter_in_2->tick(properties->system_sample_rate, 0.0);
			}
			if (properties->audio_in_left_3_connected) {
				meter_in_3->tick(properties->system_sample_rate, input_buffers[AUDIO_IN_LEFT_3][i]);
			}
			else {
				meter_in_3->tick(properties->system_sample_rate, 0.0);
			}
			if (properties->audio_in_left_4_connected) {
				meter_in_4->tick(properties->system_sample_rate, input_buffers[AUDIO_IN_LEFT_4][i]);
			}
			else {
				meter_in_4->tick(properties->system_sample_rate, 0.0);
			}
			if (properties->audio_in_left_5_connected) {
				meter_in_5->tick(properties->system_sample_rate, input_buffers[AUDIO_IN_LEFT_5][i]);
			}
			else {
				meter_in_5->tick(properties->system_sample_rate, 0.0);
			}
			if (properties->audio_in_left_6_connected) {
				meter_in_6->tick(properties->system_sample_rate, input_buffers[AUDIO_IN_LEFT_6][i]);
			}
			else {
				meter_in_6->tick(properties->system_sample_rate, 0.0);
			}
			if (properties->audio_in_left_7_connected) {
				meter_in_7->tick(properties->system_sample_rate, input_buffers[AUDIO_IN_LEFT_7][i]);
			}
			else {
				meter_in_7->tick(properties->system_sample_rate, 0.0);
			}
			if (properties->audio_in_left_8_connected) {
				meter_in_8->tick(properties->system_sample_rate, input_buffers[AUDIO_IN_LEFT_8][i]);
			}
			else {
				meter_in_8->tick(properties->system_sample_rate, 0.0);
			}
			if (seconds < 1.0) {
				seconds += 1.0/properties->system_sample_rate;
			}
		}
	}
	for (int i = 0; i < batch_size; i++) {
		if (output_buffers[AUDIO_OUT_LEFT][i] >  1.0 || output_buffers[AUDIO_OUT_RIGHT][i] >  1.0 ||
			output_buffers[AUDIO_OUT_LEFT][i] < -1.0 || output_buffers[AUDIO_OUT_RIGHT][i] < -1.0) {
			clip_counter = 0.0;
		}
		if (clip_counter < 1.0) {
			clip_counter += 1.0/properties->system_sample_rate;
			outputs->lamp_clip = 1.0;
		}
		else {
			outputs->lamp_clip = 0.0;
		}
	}
	outputs->left_meter = meter_out_1->get_value();
	outputs->right_meter = meter_out_2->get_value();
	if (outputs->left_meter > 1.0) {
		outputs->left_meter = 1.0;
	}
	else if (outputs->left_meter < 0.0) {
		outputs->left_meter = 0.0;
	}
	if (outputs->right_meter > 1.0) {
		outputs->right_meter = 1.0;
	}
	else if (outputs->right_meter < 0.0) {
		outputs->right_meter = 0.0;
	}
	if (properties->cv_in_envelope_1_connected) {
		outputs->lamp_1 = 3*meter_in_1->get_value()*properties->cv_in_envelope_1_value;
	}
	else {
		outputs->lamp_1 = 3*meter_in_1->get_value();
	}
	if (outputs->lamp_1 > 1.0) {
		outputs->lamp_1 = 1.0;
	}
	else if (outputs->lamp_1 < 0.0) {
		outputs->lamp_1 = 0.0;
	}
	if (properties->cv_in_envelope_2_connected) {
		outputs->lamp_2 = 3*meter_in_2->get_value()*properties->cv_in_envelope_2_value;
	}
	else {
		outputs->lamp_2 = 3*meter_in_2->get_value();
	}
	if (outputs->lamp_2 > 1.0) {
		outputs->lamp_2 = 1.0;
	}
	else if (outputs->lamp_2 < 0.0) {
		outputs->lamp_2 = 0.0;
	}
	if (properties->cv_in_envelope_3_connected) {
		outputs->lamp_3 = 3*meter_in_3->get_value()*properties->cv_in_envelope_3_value;
	}
	else {
		outputs->lamp_3 = 3*meter_in_3->get_value();
	}
	if (outputs->lamp_3 > 1.0) {
		outputs->lamp_3 = 1.0;
	}
	else if (outputs->lamp_3 < 0.0) {
		outputs->lamp_3 = 0.0;
	}
	if (properties->cv_in_envelope_4_connected) {
		outputs->lamp_4 = 3*meter_in_4->get_value()*properties->cv_in_envelope_4_value;
	}
	else {
		outputs->lamp_4 = 3*meter_in_4->get_value();
	}
	if (outputs->lamp_4 > 1.0) {
		outputs->lamp_4 = 1.0;
	}
	else if (outputs->lamp_4 < 0.0) {
		outputs->lamp_4 = 0.0;
	}
	if (properties->cv_in_envelope_5_connected) {
		outputs->lamp_5 = 3*meter_in_5->get_value()*properties->cv_in_envelope_5_value;
	}
	else {
		outputs->lamp_5 = 3*meter_in_5->get_value();
	}
	if (outputs->lamp_5 > 1.0) {
		outputs->lamp_5 = 1.0;
	}
	else if (outputs->lamp_5 < 0.0) {
		outputs->lamp_5 = 0.0;
	}
	if (properties->cv_in_envelope_1_connected) {
		outputs->lamp_6 = 3*meter_in_6->get_value()*properties->cv_in_envelope_6_value;
	}
	else {
		outputs->lamp_6 = 3*meter_in_6->get_value();
	}
	if (outputs->lamp_6 > 1.0) {
		outputs->lamp_6 = 1.0;
	}
	else if (outputs->lamp_6 < 0.0) {
		outputs->lamp_6 = 0.0;
	}
	if (properties->cv_in_envelope_1_connected) {
		outputs->lamp_7 = 3*meter_in_7->get_value()*properties->cv_in_envelope_7_value;
	}
	else {
		outputs->lamp_7 = 3*meter_in_7->get_value();
	}
	if (outputs->lamp_7 > 1.0) {
		outputs->lamp_7 = 1.0;
	}
	else if (outputs->lamp_7 < 0.0) {
		outputs->lamp_7 = 0.0;
	}
	if (properties->cv_in_envelope_8_connected) {
		outputs->lamp_8 = 3*meter_in_8->get_value()*properties->cv_in_envelope_8_value;
	}
	else {
		outputs->lamp_8 = 3*meter_in_8->get_value();
	}
	if (outputs->lamp_8 > 1.0) {
		outputs->lamp_8 = 1.0;
	}
	else if (outputs->lamp_8 < 0.0) {
		outputs->lamp_8 = 0.0;
	}
}
