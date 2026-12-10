#define BATCH_SIZE 64
#define PI 3.14159265359

class parametric_eq_t {
private:
	double hi_x_n_2, hi_x_n_1;
	double hi_y_n_2, hi_y_n_1;
	double lo_x_n_2, lo_x_n_1;
	double lo_y_n_2, lo_y_n_1;
	double mid_x_n_2, mid_x_n_1;
	double mid_y_n_2, mid_y_n_1;
	double high_gain_prev, high_freq_prev;
	double mid_gain_prev, mid_freq_prev;
	double low_gain_prev, low_freq_prev;
	double ghi;
	double ghi_1_2;
	double ghi_3_4;
	double ghi_1_4;
	double hi_cot_opt;
	double hi_cot_opt_2;
	double glo;
	double glo_1_2;
	double inv_glo_1_2;
	double inv_glo_1_4;
	double lo_cot_opt;
	double lo_cot_opt_2;
	double gamma;
	double mid_cot_opt;
	double mid_cot_opt_2;
public:
	parametric_eq_t(void);
	double tick(int system_sample_rate, double input, 
				double high_gain, double high_freq, 
				double low_gain, double low_freq, 
				double mid_gain, double mid_freq, double mid_q);
};

class meter_t {
private:
	double lambda;
public:
	meter_t(void) : lambda(1e-3) {
	}
	double tick(int system_sample_rate, double input) {
		double fs = system_sample_rate;
		double ta = 0.02;
		double tr = 0.5;
		if (fabs(input) > lambda) {
			lambda = lambda + (1 - exp(-1/(ta*fs)))*(fabs(input) - lambda);
		}
		else {
			if (lambda > 1e-3) {
				lambda = lambda + (1 - exp(-1/(tr*fs)))*(fabs(input) - lambda);
			}
		}
		return  2.0*lambda;
	}
	double get_value(void) {
		return 2.0*lambda;
	}
};

class dsp_t {
private:
	double input_gain[GAIN_1_24_DB+1];
	parametric_eq_t *eq_1;
	parametric_eq_t *eq_2;
	meter_t *meter_out_1;
	meter_t *meter_out_2;
	meter_t *meter_in_1;
	meter_t *meter_in_2;
	meter_t *meter_in_3;
	meter_t *meter_in_4;
	meter_t *meter_in_5;
	meter_t *meter_in_6;
	meter_t *meter_in_7;
	meter_t *meter_in_8;
	unsigned int silence_count;
	double clip_counter;
	double seconds;
	// GUI Interface
	class data_t *const properties;
	class outputs_t *const outputs;
public:
	// Public Interface
	dsp_t(data_t *const properties_init, outputs_t *const outputs_init);
	void reset(void);
	void init(const dsp_t *const prev);
	void process(TJBox_AudioSample **input_buffers, TJBox_AudioSample **output_buffers, int batch_size);
	void note(int startIndex, int midiNum, int velocity);
	void transport(double play_position);
};
