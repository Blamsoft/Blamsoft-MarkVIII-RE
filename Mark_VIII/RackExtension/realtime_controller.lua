-- Mark VIII Amplifier Controller
-- Copyright 2014 Blamsoft, Inc.
format_version = "1.0"

sample_rate_setup = {
	native = {
		22050,
		44100,
		48000,
		88200,
		96000,
		192000
	}
}

rt_input_setup = {
	notify = {
		"/environment/*",
		"/transport/play_pos",
		"/transport/tempo",
		"/transport/request_reset_audio",
		"/custom_properties/*",
        "/audio_inputs/audio_in_left_1/*",
        "/audio_inputs/audio_in_right_1/*",
        "/audio_inputs/audio_in_left_2/*",
        "/audio_inputs/audio_in_right_2/*",
        "/audio_inputs/audio_in_left_3/*",
        "/audio_inputs/audio_in_right_3/*",
        "/audio_inputs/audio_in_left_4/*",
        "/audio_inputs/audio_in_right_4/*",
        "/audio_inputs/audio_in_left_5/*",
        "/audio_inputs/audio_in_right_5/*",
        "/audio_inputs/audio_in_left_6/*",
        "/audio_inputs/audio_in_right_6/*",
        "/audio_inputs/audio_in_left_7/*",
        "/audio_inputs/audio_in_right_7/*",
        "/audio_inputs/audio_in_left_8/*",
        "/audio_inputs/audio_in_right_8/*",
        "/audio_inputs/audio_in_pan/*",
        "/audio_inputs/audio_in_level/*",
        "/audio_outputs/audio_out_left/*",
        "/audio_outputs/audio_out_right/*",
        "/cv_inputs/cv_in_envelope_1/*",
        "/cv_inputs/cv_in_envelope_2/*",
        "/cv_inputs/cv_in_envelope_3/*",
        "/cv_inputs/cv_in_envelope_4/*",
        "/cv_inputs/cv_in_envelope_5/*",
        "/cv_inputs/cv_in_envelope_6/*",
        "/cv_inputs/cv_in_envelope_7/*",
        "/cv_inputs/cv_in_envelope_8/*",
        "/cv_inputs/cv_in_pan/*",
        "/cv_inputs/cv_in_level/*",
	}
}

