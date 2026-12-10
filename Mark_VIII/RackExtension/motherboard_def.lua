-- Mark VIII Amplifier Properties Script
-- Copyright 2013 Blamsoft, Inc.
format_version = "1.0"

custom_properties = jbox.property_set{
    document_owner = {
        properties = {
            pan_1 = jbox.number{
                property_tag = 200,
                default = 0.5,
                ui_name = jbox.ui_text("Pan 1"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=1},
                    },
                },
            },
            pan_2 = jbox.number{
                property_tag = 201,
                default = 0.5,
                ui_name = jbox.ui_text("Pan 2"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=1},
                    },
                },
            },
            pan_3 = jbox.number{
                property_tag = 202,
                default = 0.5,
                ui_name = jbox.ui_text("Pan 3"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=1},
                    },
                },
            },
            pan_4 = jbox.number{
                property_tag = 203,
                default = 0.5,
                ui_name = jbox.ui_text("Pan 4"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=1},
                    },
                },
            },
            pan_5 = jbox.number{
                property_tag = 204,
                default = 0.5,
                ui_name = jbox.ui_text("Pan 5"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=1},
                    },
                },
            },
            pan_6 = jbox.number{
                property_tag = 205,
                default = 0.5,
                ui_name = jbox.ui_text("Pan 6"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=1},
                    },
                },
            },
            pan_7 = jbox.number{
                property_tag = 206,
                default = 0.5,
                ui_name = jbox.ui_text("Pan 7"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=1},
                    },
                },
            },
            pan_8 = jbox.number{
                property_tag = 207,
                default = 0.5,
                ui_name = jbox.ui_text("Pan 8"),
                ui_type = jbox.ui_linear{
                    min = -5,
                    max = 5,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=1},
                    },
                },
            },
            gain_1 = jbox.number{
                property_tag = 208,
                default = 4,
                steps = 9,
                ui_name = jbox.ui_text("Gain 1"),
                ui_type = jbox.ui_selector{
                    jbox.ui_text("-24 dB"),
                    jbox.ui_text("-18 dB"),
                    jbox.ui_text("-12 dB"),
                    jbox.ui_text("-6 dB"),
                    jbox.ui_text("0 dB"),
                    jbox.ui_text("6 dB"),
                    jbox.ui_text("12 dB"),
                    jbox.ui_text("18 dB"),
                    jbox.ui_text("24 dB"),
                },
            },
            gain_2 = jbox.number{
                property_tag = 209,
                default = 4,
                steps = 9,
                ui_name = jbox.ui_text("Gain 2"),
                ui_type = jbox.ui_selector{
                    jbox.ui_text("-24 dB"),
                    jbox.ui_text("-18 dB"),
                    jbox.ui_text("-12 dB"),
                    jbox.ui_text("-6 dB"),
                    jbox.ui_text("0 dB"),
                    jbox.ui_text("6 dB"),
                    jbox.ui_text("12 dB"),
                    jbox.ui_text("18 dB"),
                    jbox.ui_text("24 dB"),
                },
            },
            gain_3 = jbox.number{
                property_tag = 210,
                default = 4,
                steps = 9,
                ui_name = jbox.ui_text("Gain 3"),
                ui_type = jbox.ui_selector{
                    jbox.ui_text("-24 dB"),
                    jbox.ui_text("-18 dB"),
                    jbox.ui_text("-12 dB"),
                    jbox.ui_text("-6 dB"),
                    jbox.ui_text("0 dB"),
                    jbox.ui_text("6 dB"),
                    jbox.ui_text("12 dB"),
                    jbox.ui_text("18 dB"),
                    jbox.ui_text("24 dB"),
                },
            },
            gain_4 = jbox.number{
                property_tag = 211,
                default = 4,
                steps = 9,
                ui_name = jbox.ui_text("Gain 4"),
                ui_type = jbox.ui_selector{
                    jbox.ui_text("-24 dB"),
                    jbox.ui_text("-18 dB"),
                    jbox.ui_text("-12 dB"),
                    jbox.ui_text("-6 dB"),
                    jbox.ui_text("0 dB"),
                    jbox.ui_text("6 dB"),
                    jbox.ui_text("12 dB"),
                    jbox.ui_text("18 dB"),
                    jbox.ui_text("24 dB"),
                },
            },
            gain_5 = jbox.number{
                property_tag = 212,
                default = 4,
                steps = 9,
                ui_name = jbox.ui_text("Gain 5"),
                ui_type = jbox.ui_selector{
                    jbox.ui_text("-24 dB"),
                    jbox.ui_text("-18 dB"),
                    jbox.ui_text("-12 dB"),
                    jbox.ui_text("-6 dB"),
                    jbox.ui_text("0 dB"),
                    jbox.ui_text("6 dB"),
                    jbox.ui_text("12 dB"),
                    jbox.ui_text("18 dB"),
                    jbox.ui_text("24 dB"),
                },
            },
            gain_6 = jbox.number{
                property_tag = 213,
                default = 4,
                steps = 9,
                ui_name = jbox.ui_text("Gain 6"),
                ui_type = jbox.ui_selector{
                    jbox.ui_text("-24 dB"),
                    jbox.ui_text("-18 dB"),
                    jbox.ui_text("-12 dB"),
                    jbox.ui_text("-6 dB"),
                    jbox.ui_text("0 dB"),
                    jbox.ui_text("6 dB"),
                    jbox.ui_text("12 dB"),
                    jbox.ui_text("18 dB"),
                    jbox.ui_text("24 dB"),
                },
            },
            gain_7 = jbox.number{
                property_tag = 214,
                default = 4,
                steps = 9,
                ui_name = jbox.ui_text("Gain 7"),
                ui_type = jbox.ui_selector{
                    jbox.ui_text("-24 dB"),
                    jbox.ui_text("-18 dB"),
                    jbox.ui_text("-12 dB"),
                    jbox.ui_text("-6 dB"),
                    jbox.ui_text("0 dB"),
                    jbox.ui_text("6 dB"),
                    jbox.ui_text("12 dB"),
                    jbox.ui_text("18 dB"),
                    jbox.ui_text("24 dB"),
                },
            },
            gain_8 = jbox.number{
                property_tag = 215,
                default = 4,
                steps = 9,
                ui_name = jbox.ui_text("Gain 8"),
                ui_type = jbox.ui_selector{
                    jbox.ui_text("-24 dB"),
                    jbox.ui_text("-18 dB"),
                    jbox.ui_text("-12 dB"),
                    jbox.ui_text("-6 dB"),
                    jbox.ui_text("0 dB"),
                    jbox.ui_text("6 dB"),
                    jbox.ui_text("12 dB"),
                    jbox.ui_text("18 dB"),
                    jbox.ui_text("24 dB"),
                },
            },
            low_gain = jbox.number{
                property_tag = 216,
                default = 0.5,
                ui_name = jbox.ui_text("Low Shelf Gain"),
                ui_type = jbox.ui_linear{
                    min = -24,
                    max = 24,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=1},
                    },
                },
            },
            mid_gain = jbox.number{
                property_tag = 217,
                default = 0.5,
                ui_name = jbox.ui_text("Midrange Gain"),
                ui_type = jbox.ui_linear{
                    min = -24,
                    max = 24,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=1},
                    },
                },
            },
            high_gain = jbox.number{
                property_tag = 218,
                default = 0.5,
                ui_name = jbox.ui_text("High Shelf Gain"),
                ui_type = jbox.ui_linear{
                    min = -24,
                    max = 24,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=1},
                    },
                },
            },
            low_freq = jbox.number{
                property_tag = 219,
                default = 0.5,
                ui_name = jbox.ui_text("Low Shelf Frequency"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return 2*math.pow(10, 1 + data_value);
                    end,
                    gui_to_data = function(gui_value)
                        return math.log10(gui_value/2) - 1;
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0"), base=1, default=true}, decimals=0}
                    },
                })
            },
            mid_freq = jbox.number{
                property_tag = 220,
                default = 0.5,
                ui_name = jbox.ui_text("Midrange Frequency"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return math.pow(10, 2 + 2*data_value);
                    end,
                    gui_to_data = function(gui_value)
                        return (math.log10(gui_value) - 2)/2;
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0"), base=1, default=true}, decimals=0}
                    },
                })
            },
            high_freq = jbox.number{
                property_tag = 221,
                default = 0.5,
                ui_name = jbox.ui_text("High Shelf Frequency"),
                ui_type = jbox.ui_nonlinear({
                    data_to_gui = function(data_value)
                        return 2*math.pow(10, 3 + data_value);
                    end,
                    gui_to_data = function(gui_value)
                        return math.log10(gui_value/2) - 3;
                    end,
                    units = {
                        {unit = {template = jbox.ui_text("^0"), base=1, default=true}, decimals=0}
                    },
                })
            },
            mid_q = jbox.number{
                property_tag = 222,
                default = 0.444444444444444,
                ui_name = jbox.ui_text("Midrange Q"),
                ui_type = jbox.ui_linear{
                    min = 0.2,
                    max = 2,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=1},
                    },
                },
            },
            spread = jbox.number{
                property_tag = 223,
                default = 1,
                ui_name = jbox.ui_text("Spread"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 100,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0 %"), base=1, default=true}, decimals=0},
                    },
                },
            },
            output = jbox.number{
                property_tag = 224,
                default = 0.5,
                ui_name = jbox.ui_text("Level"),
                ui_type = jbox.ui_linear{
                    min = -24,
                    max = 24,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0 dB"), base=1, default=true}, decimals=1},
                    },
                },
            },
            curve = jbox.number{
                property_tag = 225,
                default = 3,
                ui_name = jbox.ui_text("Amplitude Curve"),
                steps = 7,
                ui_type = jbox.ui_linear{
                    min = 1,
                    max = 7,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=0},
                    },
                },
            },
            audio_in_pan_trim = jbox.number{
                property_tag = 226,
                default = 1,
                ui_name = jbox.ui_text("Pan Trim"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 127,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=0},
                    },
                },
            },
            audio_in_level_trim = jbox.number{
                property_tag = 227,
                default = 1,
                ui_name = jbox.ui_text("Level Trim"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 127,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=0},
                    },
                },
            },
        },
    },
    rtc_owner = {
        properties = {
            instance = jbox.native_object{
                property_tag = 228,
                default = {"Instance", {}}
            },
        }
    },
    rt_owner = {
        properties = {
            left_meter = jbox.number{
                property_tag = 229,
                default = 0,
                ui_name = jbox.ui_text("Left Meter"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 1,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=1},
                    },
                },
            },
            right_meter = jbox.number{
                property_tag = 230,
                default = 0,
                ui_name = jbox.ui_text("Right Meter"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 1,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=1},
                    },
                },
            },
            lamp_1 = jbox.number{
                property_tag = 231,
                default = 0,
                ui_name = jbox.ui_text("Lamp 1"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 1,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=1},
                    },
                },
            },
            lamp_2 = jbox.number{
                property_tag = 232,
                default = 0,
                ui_name = jbox.ui_text("Lamp 2"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 1,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=1},
                    },
                },
            },
            lamp_3 = jbox.number{
                property_tag = 233,
                default = 0,
                ui_name = jbox.ui_text("Lamp 3"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 1,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=1},
                    },
                },
            },
            lamp_4 = jbox.number{
                property_tag = 234,
                default = 0,
                ui_name = jbox.ui_text("Lamp 4"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 1,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=1},
                    },
                },
            },
            lamp_5 = jbox.number{
                property_tag = 235,
                default = 0,
                ui_name = jbox.ui_text("Lamp 5"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 1,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=1},
                    },
                },
            },
            lamp_6 = jbox.number{
                property_tag = 236,
                default = 0,
                ui_name = jbox.ui_text("Lamp 6"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 1,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=1},
                    },
                },
            },
            lamp_7 = jbox.number{
                property_tag = 237,
                default = 0,
                ui_name = jbox.ui_text("Lamp 7"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 1,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=1},
                    },
                },
            },
            lamp_8 = jbox.number{
                property_tag = 238,
                default = 0,
                ui_name = jbox.ui_text("Lamp 8"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 1,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=1},
                    },
                },
            },
            lamp_clip = jbox.number{
                property_tag = 239,
                default = 0,
                ui_name = jbox.ui_text("Lamp Clip"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 1,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=1},
                    },
                },
            },
        }
    }
}

