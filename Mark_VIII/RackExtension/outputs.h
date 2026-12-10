// Mark VIII Amplifier Outputs
// Copyright 2013 Blamsoft, Inc.
class outputs_t {
public:
    // custom_properties
    double left_meter;
    double right_meter;
    double lamp_1;
    double lamp_2;
    double lamp_3;
    double lamp_4;
    double lamp_5;
    double lamp_6;
    double lamp_7;
    double lamp_8;
    double lamp_clip;
    // cv out values
    // constructor
    outputs_t(void) :
        left_meter(0.0),
        right_meter(0.0),
        lamp_1(0.0),
        lamp_2(0.0),
        lamp_3(0.0),
        lamp_4(0.0),
        lamp_5(0.0),
        lamp_6(0.0),
        lamp_7(0.0),
        lamp_8(0.0),
        lamp_clip(0.0)
    {}
    // copy
    void copy(outputs_t *newData) {
        left_meter = newData->left_meter;
        right_meter = newData->right_meter;
        lamp_1 = newData->lamp_1;
        lamp_2 = newData->lamp_2;
        lamp_3 = newData->lamp_3;
        lamp_4 = newData->lamp_4;
        lamp_5 = newData->lamp_5;
        lamp_6 = newData->lamp_6;
        lamp_7 = newData->lamp_7;
        lamp_8 = newData->lamp_8;
        lamp_clip = newData->lamp_clip;
    }
};


