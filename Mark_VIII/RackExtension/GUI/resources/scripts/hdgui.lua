-- Mark VIII GUI Script
-- Copyright 2014 Blamsoft, Inc.
format_version = "1.0"

front = jbox.panel{
	graphics= { main_node="/root/Panel" },
	widgets = {
		-- Device Name
		jbox.device_name{
			graphics={
				main_node="/root/gui/Device_Name",
			},
		},
		-- Bypass
		jbox.sequence_fader{
			graphics={
				main_node="/root/gui/Bypass/Fader/Fader_Bypass/Handle",
			},
			value="/custom_properties/builtin_onoffbypass",
			-- ui_selector_text = "Off"
			-- ui_selector_text = "On"
			-- ui_selector_text = "Bypass"
			-- crossfade = 10 ms
		},
		jbox.sequence_meter{
			graphics={
				main_node="/root/gui/Left_Meter",
				boundaries={left=-24, right=24, bottom=-24, top=24},
			},
			value="/custom_properties/left_meter",
			-- ui_name = "Left Meter"
			-- rt_owner = true
			-- min = 0
			-- max = 1
			-- decimals = 1
		},
		jbox.sequence_meter{
			graphics={
				main_node="/root/gui/Right_Meter",
				boundaries={left=-24, right=24, bottom=-24, top=24},
			},
			value="/custom_properties/right_meter",
			-- ui_name = "Right Meter"
			-- rt_owner = true
			-- min = 0
			-- max = 1
			-- decimals = 1
		},
		jbox.sequence_meter{
			graphics={
				main_node="/root/gui/Controls/Lamp_Channel_1",
				boundaries={left=-3.5, right=3.5, bottom=-3.5, top=3.5},
			},
			value="/custom_properties/lamp_1",
			-- ui_name = "Lamp 1"
			-- rt_owner = true
			-- min = 0
			-- max = 1
			-- decimals = 1
		},
		jbox.sequence_meter{
			graphics={
				main_node="/root/gui/Controls/Lamp_Channel_2",
				boundaries={left=-3.5, right=3.5, bottom=-3.5, top=3.5},
			},
			value="/custom_properties/lamp_2",
			-- ui_name = "Lamp 2"
			-- rt_owner = true
			-- min = 0
			-- max = 1
			-- decimals = 1
		},
		jbox.sequence_meter{
			graphics={
				main_node="/root/gui/Controls/Lamp_Channel_3",
				boundaries={left=-3.5, right=3.5, bottom=-3.5, top=3.5},
			},
			value="/custom_properties/lamp_3",
			-- ui_name = "Lamp 3"
			-- rt_owner = true
			-- min = 0
			-- max = 1
			-- decimals = 1
		},
		jbox.sequence_meter{
			graphics={
				main_node="/root/gui/Controls/Lamp_Channel_4",
				boundaries={left=-3.5, right=3.5, bottom=-3.5, top=3.5},
			},
			value="/custom_properties/lamp_4",
			-- ui_name = "Lamp 4"
			-- rt_owner = true
			-- min = 0
			-- max = 1
			-- decimals = 1
		},
		jbox.sequence_meter{
			graphics={
				main_node="/root/gui/Controls/Lamp_Channel_5",
				boundaries={left=-3.5, right=3.5, bottom=-3.5, top=3.5},
			},
			value="/custom_properties/lamp_5",
			-- ui_name = "Lamp 5"
			-- rt_owner = true
			-- min = 0
			-- max = 1
			-- decimals = 1
		},
		jbox.sequence_meter{
			graphics={
				main_node="/root/gui/Controls/Lamp_Channel_6",
				boundaries={left=-3.5, right=3.5, bottom=-3.5, top=3.5},
			},
			value="/custom_properties/lamp_6",
			-- ui_name = "Lamp 6"
			-- rt_owner = true
			-- min = 0
			-- max = 1
			-- decimals = 1
		},
		jbox.sequence_meter{
			graphics={
				main_node="/root/gui/Controls/Lamp_Channel_7",
				boundaries={left=-3.5, right=3.5, bottom=-3.5, top=3.5},
			},
			value="/custom_properties/lamp_7",
			-- ui_name = "Lamp 7"
			-- rt_owner = true
			-- min = 0
			-- max = 1
			-- decimals = 1
		},
		jbox.sequence_meter{
			graphics={
				main_node="/root/gui/Controls/Lamp_Channel_8",
				boundaries={left=-3.5, right=3.5, bottom=-3.5, top=3.5},
			},
			value="/custom_properties/lamp_8",
			-- ui_name = "Lamp 8"
			-- rt_owner = true
			-- min = 0
			-- max = 1
			-- decimals = 1
		},
		-- ui_group = "Pan"
		jbox.zero_snap_knob{
			graphics={
				main_node="/root/gui/Controls/Pan_Channel_1",
				boundaries={left=-8, right=8, bottom=-11, top=8},
				hit_boundaries={left=-8, right=8, bottom=-8, top=8},
			},
			value = "/custom_properties/pan_1",
			-- ui_name = "Pan 1"
			-- short_ui_name = "Pan 1"
			-- shortest_ui_name = "Pan1"
			-- min = -5
			-- max = 5
			-- decimals = 1
			-- iir = 0.99
			-- default = 0
		},
		jbox.zero_snap_knob{
			graphics={
				main_node="/root/gui/Controls/Pan_Channel_2",
				boundaries={left=-8, right=8, bottom=-11, top=8},
				hit_boundaries={left=-8, right=8, bottom=-8, top=8},
			},
			value = "/custom_properties/pan_2",
			-- ui_name = "Pan 2"
			-- short_ui_name = "Pan 2"
			-- shortest_ui_name = "Pan2"
			-- min = -5
			-- max = 5
			-- decimals = 1
			-- iir = 0.99
			-- default = 0
		},
		jbox.zero_snap_knob{
			graphics={
				main_node="/root/gui/Controls/Pan_Channel_3",
				boundaries={left=-8, right=8, bottom=-11, top=8},
				hit_boundaries={left=-8, right=8, bottom=-8, top=8},
			},
			value = "/custom_properties/pan_3",
			-- ui_name = "Pan 3"
			-- short_ui_name = "Pan 3"
			-- shortest_ui_name = "Pan3"
			-- min = -5
			-- max = 5
			-- decimals = 1
			-- iir = 0.99
			-- default = 0
		},
		jbox.zero_snap_knob{
			graphics={
				main_node="/root/gui/Controls/Pan_Channel_4",
				boundaries={left=-8, right=8, bottom=-11, top=8},
				hit_boundaries={left=-8, right=8, bottom=-8, top=8},
			},
			value = "/custom_properties/pan_4",
			-- ui_name = "Pan 4"
			-- short_ui_name = "Pan 4"
			-- shortest_ui_name = "Pan4"
			-- min = -5
			-- max = 5
			-- decimals = 1
			-- iir = 0.99
			-- default = 0
		},
		jbox.zero_snap_knob{
			graphics={
				main_node="/root/gui/Controls/Pan_Channel_5",
				boundaries={left=-8, right=8, bottom=-11, top=8},
				hit_boundaries={left=-8, right=8, bottom=-8, top=8},
			},
			value = "/custom_properties/pan_5",
			-- ui_name = "Pan 5"
			-- short_ui_name = "Pan 5"
			-- shortest_ui_name = "Pan5"
			-- min = -5
			-- max = 5
			-- decimals = 1
			-- iir = 0.99
			-- default = 0
		},
		jbox.zero_snap_knob{
			graphics={
				main_node="/root/gui/Controls/Pan_Channel_6",
				boundaries={left=-8, right=8, bottom=-11, top=8},
				hit_boundaries={left=-8, right=8, bottom=-8, top=8},
			},
			value = "/custom_properties/pan_6",
			-- ui_name = "Pan 6"
			-- short_ui_name = "Pan 6"
			-- shortest_ui_name = "Pan6"
			-- min = -5
			-- max = 5
			-- decimals = 1
			-- iir = 0.99
			-- default = 0
		},
		jbox.zero_snap_knob{
			graphics={
				main_node="/root/gui/Controls/Pan_Channel_7",
				boundaries={left=-8, right=8, bottom=-11, top=8},
				hit_boundaries={left=-8, right=8, bottom=-8, top=8},
			},
			value = "/custom_properties/pan_7",
			-- ui_name = "Pan 7"
			-- short_ui_name = "Pan 7"
			-- shortest_ui_name = "Pan7"
			-- min = -5
			-- max = 5
			-- decimals = 1
			-- iir = 0.99
			-- default = 0
		},
		jbox.zero_snap_knob{
			graphics={
				main_node="/root/gui/Controls/Pan_Channel_8",
				boundaries={left=-8, right=8, bottom=-11, top=8},
				hit_boundaries={left=-8, right=8, bottom=-8, top=8},
			},
			value = "/custom_properties/pan_8",
			-- ui_name = "Pan 8"
			-- short_ui_name = "Pan 8"
			-- shortest_ui_name = "Pan8"
			-- min = -5
			-- max = 5
			-- decimals = 1
			-- iir = 0.99
			-- default = 0
		},
		-- ui_group = "Gain"
		jbox.analog_knob{
			graphics={
				main_node="/root/gui/Controls/Gain_Channel_1",
				boundaries={left=-8, right=8, bottom=-11, top=8},
				hit_boundaries={left=-8, right=8, bottom=-8, top=8},
			},
			value = "/custom_properties/gain_1",
			-- ui_name = "Gain 1"
			-- short_ui_name = "Gain 1"
			-- shortest_ui_name = "Gn1"
			-- default = 4
			-- ui_selector_text = "-24 dB"
			-- ui_selector_text = "-18 dB"
			-- ui_selector_text = "-12 dB"
			-- ui_selector_text = "-6 dB"
			-- ui_selector_text = "0 dB"
			-- ui_selector_text = "6 dB"
			-- ui_selector_text = "12 dB"
			-- ui_selector_text = "18 dB"
			-- ui_selector_text = "24 dB"
			-- crossfade = 10 ms
		},
		jbox.analog_knob{
			graphics={
				main_node="/root/gui/Controls/Gain_Channel_2",
				boundaries={left=-8, right=8, bottom=-11, top=8},
				hit_boundaries={left=-8, right=8, bottom=-8, top=8},
			},
			value = "/custom_properties/gain_2",
			-- ui_name = "Gain 2"
			-- short_ui_name = "Gain 2"
			-- shortest_ui_name = "Gn2"
			-- default = 4
			-- ui_selector_text = "-24 dB"
			-- ui_selector_text = "-18 dB"
			-- ui_selector_text = "-12 dB"
			-- ui_selector_text = "-6 dB"
			-- ui_selector_text = "0 dB"
			-- ui_selector_text = "6 dB"
			-- ui_selector_text = "12 dB"
			-- ui_selector_text = "18 dB"
			-- ui_selector_text = "24 dB"
			-- crossfade = 10 ms
		},
		jbox.analog_knob{
			graphics={
				main_node="/root/gui/Controls/Gain_Channel_3",
				boundaries={left=-8, right=8, bottom=-11, top=8},
				hit_boundaries={left=-8, right=8, bottom=-8, top=8},
			},
			value = "/custom_properties/gain_3",
			-- ui_name = "Gain 3"
			-- short_ui_name = "Gain 3"
			-- shortest_ui_name = "Gn3"
			-- default = 4
			-- ui_selector_text = "-24 dB"
			-- ui_selector_text = "-18 dB"
			-- ui_selector_text = "-12 dB"
			-- ui_selector_text = "-6 dB"
			-- ui_selector_text = "0 dB"
			-- ui_selector_text = "6 dB"
			-- ui_selector_text = "12 dB"
			-- ui_selector_text = "18 dB"
			-- ui_selector_text = "24 dB"
			-- crossfade = 10 ms
		},
		jbox.analog_knob{
			graphics={
				main_node="/root/gui/Controls/Gain_Channel_4",
				boundaries={left=-8, right=8, bottom=-11, top=8},
				hit_boundaries={left=-8, right=8, bottom=-8, top=8},
			},
			value = "/custom_properties/gain_4",
			-- ui_name = "Gain 4"
			-- short_ui_name = "Gain 4"
			-- shortest_ui_name = "Gn4"
			-- default = 4
			-- ui_selector_text = "-24 dB"
			-- ui_selector_text = "-18 dB"
			-- ui_selector_text = "-12 dB"
			-- ui_selector_text = "-6 dB"
			-- ui_selector_text = "0 dB"
			-- ui_selector_text = "6 dB"
			-- ui_selector_text = "12 dB"
			-- ui_selector_text = "18 dB"
			-- ui_selector_text = "24 dB"
			-- crossfade = 10 ms
		},
		jbox.analog_knob{
			graphics={
				main_node="/root/gui/Controls/Gain_Channel_5",
				boundaries={left=-8, right=8, bottom=-11, top=8},
				hit_boundaries={left=-8, right=8, bottom=-8, top=8},
			},
			value = "/custom_properties/gain_5",
			-- ui_name = "Gain 5"
			-- short_ui_name = "Gain 5"
			-- shortest_ui_name = "Gn5"
			-- default = 4
			-- ui_selector_text = "-24 dB"
			-- ui_selector_text = "-18 dB"
			-- ui_selector_text = "-12 dB"
			-- ui_selector_text = "-6 dB"
			-- ui_selector_text = "0 dB"
			-- ui_selector_text = "6 dB"
			-- ui_selector_text = "12 dB"
			-- ui_selector_text = "18 dB"
			-- ui_selector_text = "24 dB"
			-- crossfade = 10 ms
		},
		jbox.analog_knob{
			graphics={
				main_node="/root/gui/Controls/Gain_Channel_6",
				boundaries={left=-8, right=8, bottom=-11, top=8},
				hit_boundaries={left=-8, right=8, bottom=-8, top=8},
			},
			value = "/custom_properties/gain_6",
			-- ui_name = "Gain 6"
			-- short_ui_name = "Gain 6"
			-- shortest_ui_name = "Gn6"
			-- default = 4
			-- ui_selector_text = "-24 dB"
			-- ui_selector_text = "-18 dB"
			-- ui_selector_text = "-12 dB"
			-- ui_selector_text = "-6 dB"
			-- ui_selector_text = "0 dB"
			-- ui_selector_text = "6 dB"
			-- ui_selector_text = "12 dB"
			-- ui_selector_text = "18 dB"
			-- ui_selector_text = "24 dB"
			-- crossfade = 10 ms
		},
		jbox.analog_knob{
			graphics={
				main_node="/root/gui/Controls/Gain_Channel_7",
				boundaries={left=-8, right=8, bottom=-11, top=8},
				hit_boundaries={left=-8, right=8, bottom=-8, top=8},
			},
			value = "/custom_properties/gain_7",
			-- ui_name = "Gain 7"
			-- short_ui_name = "Gain 7"
			-- shortest_ui_name = "Gn7"
			-- default = 4
			-- ui_selector_text = "-24 dB"
			-- ui_selector_text = "-18 dB"
			-- ui_selector_text = "-12 dB"
			-- ui_selector_text = "-6 dB"
			-- ui_selector_text = "0 dB"
			-- ui_selector_text = "6 dB"
			-- ui_selector_text = "12 dB"
			-- ui_selector_text = "18 dB"
			-- ui_selector_text = "24 dB"
			-- crossfade = 10 ms
		},
		jbox.analog_knob{
			graphics={
				main_node="/root/gui/Controls/Gain_Channel_8",
				boundaries={left=-8, right=8, bottom=-11, top=8},
				hit_boundaries={left=-8, right=8, bottom=-8, top=8},
			},
			value = "/custom_properties/gain_8",
			-- ui_name = "Gain 8"
			-- short_ui_name = "Gain 8"
			-- shortest_ui_name = "Gn8"
			-- default = 4
			-- ui_selector_text = "-24 dB"
			-- ui_selector_text = "-18 dB"
			-- ui_selector_text = "-12 dB"
			-- ui_selector_text = "-6 dB"
			-- ui_selector_text = "0 dB"
			-- ui_selector_text = "6 dB"
			-- ui_selector_text = "12 dB"
			-- ui_selector_text = "18 dB"
			-- ui_selector_text = "24 dB"
			-- crossfade = 10 ms
		},
		-- ui_group = "Equalization"
		jbox.zero_snap_knob{
			graphics={
				main_node="/root/gui/Controls/Low_Gain",
				boundaries={left=-8, right=8, bottom=-11, top=8},
				hit_boundaries={left=-8, right=8, bottom=-8, top=8},
			},
			value = "/custom_properties/low_gain",
			-- ui_name = "Low Shelf Gain"
			-- short_ui_name = "Low Gain"
			-- shortest_ui_name = "LowG"
			-- min = -24
			-- max = 24
			-- decimals = 1
			-- iir = 0.99
			-- default = 0
		},
		jbox.zero_snap_knob{
			graphics={
				main_node="/root/gui/Controls/Mid_Gain",
				boundaries={left=-8, right=8, bottom=-11, top=8},
				hit_boundaries={left=-8, right=8, bottom=-8, top=8},
			},
			value = "/custom_properties/mid_gain",
			-- ui_name = "Midrange Gain"
			-- short_ui_name = "Mid Gain"
			-- shortest_ui_name = "MidG"
			-- min = -24
			-- max = 24
			-- decimals = 1
			-- iir = 0.99
			-- default = 0
		},
		jbox.zero_snap_knob{
			graphics={
				main_node="/root/gui/Controls/High_Gain",
				boundaries={left=-8, right=8, bottom=-11, top=8},
				hit_boundaries={left=-8, right=8, bottom=-8, top=8},
			},
			value = "/custom_properties/high_gain",
			-- ui_name = "High Shelf Gain"
			-- short_ui_name = "Hi Gain"
			-- shortest_ui_name = "HiG"
			-- min = -24
			-- max = 24
			-- decimals = 1
			-- iir = 0.99
			-- default = 0
		},
		jbox.analog_knob{
			graphics={
				main_node="/root/gui/Controls/Low_Freq",
				boundaries={left=-8, right=8, bottom=-11, top=8},
				hit_boundaries={left=-8, right=8, bottom=-8, top=8},
			},
			value = "/custom_properties/low_freq",
			-- ui_name = "Low Shelf Frequency"
			-- short_ui_name = "Low Freq"
			-- shortest_ui_name = "LowF"
			-- data_to_gui = 2*math.pow(10, 1 + data_value)
			-- gui_to_data = math.log10(gui_value/2) - 1
			-- decimals = 0
			-- iir = 0.99
			-- default = 0.5
		},
		jbox.analog_knob{
			graphics={
				main_node="/root/gui/Controls/Mid_Freq",
				boundaries={left=-8, right=8, bottom=-11, top=8},
				hit_boundaries={left=-8, right=8, bottom=-8, top=8},
			},
			value = "/custom_properties/mid_freq",
			-- ui_name = "Midrange Frequency"
			-- short_ui_name = "Mid Freq"
			-- shortest_ui_name = "MidF"
			-- data_to_gui = math.pow(10, 2 + 2*data_value)
			-- gui_to_data = (math.log10(gui_value) - 2)/2
			-- decimals = 0
			-- iir = 0.99
			-- default = 0.5
		},
		jbox.analog_knob{
			graphics={
				main_node="/root/gui/Controls/High_Freq",
				boundaries={left=-8, right=8, bottom=-11, top=8},
				hit_boundaries={left=-8, right=8, bottom=-8, top=8},
			},
			value = "/custom_properties/high_freq",
			-- ui_name = "High Shelf Frequency"
			-- short_ui_name = "Hi Freq"
			-- shortest_ui_name = "HiF"
			-- data_to_gui = 2*math.pow(10, 3 + data_value)
			-- gui_to_data = math.log10(gui_value/2) - 3
			-- decimals = 0
			-- iir = 0.99
			-- default = 0.5
		},
		jbox.sequence_fader{
			graphics={
				main_node="/root/gui/Controls/Q_Fader",
				boundaries={left=-12, right=12, bottom=-3.5, top=3.5},
				hit_boundaries={left=-12, right=12, bottom=-3.5, top=3.5},
			},
			value = "/custom_properties/mid_q",
			orientation = "horizontal",
			inset1 = 2.5,
			inset2 = 2.5,
			handle_size_mm = 4,
			-- ui_name = "Midrange Q"
			-- short_ui_name = "Mid Q"
			-- shortest_ui_name = "MidQ"
			-- min = 0.2
			-- max = 2
			-- decimals = 1
			-- iir = 0.99
			-- default = 1.0
		},
		-- ui_group = "Output"
		jbox.analog_knob{
			graphics={
				main_node="/root/gui/Controls/Spread",
				boundaries={left=-7, right=7, bottom=-11, top=8},
				hit_boundaries={left=-7, right=7, bottom=-8, top=8},
			},
			value = "/custom_properties/spread",
			-- ui_name = "Spread"
			-- short_ui_name = "Spread"
			-- shortest_ui_name = "Sprd"
			-- min = 0
			-- max = 100
			-- decimals = 0
			-- iir = 0.99
			-- units = "%"
			-- default = 100
		},
		jbox.sequence_meter{
			graphics={
				main_node="/root/gui/Controls/Lamp_Clip",
				boundaries={left=-3.5, right=3.5, bottom=-3.5, top=3.5},
			},
			value="/custom_properties/lamp_clip",
			-- ui_name = "Lamp Clip"
			-- rt_owner = true
			-- min = 0
			-- max = 1
			-- decimals = 1
		},
		jbox.zero_snap_knob{
			graphics={
				main_node="/root/gui/Controls/Output",
				boundaries={left=-13, right=13, bottom=-20, top=15},
				hit_boundaries={left=-13, right=13, bottom=-15, top=15},
			},
			value = "/custom_properties/output",
			-- ui_name = "Level"
			-- short_ui_name = "Level"
			-- shortest_ui_name = "Levl"
			-- min = -24
			-- max = 24
			-- decimals = 1
			-- iir = 0.99
			-- units = "dB"
			-- default = 0
		},
	},
}