midi_implementation_chart = {
    midi_cc_chart = {
        [4]  = "/custom_properties/pan_1",
        [5]  = "/custom_properties/pan_2",
        [7]  = "/custom_properties/pan_3",
        [8]  = "/custom_properties/pan_4",
        [10]  = "/custom_properties/pan_5",
        [12]  = "/custom_properties/pan_6",
        [13]  = "/custom_properties/pan_7",
        [14]  = "/custom_properties/pan_8",
        [15]  = "/custom_properties/gain_1",
        [16]  = "/custom_properties/gain_2",
        [17]  = "/custom_properties/gain_3",
        [18]  = "/custom_properties/gain_4",
        [19]  = "/custom_properties/gain_5",
        [20]  = "/custom_properties/gain_6",
        [21]  = "/custom_properties/gain_7",
        [22]  = "/custom_properties/gain_8",
        [23]  = "/custom_properties/low_gain",
        [24]  = "/custom_properties/mid_gain",
        [25]  = "/custom_properties/high_gain",
        [26]  = "/custom_properties/low_freq",
        [27]  = "/custom_properties/mid_freq",
        [28]  = "/custom_properties/high_freq",
        [29]  = "/custom_properties/mid_q",
        [30]  = "/custom_properties/spread",
        [31]  = "/custom_properties/output",
    }
}

