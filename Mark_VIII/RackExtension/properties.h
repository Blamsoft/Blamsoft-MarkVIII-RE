// Mark VIII Amplifier Properties
// Copyright 2013 Blamsoft, Inc.
#define AUDIO_IN_LEFT_1 0
#define AUDIO_IN_RIGHT_1 1
#define AUDIO_IN_LEFT_2 2
#define AUDIO_IN_RIGHT_2 3
#define AUDIO_IN_LEFT_3 4
#define AUDIO_IN_RIGHT_3 5
#define AUDIO_IN_LEFT_4 6
#define AUDIO_IN_RIGHT_4 7
#define AUDIO_IN_LEFT_5 8
#define AUDIO_IN_RIGHT_5 9
#define AUDIO_IN_LEFT_6 10
#define AUDIO_IN_RIGHT_6 11
#define AUDIO_IN_LEFT_7 12
#define AUDIO_IN_RIGHT_7 13
#define AUDIO_IN_LEFT_8 14
#define AUDIO_IN_RIGHT_8 15
#define AUDIO_IN_PAN 16
#define AUDIO_IN_LEVEL 17
#define AUDIO_OUT_LEFT 0
#define AUDIO_OUT_RIGHT 1
#define ONOFFBYPASS_MIN 0
#define ONOFFBYPASS_MAX 2
#define ONOFFBYPASS_OFF 0
#define ONOFFBYPASS_ON 1
#define ONOFFBYPASS_BYPASS 2
#define PAN_1_MIN -5
#define PAN_1_MAX 5
#define PAN_2_MIN -5
#define PAN_2_MAX 5
#define PAN_3_MIN -5
#define PAN_3_MAX 5
#define PAN_4_MIN -5
#define PAN_4_MAX 5
#define PAN_5_MIN -5
#define PAN_5_MAX 5
#define PAN_6_MIN -5
#define PAN_6_MAX 5
#define PAN_7_MIN -5
#define PAN_7_MAX 5
#define PAN_8_MIN -5
#define PAN_8_MAX 5
#define GAIN_1_MIN 0
#define GAIN_1_MAX 8
#define GAIN_1_MINUS24_DB 0
#define GAIN_1_MINUS18_DB 1
#define GAIN_1_MINUS12_DB 2
#define GAIN_1_MINUS6_DB 3
#define GAIN_1_0_DB 4
#define GAIN_1_6_DB 5
#define GAIN_1_12_DB 6
#define GAIN_1_18_DB 7
#define GAIN_1_24_DB 8
#define GAIN_2_MIN 0
#define GAIN_2_MAX 8
#define GAIN_2_MINUS24_DB 0
#define GAIN_2_MINUS18_DB 1
#define GAIN_2_MINUS12_DB 2
#define GAIN_2_MINUS6_DB 3
#define GAIN_2_0_DB 4
#define GAIN_2_6_DB 5
#define GAIN_2_12_DB 6
#define GAIN_2_18_DB 7
#define GAIN_2_24_DB 8
#define GAIN_3_MIN 0
#define GAIN_3_MAX 8
#define GAIN_3_MINUS24_DB 0
#define GAIN_3_MINUS18_DB 1
#define GAIN_3_MINUS12_DB 2
#define GAIN_3_MINUS6_DB 3
#define GAIN_3_0_DB 4
#define GAIN_3_6_DB 5
#define GAIN_3_12_DB 6
#define GAIN_3_18_DB 7
#define GAIN_3_24_DB 8
#define GAIN_4_MIN 0
#define GAIN_4_MAX 8
#define GAIN_4_MINUS24_DB 0
#define GAIN_4_MINUS18_DB 1
#define GAIN_4_MINUS12_DB 2
#define GAIN_4_MINUS6_DB 3
#define GAIN_4_0_DB 4
#define GAIN_4_6_DB 5
#define GAIN_4_12_DB 6
#define GAIN_4_18_DB 7
#define GAIN_4_24_DB 8
#define GAIN_5_MIN 0
#define GAIN_5_MAX 8
#define GAIN_5_MINUS24_DB 0
#define GAIN_5_MINUS18_DB 1
#define GAIN_5_MINUS12_DB 2
#define GAIN_5_MINUS6_DB 3
#define GAIN_5_0_DB 4
#define GAIN_5_6_DB 5
#define GAIN_5_12_DB 6
#define GAIN_5_18_DB 7
#define GAIN_5_24_DB 8
#define GAIN_6_MIN 0
#define GAIN_6_MAX 8
#define GAIN_6_MINUS24_DB 0
#define GAIN_6_MINUS18_DB 1
#define GAIN_6_MINUS12_DB 2
#define GAIN_6_MINUS6_DB 3
#define GAIN_6_0_DB 4
#define GAIN_6_6_DB 5
#define GAIN_6_12_DB 6
#define GAIN_6_18_DB 7
#define GAIN_6_24_DB 8
#define GAIN_7_MIN 0
#define GAIN_7_MAX 8
#define GAIN_7_MINUS24_DB 0
#define GAIN_7_MINUS18_DB 1
#define GAIN_7_MINUS12_DB 2
#define GAIN_7_MINUS6_DB 3
#define GAIN_7_0_DB 4
#define GAIN_7_6_DB 5
#define GAIN_7_12_DB 6
#define GAIN_7_18_DB 7
#define GAIN_7_24_DB 8
#define GAIN_8_MIN 0
#define GAIN_8_MAX 8
#define GAIN_8_MINUS24_DB 0
#define GAIN_8_MINUS18_DB 1
#define GAIN_8_MINUS12_DB 2
#define GAIN_8_MINUS6_DB 3
#define GAIN_8_0_DB 4
#define GAIN_8_6_DB 5
#define GAIN_8_12_DB 6
#define GAIN_8_18_DB 7
#define GAIN_8_24_DB 8
#define LOW_GAIN_MIN -24
#define LOW_GAIN_MAX 24
#define MID_GAIN_MIN -24
#define MID_GAIN_MAX 24
#define HIGH_GAIN_MIN -24
#define HIGH_GAIN_MAX 24
#define MID_Q_MIN 0.2
#define MID_Q_MAX 2
#define SPREAD_MAX 100
#define OUTPUT_MIN -24
#define OUTPUT_MAX 24
#define CURVE_MIN 1
#define CURVE_MAX 7
#define AUDIO_IN_PAN_TRIM_MAX 127
#define AUDIO_IN_LEVEL_TRIM_MAX 127