back = jbox.panel{
	graphics={ main_node="/root/Panel" },
	widgets = {
		-- Device Name
		jbox.device_name{
			graphics={
				main_node="/root/Device_Name",
			},
		},
		-- Placeholder
		jbox.placeholder{
			graphics={
				main_node="/root/gui/Placeholder",
			},
		},
		-- Curve Fader
		jbox.sequence_fader{
			graphics={
				main_node="/root/gui/Curve_Fader",
				boundaries={left=-21, right=21, bottom=-6, top=6},
				hit_boundaries={left=-20, right=20, bottom=-4, top=4},
			},
			value = "/custom_properties/curve",
			orientation = "horizontal",
			inset1 = 3.4,
			inset2 = 3.4,
			handle_size_mm = 7,
			-- ui_name = "Amplitude Curve"
			-- min = 1
			-- max = 7
			-- stepped = true
			-- default = 4
			-- midi_cc = none
			-- crossfade = 10 ms
		},
		-- Envelope Inputs
		jbox.cv_input_socket{
			graphics={
				main_node="/root/gui/CV_Sockets_Envelope/CV_Envelope_1",
			},
			socket = "/cv_inputs/cv_in_envelope_1",
			-- ui_name = "CV Input Envelope 1"
			-- iir = 0.99
		},
		jbox.cv_input_socket{
			graphics={
				main_node="/root/gui/CV_Sockets_Envelope/CV_Envelope_2",
			},
			socket = "/cv_inputs/cv_in_envelope_2",
			-- ui_name = "CV Input Envelope 2"
			-- iir = 0.99
		},
		jbox.cv_input_socket{
			graphics={
				main_node="/root/gui/CV_Sockets_Envelope/CV_Envelope_3",
			},
			socket = "/cv_inputs/cv_in_envelope_3",
			-- ui_name = "CV Input Envelope 3"
			-- iir = 0.99
		},
		jbox.cv_input_socket{
			graphics={
				main_node="/root/gui/CV_Sockets_Envelope/CV_Envelope_4",
			},
			socket = "/cv_inputs/cv_in_envelope_4",
			-- ui_name = "CV Input Envelope 4"
			-- iir = 0.99
		},
		jbox.cv_input_socket{
			graphics={
				main_node="/root/gui/CV_Sockets_Envelope/CV_Envelope_5",
			},
			socket = "/cv_inputs/cv_in_envelope_5",
			-- ui_name = "CV Input Envelope 5"
			-- iir = 0.99
		},
		jbox.cv_input_socket{
			graphics={
				main_node="/root/gui/CV_Sockets_Envelope/CV_Envelope_6",
			},
			socket = "/cv_inputs/cv_in_envelope_6",
			-- ui_name = "CV Input Envelope 6"
			-- iir = 0.99
		},
		jbox.cv_input_socket{
			graphics={
				main_node="/root/gui/CV_Sockets_Envelope/CV_Envelope_7",
			},
			socket = "/cv_inputs/cv_in_envelope_7",
			-- ui_name = "CV Input Envelope 7"
			-- iir = 0.99
		},
		jbox.cv_input_socket{
			graphics={
				main_node="/root/gui/CV_Sockets_Envelope/CV_Envelope_8",
			},
			socket = "/cv_inputs/cv_in_envelope_8",
			-- ui_name = "CV Input Envelope 8"
			-- iir = 0.99
		},
		-- Audio Inputs
		jbox.audio_input_socket{
			graphics={
				main_node="/root/gui/Audio_Sockets_Input_Left/Audio_In_1",
			},
			socket = "/audio_inputs/audio_in_left_1",
			-- ui_name = "Audio Input Left 1"
		},
		jbox.audio_input_socket{
			graphics={
				main_node="/root/gui/Audio_Sockets_Input_Right/Audio_In_1",
			},
			socket = "/audio_inputs/audio_in_right_1",
			-- ui_name = "Audio Input Right 1"
		},
		jbox.audio_input_socket{
			graphics={
				main_node="/root/gui/Audio_Sockets_Input_Left/Audio_In_2",
			},
			socket = "/audio_inputs/audio_in_left_2",
			-- ui_name = "Audio Input Left 2"
		},
		jbox.audio_input_socket{
			graphics={
				main_node="/root/gui/Audio_Sockets_Input_Right/Audio_In_2",
			},
			socket = "/audio_inputs/audio_in_right_2",
			-- ui_name = "Audio Input Right 2"
		},
		jbox.audio_input_socket{
			graphics={
				main_node="/root/gui/Audio_Sockets_Input_Left/Audio_In_3",
			},
			socket = "/audio_inputs/audio_in_left_3",
			-- ui_name = "Audio Input Left 3"
		},
		jbox.audio_input_socket{
			graphics={
				main_node="/root/gui/Audio_Sockets_Input_Right/Audio_In_3",
			},
			socket = "/audio_inputs/audio_in_right_3",
			-- ui_name = "Audio Input Right 3"
		},
		jbox.audio_input_socket{
			graphics={
				main_node="/root/gui/Audio_Sockets_Input_Left/Audio_In_4",
			},
			socket = "/audio_inputs/audio_in_left_4",
			-- ui_name = "Audio Input Left 4"
		},
		jbox.audio_input_socket{
			graphics={
				main_node="/root/gui/Audio_Sockets_Input_Right/Audio_In_4",
			},
			socket = "/audio_inputs/audio_in_right_4",
			-- ui_name = "Audio Input Right 4"
		},
		jbox.audio_input_socket{
			graphics={
				main_node="/root/gui/Audio_Sockets_Input_Left/Audio_In_5",
			},
			socket = "/audio_inputs/audio_in_left_5",
			-- ui_name = "Audio Input Left 5"
		},
		jbox.audio_input_socket{
			graphics={
				main_node="/root/gui/Audio_Sockets_Input_Right/Audio_In_5",
			},
			socket = "/audio_inputs/audio_in_right_5",
			-- ui_name = "Audio Input Right 5"
		},
		jbox.audio_input_socket{
			graphics={
				main_node="/root/gui/Audio_Sockets_Input_Left/Audio_In_6",
			},
			socket = "/audio_inputs/audio_in_left_6",
			-- ui_name = "Audio Input Left 6"
		},
		jbox.audio_input_socket{
			graphics={
				main_node="/root/gui/Audio_Sockets_Input_Right/Audio_In_6",
			},
			socket = "/audio_inputs/audio_in_right_6",
			-- ui_name = "Audio Input Right 6"
		},
		jbox.audio_input_socket{
			graphics={
				main_node="/root/gui/Audio_Sockets_Input_Left/Audio_In_7",
			},
			socket = "/audio_inputs/audio_in_left_7",
			-- ui_name = "Audio Input Left 7"
		},
		jbox.audio_input_socket{
			graphics={
				main_node="/root/gui/Audio_Sockets_Input_Right/Audio_In_7",
			},
			socket = "/audio_inputs/audio_in_right_7",
			-- ui_name = "Audio Input Right 7"
		},
		jbox.audio_input_socket{
			graphics={
				main_node="/root/gui/Audio_Sockets_Input_Left/Audio_In_8",
			},
			socket = "/audio_inputs/audio_in_left_8",
			-- ui_name = "Audio Input Left 8"
		},
		jbox.audio_input_socket{
			graphics={
				main_node="/root/gui/Audio_Sockets_Input_Right/Audio_In_8",
			},
			socket = "/audio_inputs/audio_in_right_8",
			-- ui_name = "Audio Input Right 8"
		},
		-- Control Inputs
		jbox.cv_input_socket{
			graphics={
				main_node="/root/gui/Sockets_Controls/CV_Pan",
			},
			socket = "/cv_inputs/cv_in_pan",
			-- ui_name = "CV Input Pan"
			-- iir = 0.99
		},
		jbox.cv_trim_knob{
			graphics={
				main_node="/root/gui/Sockets_Controls/CV_Pan_Trim",
			},
			socket = "/cv_inputs/cv_in_pan",
		},
		jbox.audio_input_socket{
			graphics={
				main_node="/root/gui/Sockets_Controls/Audio_Pan",
			},
			socket = "/audio_inputs/audio_in_pan",
			-- ui_name = "Audio Input Pan"
		},
		jbox.analog_knob{
			graphics={
				main_node="/root/gui/Sockets_Controls/Audio_Pan_Trim",
			},
			value = "/custom_properties/audio_in_pan_trim",
			-- ui_name = "Pan Trim"
			-- min = 0
			-- max = 127
			-- default = 127
			-- decimals = 0
			-- midi_cc = none
		},
		jbox.cv_input_socket{
			graphics={
				main_node="/root/gui/Sockets_Controls/CV_Level",
			},
			socket = "/cv_inputs/cv_in_level",
			-- ui_name = "CV Input Level"
			-- iir = 0.995
		},
		jbox.cv_trim_knob{
			graphics={
				main_node="/root/gui/Sockets_Controls/CV_Level_Trim",
			},
			socket = "/cv_inputs/cv_in_level",
		},
		jbox.audio_input_socket{
			graphics={
				main_node="/root/gui/Sockets_Controls/Audio_Level",
			},
			socket = "/audio_inputs/audio_in_level",
			-- ui_name = "Audio Input Level"
		},
		jbox.analog_knob{
			graphics={
				main_node="/root/gui/Sockets_Controls/Audio_Level_Trim",
			},
			value = "/custom_properties/audio_in_level_trim",
			-- ui_name = "Level Trim"
			-- min = 0
			-- max = 127
			-- default = 127
			-- decimals = 0
			-- midi_cc = none
		},
		-- Audio Outputs
		jbox.audio_output_socket{
			graphics={
				main_node="/root/gui/Audio_Sockets_Output/Audio_Out_1",
			},
			socket = "/audio_outputs/audio_out_left",
			-- ui_name = "Audio Output Left"
		},
		jbox.audio_output_socket{
			graphics={
				main_node="/root/gui/Audio_Sockets_Output/Audio_Out_2",
			},
			socket = "/audio_outputs/audio_out_right",
			-- ui_name = "Audio Output Right"
		},
	}
}