remote_implementation_chart = {
    ["/custom_properties/pan_1"] = { internal_name = "Pan 1", short_ui_name = jbox.ui_text("Pan 1"), shortest_ui_name = jbox.ui_text("Pan1")},
    ["/custom_properties/pan_2"] = { internal_name = "Pan 2", short_ui_name = jbox.ui_text("Pan 2"), shortest_ui_name = jbox.ui_text("Pan2")},
    ["/custom_properties/pan_3"] = { internal_name = "Pan 3", short_ui_name = jbox.ui_text("Pan 3"), shortest_ui_name = jbox.ui_text("Pan3")},
    ["/custom_properties/pan_4"] = { internal_name = "Pan 4", short_ui_name = jbox.ui_text("Pan 4"), shortest_ui_name = jbox.ui_text("Pan4")},
    ["/custom_properties/pan_5"] = { internal_name = "Pan 5", short_ui_name = jbox.ui_text("Pan 5"), shortest_ui_name = jbox.ui_text("Pan5")},
    ["/custom_properties/pan_6"] = { internal_name = "Pan 6", short_ui_name = jbox.ui_text("Pan 6"), shortest_ui_name = jbox.ui_text("Pan6")},
    ["/custom_properties/pan_7"] = { internal_name = "Pan 7", short_ui_name = jbox.ui_text("Pan 7"), shortest_ui_name = jbox.ui_text("Pan7")},
    ["/custom_properties/pan_8"] = { internal_name = "Pan 8", short_ui_name = jbox.ui_text("Pan 8"), shortest_ui_name = jbox.ui_text("Pan8")},
    ["/custom_properties/gain_1"] = { internal_name = "Gain 1", short_ui_name = jbox.ui_text("Gain 1"), shortest_ui_name = jbox.ui_text("Gn1")},
    ["/custom_properties/gain_2"] = { internal_name = "Gain 2", short_ui_name = jbox.ui_text("Gain 2"), shortest_ui_name = jbox.ui_text("Gn2")},
    ["/custom_properties/gain_3"] = { internal_name = "Gain 3", short_ui_name = jbox.ui_text("Gain 3"), shortest_ui_name = jbox.ui_text("Gn3")},
    ["/custom_properties/gain_4"] = { internal_name = "Gain 4", short_ui_name = jbox.ui_text("Gain 4"), shortest_ui_name = jbox.ui_text("Gn4")},
    ["/custom_properties/gain_5"] = { internal_name = "Gain 5", short_ui_name = jbox.ui_text("Gain 5"), shortest_ui_name = jbox.ui_text("Gn5")},
    ["/custom_properties/gain_6"] = { internal_name = "Gain 6", short_ui_name = jbox.ui_text("Gain 6"), shortest_ui_name = jbox.ui_text("Gn6")},
    ["/custom_properties/gain_7"] = { internal_name = "Gain 7", short_ui_name = jbox.ui_text("Gain 7"), shortest_ui_name = jbox.ui_text("Gn7")},
    ["/custom_properties/gain_8"] = { internal_name = "Gain 8", short_ui_name = jbox.ui_text("Gain 8"), shortest_ui_name = jbox.ui_text("Gn8")},
    ["/custom_properties/low_gain"] = { internal_name = "Low Shelf Gain", short_ui_name = jbox.ui_text("Low Gain"), shortest_ui_name = jbox.ui_text("LowG")},
    ["/custom_properties/mid_gain"] = { internal_name = "Midrange Gain", short_ui_name = jbox.ui_text("Mid Gain"), shortest_ui_name = jbox.ui_text("MidG")},
    ["/custom_properties/high_gain"] = { internal_name = "High Shelf Gain", short_ui_name = jbox.ui_text("Hi Gain"), shortest_ui_name = jbox.ui_text("HiG")},
    ["/custom_properties/low_freq"] = { internal_name = "Low Shelf Frequency", short_ui_name = jbox.ui_text("Low Freq"), shortest_ui_name = jbox.ui_text("LowF")},
    ["/custom_properties/mid_freq"] = { internal_name = "Midrange Frequency", short_ui_name = jbox.ui_text("Mid Freq"), shortest_ui_name = jbox.ui_text("MidF")},
    ["/custom_properties/high_freq"] = { internal_name = "High Shelf Frequency", short_ui_name = jbox.ui_text("Hi Freq"), shortest_ui_name = jbox.ui_text("HiF")},
    ["/custom_properties/mid_q"] = { internal_name = "Midrange Q", short_ui_name = jbox.ui_text("Mid Q"), shortest_ui_name = jbox.ui_text("MidQ")},
    ["/custom_properties/spread"] = { internal_name = "Spread", short_ui_name = jbox.ui_text("Spread"), shortest_ui_name = jbox.ui_text("Sprd")},
    ["/custom_properties/output"] = { internal_name = "Level", short_ui_name = jbox.ui_text("Level"), shortest_ui_name = jbox.ui_text("Levl")},
}