class data_t {
private:
    int counter;
public:
    // environment
    int master_tune;
    double master_tune_value;
    int system_sample_rate;
    // transport
    double tempo;
    // custom_properties
    int onoffbypass;
    double pan_1;
    double pan_2;
    double pan_3;
    double pan_4;
    double pan_5;
    double pan_6;
    double pan_7;
    double pan_8;
    int gain_1;
    int gain_2;
    int gain_3;
    int gain_4;
    int gain_5;
    int gain_6;
    int gain_7;
    int gain_8;
    double low_gain;
    double mid_gain;
    double high_gain;
    double low_freq;
    double mid_freq;
    double high_freq;
    double mid_q;
    double spread;
    double output;
    int curve;
    double audio_in_pan_trim;
    double audio_in_level_trim;
    // connections
    bool audio_in_left_1_connected;
    bool audio_in_right_1_connected;
    bool audio_in_left_2_connected;
    bool audio_in_right_2_connected;
    bool audio_in_left_3_connected;
    bool audio_in_right_3_connected;
    bool audio_in_left_4_connected;
    bool audio_in_right_4_connected;
    bool audio_in_left_5_connected;
    bool audio_in_right_5_connected;
    bool audio_in_left_6_connected;
    bool audio_in_right_6_connected;
    bool audio_in_left_7_connected;
    bool audio_in_right_7_connected;
    bool audio_in_left_8_connected;
    bool audio_in_right_8_connected;
    bool audio_in_pan_connected;
    bool audio_in_level_connected;
    bool audio_out_left_connected;
    bool audio_out_right_connected;
    bool cv_in_envelope_1_connected;
    bool cv_in_envelope_2_connected;
    bool cv_in_envelope_3_connected;
    bool cv_in_envelope_4_connected;
    bool cv_in_envelope_5_connected;
    bool cv_in_envelope_6_connected;
    bool cv_in_envelope_7_connected;
    bool cv_in_envelope_8_connected;
    bool cv_in_pan_connected;
    bool cv_in_level_connected;
    // cv in values
    double cv_in_envelope_1_value;
    double cv_in_envelope_2_value;
    double cv_in_envelope_3_value;
    double cv_in_envelope_4_value;
    double cv_in_envelope_5_value;
    double cv_in_envelope_6_value;
    double cv_in_envelope_7_value;
    double cv_in_envelope_8_value;
    double cv_in_pan_value;
    double cv_in_level_value;
    // processed values
    double pan_1_filtered;
    double pan_1_value;
    double pan_2_filtered;
    double pan_2_value;
    double pan_3_filtered;
    double pan_3_value;
    double pan_4_filtered;
    double pan_4_value;
    double pan_5_filtered;
    double pan_5_value;
    double pan_6_filtered;
    double pan_6_value;
    double pan_7_filtered;
    double pan_7_value;
    double pan_8_filtered;
    double pan_8_value;
    double low_gain_filtered;
    double low_gain_value;
    double mid_gain_filtered;
    double mid_gain_value;
    double high_gain_filtered;
    double high_gain_value;
    double low_freq_filtered;
    double low_freq_value;
    double low_freq_filtered_prev;
    double mid_freq_filtered;
    double mid_freq_value;
    double mid_freq_filtered_prev;
    double high_freq_filtered;
    double high_freq_value;
    double high_freq_filtered_prev;
    double mid_q_filtered;
    double mid_q_value;
    double spread_filtered;
    double spread_value;
    double output_filtered;
    double output_value;
    int curve_value;
    double audio_in_pan_trim_value;
    double audio_in_level_trim_value;
    double cv_in_envelope_1_filtered;
    double cv_in_envelope_2_filtered;
    double cv_in_envelope_3_filtered;
    double cv_in_envelope_4_filtered;
    double cv_in_envelope_5_filtered;
    double cv_in_envelope_6_filtered;
    double cv_in_envelope_7_filtered;
    double cv_in_envelope_8_filtered;
    double cv_in_pan_filtered;
    double cv_in_level_filtered;
    // constructor
    data_t(void) :
        counter(0),
        // environment
        master_tune(0),
        master_tune_value(0.0),
        system_sample_rate(44100),
        // transport
        tempo(128.0),
        // custom_properties
        onoffbypass(0),
        pan_1(0.0),
        pan_2(0.0),
        pan_3(0.0),
        pan_4(0.0),
        pan_5(0.0),
        pan_6(0.0),
        pan_7(0.0),
        pan_8(0.0),
        gain_1(0),
        gain_2(0),
        gain_3(0),
        gain_4(0),
        gain_5(0),
        gain_6(0),
        gain_7(0),
        gain_8(0),
        low_gain(0.0),
        mid_gain(0.0),
        high_gain(0.0),
        low_freq(0.0),
        mid_freq(0.0),
        high_freq(0.0),
        mid_q(0.0),
        spread(0.0),
        output(0.0),
        curve(0),
        audio_in_pan_trim(0.0),
        audio_in_level_trim(0.0),
        // connections
        audio_in_left_1_connected(false),
        audio_in_right_1_connected(false),
        audio_in_left_2_connected(false),
        audio_in_right_2_connected(false),
        audio_in_left_3_connected(false),
        audio_in_right_3_connected(false),
        audio_in_left_4_connected(false),
        audio_in_right_4_connected(false),
        audio_in_left_5_connected(false),
        audio_in_right_5_connected(false),
        audio_in_left_6_connected(false),
        audio_in_right_6_connected(false),
        audio_in_left_7_connected(false),
        audio_in_right_7_connected(false),
        audio_in_left_8_connected(false),
        audio_in_right_8_connected(false),
        audio_in_pan_connected(false),
        audio_in_level_connected(false),
        audio_out_left_connected(false),
        audio_out_right_connected(false),
        cv_in_envelope_1_connected(false),
        cv_in_envelope_2_connected(false),
        cv_in_envelope_3_connected(false),
        cv_in_envelope_4_connected(false),
        cv_in_envelope_5_connected(false),
        cv_in_envelope_6_connected(false),
        cv_in_envelope_7_connected(false),
        cv_in_envelope_8_connected(false),
        cv_in_pan_connected(false),
        cv_in_level_connected(false),
        // cv in values
        cv_in_envelope_1_value(0.0),
        cv_in_envelope_2_value(0.0),
        cv_in_envelope_3_value(0.0),
        cv_in_envelope_4_value(0.0),
        cv_in_envelope_5_value(0.0),
        cv_in_envelope_6_value(0.0),
        cv_in_envelope_7_value(0.0),
        cv_in_envelope_8_value(0.0),
        cv_in_pan_value(0.0),
        cv_in_level_value(0.0),
        // processed values
        pan_1_filtered(0.0),
        pan_1_value(0.0),
        pan_2_filtered(0.0),
        pan_2_value(0.0),
        pan_3_filtered(0.0),
        pan_3_value(0.0),
        pan_4_filtered(0.0),
        pan_4_value(0.0),
        pan_5_filtered(0.0),
        pan_5_value(0.0),
        pan_6_filtered(0.0),
        pan_6_value(0.0),
        pan_7_filtered(0.0),
        pan_7_value(0.0),
        pan_8_filtered(0.0),
        pan_8_value(0.0),
        low_gain_filtered(0.0),
        low_gain_value(0.0),
        mid_gain_filtered(0.0),
        mid_gain_value(0.0),
        high_gain_filtered(0.0),
        high_gain_value(0.0),
        low_freq_filtered(0.0),
        low_freq_value(0.0),
        low_freq_filtered_prev(-1.0),
        mid_freq_filtered(0.0),
        mid_freq_value(0.0),
        mid_freq_filtered_prev(-1.0),
        high_freq_filtered(0.0),
        high_freq_value(0.0),
        high_freq_filtered_prev(-1.0),
        mid_q_filtered(0.0),
        mid_q_value(0.0),
        spread_filtered(0.0),
        spread_value(0.0),
        output_filtered(0.0),
        output_value(0.0),
        curve_value(0),
        audio_in_pan_trim_value(0.0),
        audio_in_level_trim_value(0.0),
        cv_in_envelope_1_filtered(0.0),
        cv_in_envelope_2_filtered(0.0),
        cv_in_envelope_3_filtered(0.0),
        cv_in_envelope_4_filtered(0.0),
        cv_in_envelope_5_filtered(0.0),
        cv_in_envelope_6_filtered(0.0),
        cv_in_envelope_7_filtered(0.0),
        cv_in_envelope_8_filtered(0.0),
        cv_in_pan_filtered(0.0),
        cv_in_level_filtered(0.0)
    {}
    // copy
    void copy(data_t *newData) {
        master_tune = newData->master_tune;
        master_tune_value = newData->master_tune_value;
        system_sample_rate = newData->system_sample_rate;
        tempo = newData->tempo;
        onoffbypass = newData->onoffbypass;
        pan_1 = newData->pan_1;
        pan_2 = newData->pan_2;
        pan_3 = newData->pan_3;
        pan_4 = newData->pan_4;
        pan_5 = newData->pan_5;
        pan_6 = newData->pan_6;
        pan_7 = newData->pan_7;
        pan_8 = newData->pan_8;
        gain_1 = newData->gain_1;
        gain_2 = newData->gain_2;
        gain_3 = newData->gain_3;
        gain_4 = newData->gain_4;
        gain_5 = newData->gain_5;
        gain_6 = newData->gain_6;
        gain_7 = newData->gain_7;
        gain_8 = newData->gain_8;
        low_gain = newData->low_gain;
        mid_gain = newData->mid_gain;
        high_gain = newData->high_gain;
        low_freq = newData->low_freq;
        mid_freq = newData->mid_freq;
        high_freq = newData->high_freq;
        mid_q = newData->mid_q;
        spread = newData->spread;
        output = newData->output;
        curve = newData->curve;
        audio_in_pan_trim = newData->audio_in_pan_trim;
        audio_in_level_trim = newData->audio_in_level_trim;
        audio_in_left_1_connected = newData->audio_in_left_1_connected;
        audio_in_right_1_connected = newData->audio_in_right_1_connected;
        audio_in_left_2_connected = newData->audio_in_left_2_connected;
        audio_in_right_2_connected = newData->audio_in_right_2_connected;
        audio_in_left_3_connected = newData->audio_in_left_3_connected;
        audio_in_right_3_connected = newData->audio_in_right_3_connected;
        audio_in_left_4_connected = newData->audio_in_left_4_connected;
        audio_in_right_4_connected = newData->audio_in_right_4_connected;
        audio_in_left_5_connected = newData->audio_in_left_5_connected;
        audio_in_right_5_connected = newData->audio_in_right_5_connected;
        audio_in_left_6_connected = newData->audio_in_left_6_connected;
        audio_in_right_6_connected = newData->audio_in_right_6_connected;
        audio_in_left_7_connected = newData->audio_in_left_7_connected;
        audio_in_right_7_connected = newData->audio_in_right_7_connected;
        audio_in_left_8_connected = newData->audio_in_left_8_connected;
        audio_in_right_8_connected = newData->audio_in_right_8_connected;
        audio_in_pan_connected = newData->audio_in_pan_connected;
        audio_in_level_connected = newData->audio_in_level_connected;
        audio_out_left_connected = newData->audio_out_left_connected;
        audio_out_right_connected = newData->audio_out_right_connected;
        cv_in_envelope_1_connected = newData->cv_in_envelope_1_connected;
        cv_in_envelope_2_connected = newData->cv_in_envelope_2_connected;
        cv_in_envelope_3_connected = newData->cv_in_envelope_3_connected;
        cv_in_envelope_4_connected = newData->cv_in_envelope_4_connected;
        cv_in_envelope_5_connected = newData->cv_in_envelope_5_connected;
        cv_in_envelope_6_connected = newData->cv_in_envelope_6_connected;
        cv_in_envelope_7_connected = newData->cv_in_envelope_7_connected;
        cv_in_envelope_8_connected = newData->cv_in_envelope_8_connected;
        cv_in_pan_connected = newData->cv_in_pan_connected;
        cv_in_level_connected = newData->cv_in_level_connected;
        cv_in_envelope_1_value = newData->cv_in_envelope_1_value;
        cv_in_envelope_2_value = newData->cv_in_envelope_2_value;
        cv_in_envelope_3_value = newData->cv_in_envelope_3_value;
        cv_in_envelope_4_value = newData->cv_in_envelope_4_value;
        cv_in_envelope_5_value = newData->cv_in_envelope_5_value;
        cv_in_envelope_6_value = newData->cv_in_envelope_6_value;
        cv_in_envelope_7_value = newData->cv_in_envelope_7_value;
        cv_in_envelope_8_value = newData->cv_in_envelope_8_value;
        cv_in_pan_value = newData->cv_in_pan_value;
        cv_in_level_value = newData->cv_in_level_value;
        pan_1_filtered = newData->pan_1_filtered;
        pan_1_value = newData->pan_1_value;
        pan_2_filtered = newData->pan_2_filtered;
        pan_2_value = newData->pan_2_value;
        pan_3_filtered = newData->pan_3_filtered;
        pan_3_value = newData->pan_3_value;
        pan_4_filtered = newData->pan_4_filtered;
        pan_4_value = newData->pan_4_value;
        pan_5_filtered = newData->pan_5_filtered;
        pan_5_value = newData->pan_5_value;
        pan_6_filtered = newData->pan_6_filtered;
        pan_6_value = newData->pan_6_value;
        pan_7_filtered = newData->pan_7_filtered;
        pan_7_value = newData->pan_7_value;
        pan_8_filtered = newData->pan_8_filtered;
        pan_8_value = newData->pan_8_value;
        low_gain_filtered = newData->low_gain_filtered;
        low_gain_value = newData->low_gain_value;
        mid_gain_filtered = newData->mid_gain_filtered;
        mid_gain_value = newData->mid_gain_value;
        high_gain_filtered = newData->high_gain_filtered;
        high_gain_value = newData->high_gain_value;
        low_freq_filtered = newData->low_freq_filtered;
        low_freq_value = newData->low_freq_value;
        low_freq_filtered_prev = newData->low_freq_filtered_prev;
        mid_freq_filtered = newData->mid_freq_filtered;
        mid_freq_value = newData->mid_freq_value;
        mid_freq_filtered_prev = newData->mid_freq_filtered_prev;
        high_freq_filtered = newData->high_freq_filtered;
        high_freq_value = newData->high_freq_value;
        high_freq_filtered_prev = newData->high_freq_filtered_prev;
        mid_q_filtered = newData->mid_q_filtered;
        mid_q_value = newData->mid_q_value;
        spread_filtered = newData->spread_filtered;
        spread_value = newData->spread_value;
        output_filtered = newData->output_filtered;
        output_value = newData->output_value;
        curve_value = newData->curve_value;
        audio_in_pan_trim_value = newData->audio_in_pan_trim_value;
        audio_in_level_trim_value = newData->audio_in_level_trim_value;
        cv_in_envelope_1_filtered = newData->cv_in_envelope_1_filtered;
        cv_in_envelope_2_filtered = newData->cv_in_envelope_2_filtered;
        cv_in_envelope_3_filtered = newData->cv_in_envelope_3_filtered;
        cv_in_envelope_4_filtered = newData->cv_in_envelope_4_filtered;
        cv_in_envelope_5_filtered = newData->cv_in_envelope_5_filtered;
        cv_in_envelope_6_filtered = newData->cv_in_envelope_6_filtered;
        cv_in_envelope_7_filtered = newData->cv_in_envelope_7_filtered;
        cv_in_envelope_8_filtered = newData->cv_in_envelope_8_filtered;
        cv_in_pan_filtered = newData->cv_in_pan_filtered;
        cv_in_level_filtered = newData->cv_in_level_filtered;
    }
    // tick
    void tick(int divider) {
        if (counter == 0) {
            counter = divider;
            counter--;
        }
        else {
            counter--;
            return;
        }
        // Calculate filtered properties and ranged values
        pan_1_filtered = (double)((0.01*44100.0/(double)system_sample_rate)*pan_1 + (1.0 - 0.01*44100.0/(double)system_sample_rate)*pan_1_filtered);
        pan_2_filtered = (double)((0.01*44100.0/(double)system_sample_rate)*pan_2 + (1.0 - 0.01*44100.0/(double)system_sample_rate)*pan_2_filtered);
        pan_3_filtered = (double)((0.01*44100.0/(double)system_sample_rate)*pan_3 + (1.0 - 0.01*44100.0/(double)system_sample_rate)*pan_3_filtered);
        pan_4_filtered = (double)((0.01*44100.0/(double)system_sample_rate)*pan_4 + (1.0 - 0.01*44100.0/(double)system_sample_rate)*pan_4_filtered);
        pan_5_filtered = (double)((0.01*44100.0/(double)system_sample_rate)*pan_5 + (1.0 - 0.01*44100.0/(double)system_sample_rate)*pan_5_filtered);
        pan_6_filtered = (double)((0.01*44100.0/(double)system_sample_rate)*pan_6 + (1.0 - 0.01*44100.0/(double)system_sample_rate)*pan_6_filtered);
        pan_7_filtered = (double)((0.01*44100.0/(double)system_sample_rate)*pan_7 + (1.0 - 0.01*44100.0/(double)system_sample_rate)*pan_7_filtered);
        pan_8_filtered = (double)((0.01*44100.0/(double)system_sample_rate)*pan_8 + (1.0 - 0.01*44100.0/(double)system_sample_rate)*pan_8_filtered);
        low_gain_filtered = (double)((0.01*44100.0/(double)system_sample_rate)*low_gain + (1.0 - 0.01*44100.0/(double)system_sample_rate)*low_gain_filtered);
        mid_gain_filtered = (double)((0.01*44100.0/(double)system_sample_rate)*mid_gain + (1.0 - 0.01*44100.0/(double)system_sample_rate)*mid_gain_filtered);
        high_gain_filtered = (double)((0.01*44100.0/(double)system_sample_rate)*high_gain + (1.0 - 0.01*44100.0/(double)system_sample_rate)*high_gain_filtered);
        low_freq_filtered = (double)((0.01*44100.0/(double)system_sample_rate)*low_freq + (1.0 - 0.01*44100.0/(double)system_sample_rate)*low_freq_filtered);
        mid_freq_filtered = (double)((0.01*44100.0/(double)system_sample_rate)*mid_freq + (1.0 - 0.01*44100.0/(double)system_sample_rate)*mid_freq_filtered);
        high_freq_filtered = (double)((0.01*44100.0/(double)system_sample_rate)*high_freq + (1.0 - 0.01*44100.0/(double)system_sample_rate)*high_freq_filtered);
        mid_q_filtered = (double)((0.01*44100.0/(double)system_sample_rate)*mid_q + (1.0 - 0.01*44100.0/(double)system_sample_rate)*mid_q_filtered);
        spread_filtered = (double)((0.01*44100.0/(double)system_sample_rate)*spread + (1.0 - 0.01*44100.0/(double)system_sample_rate)*spread_filtered);
        output_filtered = (double)((0.01*44100.0/(double)system_sample_rate)*output + (1.0 - 0.01*44100.0/(double)system_sample_rate)*output_filtered);
        cv_in_envelope_1_filtered = (double)((0.01*44100.0/(double)system_sample_rate)*cv_in_envelope_1_value + (1.0 - 0.01*44100.0/(double)system_sample_rate)*cv_in_envelope_1_filtered);
        cv_in_envelope_2_filtered = (double)((0.01*44100.0/(double)system_sample_rate)*cv_in_envelope_2_value + (1.0 - 0.01*44100.0/(double)system_sample_rate)*cv_in_envelope_2_filtered);
        cv_in_envelope_3_filtered = (double)((0.01*44100.0/(double)system_sample_rate)*cv_in_envelope_3_value + (1.0 - 0.01*44100.0/(double)system_sample_rate)*cv_in_envelope_3_filtered);
        cv_in_envelope_4_filtered = (double)((0.01*44100.0/(double)system_sample_rate)*cv_in_envelope_4_value + (1.0 - 0.01*44100.0/(double)system_sample_rate)*cv_in_envelope_4_filtered);
        cv_in_envelope_5_filtered = (double)((0.01*44100.0/(double)system_sample_rate)*cv_in_envelope_5_value + (1.0 - 0.01*44100.0/(double)system_sample_rate)*cv_in_envelope_5_filtered);
        cv_in_envelope_6_filtered = (double)((0.01*44100.0/(double)system_sample_rate)*cv_in_envelope_6_value + (1.0 - 0.01*44100.0/(double)system_sample_rate)*cv_in_envelope_6_filtered);
        cv_in_envelope_7_filtered = (double)((0.01*44100.0/(double)system_sample_rate)*cv_in_envelope_7_value + (1.0 - 0.01*44100.0/(double)system_sample_rate)*cv_in_envelope_7_filtered);
        cv_in_envelope_8_filtered = (double)((0.01*44100.0/(double)system_sample_rate)*cv_in_envelope_8_value + (1.0 - 0.01*44100.0/(double)system_sample_rate)*cv_in_envelope_8_filtered);
        cv_in_pan_filtered = (double)((0.01*44100.0/(double)system_sample_rate)*cv_in_pan_value + (1.0 - 0.01*44100.0/(double)system_sample_rate)*cv_in_pan_filtered);
        cv_in_level_filtered = (double)((0.005*44100.0/(double)system_sample_rate)*cv_in_level_value + (1.0 - 0.005*44100.0/(double)system_sample_rate)*cv_in_level_filtered);
        pan_1_value = (double)(-5 + 10*pan_1_filtered);
        pan_2_value = (double)(-5 + 10*pan_2_filtered);
        pan_3_value = (double)(-5 + 10*pan_3_filtered);
        pan_4_value = (double)(-5 + 10*pan_4_filtered);
        pan_5_value = (double)(-5 + 10*pan_5_filtered);
        pan_6_value = (double)(-5 + 10*pan_6_filtered);
        pan_7_value = (double)(-5 + 10*pan_7_filtered);
        pan_8_value = (double)(-5 + 10*pan_8_filtered);
        low_gain_value = (double)(-24 + 48*low_gain_filtered);
        mid_gain_value = (double)(-24 + 48*mid_gain_filtered);
        high_gain_value = (double)(-24 + 48*high_gain_filtered);
        if (low_freq_filtered != low_freq_filtered_prev) {
            low_freq_value = (double)(2*pow(10, 1 + low_freq_filtered));
            low_freq_filtered_prev = low_freq_filtered;
        }
        if (mid_freq_filtered != mid_freq_filtered_prev) {
            mid_freq_value = (double)(pow(10, 2 + 2*mid_freq_filtered));
            mid_freq_filtered_prev = mid_freq_filtered;
        }
        if (high_freq_filtered != high_freq_filtered_prev) {
            high_freq_value = (double)(2*pow(10, 3 + high_freq_filtered));
            high_freq_filtered_prev = high_freq_filtered;
        }
        mid_q_value = (double)((double)0.2 + (double)1.8*mid_q_filtered);
        spread_value = (double)(0 + 100*spread_filtered);
        output_value = (double)(-24 + 48*output_filtered);
    }
};