folded_front = jbox.panel{
	graphics={ main_node="/root/Panel" },
	widgets = {
		-- Device Name
		jbox.device_name{
			graphics={
				main_node="/root/Device_Name",
			},
		},
		-- Bypass
		jbox.sequence_fader{
			graphics={
				main_node="/root/Bypass/Fader/Fader_Bypass/Handle",
			},
			value="/custom_properties/builtin_onoffbypass",
		},
		jbox.sequence_meter{
			graphics={
				main_node="/root/Lamps/Lamp_Channel_1",
				boundaries={left=-3.5, right=3.5, bottom=-3.5, top=3.5},
			},
			value="/custom_properties/lamp_1",
			-- ui_name = "Lamp 1"
			-- rt_owner = true
			-- min = 0
			-- max = 1
			-- decimals = 1
		},
		jbox.sequence_meter{
			graphics={
				main_node="/root/Lamps/Lamp_Channel_2",
				boundaries={left=-3.5, right=3.5, bottom=-3.5, top=3.5},
			},
			value="/custom_properties/lamp_2",
			-- ui_name = "Lamp 2"
			-- rt_owner = true
			-- min = 0
			-- max = 1
			-- decimals = 1
		},
		jbox.sequence_meter{
			graphics={
				main_node="/root/Lamps/Lamp_Channel_3",
				boundaries={left=-3.5, right=3.5, bottom=-3.5, top=3.5},
			},
			value="/custom_properties/lamp_3",
			-- ui_name = "Lamp 3"
			-- rt_owner = true
			-- min = 0
			-- max = 1
			-- decimals = 1
		},
		jbox.sequence_meter{
			graphics={
				main_node="/root/Lamps/Lamp_Channel_4",
				boundaries={left=-3.5, right=3.5, bottom=-3.5, top=3.5},
			},
			value="/custom_properties/lamp_4",
			-- ui_name = "Lamp 4"
			-- rt_owner = true
			-- min = 0
			-- max = 1
			-- decimals = 1
		},
		jbox.sequence_meter{
			graphics={
				main_node="/root/Lamps/Lamp_Channel_5",
				boundaries={left=-3.5, right=3.5, bottom=-3.5, top=3.5},
			},
			value="/custom_properties/lamp_5",
			-- ui_name = "Lamp 5"
			-- rt_owner = true
			-- min = 0
			-- max = 1
			-- decimals = 1
		},
		jbox.sequence_meter{
			graphics={
				main_node="/root/Lamps/Lamp_Channel_6",
				boundaries={left=-3.5, right=3.5, bottom=-3.5, top=3.5},
			},
			value="/custom_properties/lamp_6",
			-- ui_name = "Lamp 6"
			-- rt_owner = true
			-- min = 0
			-- max = 1
			-- decimals = 1
		},
		jbox.sequence_meter{
			graphics={
				main_node="/root/Lamps/Lamp_Channel_7",
				boundaries={left=-3.5, right=3.5, bottom=-3.5, top=3.5},
			},
			value="/custom_properties/lamp_7",
			-- ui_name = "Lamp 7"
			-- rt_owner = true
			-- min = 0
			-- max = 1
			-- decimals = 1
		},
		jbox.sequence_meter{
			graphics={
				main_node="/root/Lamps/Lamp_Channel_8",
				boundaries={left=-3.5, right=3.5, bottom=-3.5, top=3.5},
			},
			value="/custom_properties/lamp_8",
			-- ui_name = "Lamp 8"
			-- rt_owner = true
			-- min = 0
			-- max = 1
			-- decimals = 1
		},
	}
}

folded_back = jbox.panel{
	graphics={ main_node="/root/Panel" },
	widgets = {
		-- Device Name
		jbox.device_name{
			graphics={
				main_node="/root/Device_Name",
			},
		},
	},
	cable_origin = { main_node="/root/Cable_Origin" }
}