ui_groups = {
    {
        ui_name = jbox.ui_text("Pan"),
        properties = {
            "/custom_properties/pan_1",
            "/custom_properties/pan_2",
            "/custom_properties/pan_3",
            "/custom_properties/pan_4",
            "/custom_properties/pan_5",
            "/custom_properties/pan_6",
            "/custom_properties/pan_7",
            "/custom_properties/pan_8",
        }
    },
    {
        ui_name = jbox.ui_text("Gain"),
        properties = {
            "/custom_properties/gain_1",
            "/custom_properties/gain_2",
            "/custom_properties/gain_3",
            "/custom_properties/gain_4",
            "/custom_properties/gain_5",
            "/custom_properties/gain_6",
            "/custom_properties/gain_7",
            "/custom_properties/gain_8",
        }
    },
    {
        ui_name = jbox.ui_text("Equalization"),
        properties = {
            "/custom_properties/low_gain",
            "/custom_properties/mid_gain",
            "/custom_properties/high_gain",
            "/custom_properties/low_freq",
            "/custom_properties/mid_freq",
            "/custom_properties/high_freq",
            "/custom_properties/mid_q",
        }
    },
    {
        ui_name = jbox.ui_text("Output"),
        properties = {
            "/custom_properties/spread",
            "/custom_properties/lamp_clip",
            "/custom_properties/output",
        }
    },
}

audio_inputs = {
    audio_in_left_1 = jbox.audio_input{
        ui_name = jbox.ui_text("Audio Input Left 1")
    },
    audio_in_right_1 = jbox.audio_input{
        ui_name = jbox.ui_text("Audio Input Right 1")
    },
    audio_in_left_2 = jbox.audio_input{
        ui_name = jbox.ui_text("Audio Input Left 2")
    },
    audio_in_right_2 = jbox.audio_input{
        ui_name = jbox.ui_text("Audio Input Right 2")
    },
    audio_in_left_3 = jbox.audio_input{
        ui_name = jbox.ui_text("Audio Input Left 3")
    },
    audio_in_right_3 = jbox.audio_input{
        ui_name = jbox.ui_text("Audio Input Right 3")
    },
    audio_in_left_4 = jbox.audio_input{
        ui_name = jbox.ui_text("Audio Input Left 4")
    },
    audio_in_right_4 = jbox.audio_input{
        ui_name = jbox.ui_text("Audio Input Right 4")
    },
    audio_in_left_5 = jbox.audio_input{
        ui_name = jbox.ui_text("Audio Input Left 5")
    },
    audio_in_right_5 = jbox.audio_input{
        ui_name = jbox.ui_text("Audio Input Right 5")
    },
    audio_in_left_6 = jbox.audio_input{
        ui_name = jbox.ui_text("Audio Input Left 6")
    },
    audio_in_right_6 = jbox.audio_input{
        ui_name = jbox.ui_text("Audio Input Right 6")
    },
    audio_in_left_7 = jbox.audio_input{
        ui_name = jbox.ui_text("Audio Input Left 7")
    },
    audio_in_right_7 = jbox.audio_input{
        ui_name = jbox.ui_text("Audio Input Right 7")
    },
    audio_in_left_8 = jbox.audio_input{
        ui_name = jbox.ui_text("Audio Input Left 8")
    },
    audio_in_right_8 = jbox.audio_input{
        ui_name = jbox.ui_text("Audio Input Right 8")
    },
    audio_in_pan = jbox.audio_input{
        ui_name = jbox.ui_text("Audio Input Pan")
    },
    audio_in_level = jbox.audio_input{
        ui_name = jbox.ui_text("Audio Input Level")
    },
}

audio_outputs = {
    audio_out_left = jbox.audio_output{
        ui_name = jbox.ui_text("Audio Output Left")
    },
    audio_out_right = jbox.audio_output{
        ui_name = jbox.ui_text("Audio Output Right")
    },
}

cv_inputs = {
    cv_in_envelope_1 = jbox.cv_input{
        ui_name = jbox.ui_text("CV Input Envelope 1")
    },
    cv_in_envelope_2 = jbox.cv_input{
        ui_name = jbox.ui_text("CV Input Envelope 2")
    },
    cv_in_envelope_3 = jbox.cv_input{
        ui_name = jbox.ui_text("CV Input Envelope 3")
    },
    cv_in_envelope_4 = jbox.cv_input{
        ui_name = jbox.ui_text("CV Input Envelope 4")
    },
    cv_in_envelope_5 = jbox.cv_input{
        ui_name = jbox.ui_text("CV Input Envelope 5")
    },
    cv_in_envelope_6 = jbox.cv_input{
        ui_name = jbox.ui_text("CV Input Envelope 6")
    },
    cv_in_envelope_7 = jbox.cv_input{
        ui_name = jbox.ui_text("CV Input Envelope 7")
    },
    cv_in_envelope_8 = jbox.cv_input{
        ui_name = jbox.ui_text("CV Input Envelope 8")
    },
    cv_in_pan = jbox.cv_input{
        ui_name = jbox.ui_text("CV Input Pan")
    },
    cv_in_level = jbox.cv_input{
        ui_name = jbox.ui_text("CV Input Level")
    },
}

cv_outputs = {
}

jbox.add_stereo_audio_routing_pair{
    left = "/audio_inputs/audio_in_left_1",
    right = "/audio_inputs/audio_in_left_2",
}

jbox.add_stereo_audio_routing_pair{
    left = "/audio_inputs/audio_in_right_1",
    right = "/audio_inputs/audio_in_right_2",
}

jbox.add_stereo_audio_routing_pair{
    left = "/audio_inputs/audio_in_left_3",
    right = "/audio_inputs/audio_in_left_4",
}

jbox.add_stereo_audio_routing_pair{
    left = "/audio_inputs/audio_in_right_3",
    right = "/audio_inputs/audio_in_right_4",
}

jbox.add_stereo_audio_routing_pair{
    left = "/audio_inputs/audio_in_left_5",
    right = "/audio_inputs/audio_in_left_6",
}

jbox.add_stereo_audio_routing_pair{
    left = "/audio_inputs/audio_in_right_5",
    right = "/audio_inputs/audio_in_right_6",
}

jbox.add_stereo_audio_routing_pair{
    left = "/audio_inputs/audio_in_left_7",
    right = "/audio_inputs/audio_in_left_8",
}

jbox.add_stereo_audio_routing_pair{
    left = "/audio_inputs/audio_in_right_7",
    right = "/audio_inputs/audio_in_right_8",
}

jbox.add_stereo_audio_routing_pair{
    left = "/audio_outputs/audio_out_left",
    right = "/audio_outputs/audio_out_right",
}

jbox.add_stereo_effect_routing_hint{
    type = "true_stereo",
    left_input = "/audio_inputs/audio_in_left_1",
    right_input = "/audio_inputs/audio_in_right_1",
    left_output = "/audio_outputs/audio_out_left",
    right_output = "/audio_outputs/audio_out_right",
}

jbox.add_stereo_audio_routing_target{
    signal_type = "normal",
    left = "/audio_inputs/audio_in_left_1",
    right = "/audio_inputs/audio_in_left_2",
    auto_route_enable = true,
}

jbox.add_stereo_audio_routing_target{
    signal_type = "normal",
    left = "/audio_inputs/audio_in_right_1",
    right = "/audio_inputs/audio_in_right_2",
    auto_route_enable = true,
}

jbox.add_stereo_audio_routing_target{
    signal_type = "normal",
    left = "/audio_outputs/audio_out_left",
    right = "/audio_outputs/audio_out_right",
    auto_route_enable = true,
}

jbox.set_effect_auto_bypass_routing {
    {"/audio_inputs/audio_in_left_1", "/audio_outputs/audio_out_left"},
    {"/audio_inputs/audio_in_right_1", "/audio_outputs/audio_out_right"},
}


