// Mark VIII Amplifier Main
// Copyright 2013 Blamsoft, Inc.
#include <stdlib.h>
#include <string.h>
#include <math.h>
#include "Jukebox.h"
#include "debug.h"
#include "properties.h"
#include "outputs.h"
#include "dsp.h"

enum tagIndex {
    // custom_properties
    instance,
    left_meter,
    right_meter,
    lamp_1,
    lamp_2,
    lamp_3,
    lamp_4,
    lamp_5,
    lamp_6,
    lamp_7,
    lamp_8,
    pan_1,
    pan_2,
    pan_3,
    pan_4,
    pan_5,
    pan_6,
    pan_7,
    pan_8,
    gain_1,
    gain_2,
    gain_3,
    gain_4,
    gain_5,
    gain_6,
    gain_7,
    gain_8,
    low_gain,
    mid_gain,
    high_gain,
    low_freq,
    mid_freq,
    high_freq,
    mid_q,
    spread,
    lamp_clip,
    output,
    curve,
    audio_in_pan_trim,
    audio_in_level_trim,
    sizeofTags,
};

static void CreateTagTable(int *tags) {
    // Custom Properties
    TJBox_ObjectRef customPropertiesRef = JBox_GetMotherboardObjectRef("/custom_properties");
    // Instance
    TJBox_PropertyRef propertyRef = JBox_MakePropertyRef(customPropertiesRef, "instance");
    TJBox_Tag propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[instance] = (int)propertyTag;
    // Left Meter
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "left_meter");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[left_meter] = (int)propertyTag;
    // Right Meter
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "right_meter");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[right_meter] = (int)propertyTag;
    // Lamp 1
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "lamp_1");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[lamp_1] = (int)propertyTag;
    // Lamp 2
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "lamp_2");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[lamp_2] = (int)propertyTag;
    // Lamp 3
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "lamp_3");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[lamp_3] = (int)propertyTag;
    // Lamp 4
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "lamp_4");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[lamp_4] = (int)propertyTag;
    // Lamp 5
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "lamp_5");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[lamp_5] = (int)propertyTag;
    // Lamp 6
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "lamp_6");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[lamp_6] = (int)propertyTag;
    // Lamp 7
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "lamp_7");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[lamp_7] = (int)propertyTag;
    // Lamp 8
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "lamp_8");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[lamp_8] = (int)propertyTag;
    // Pan 1
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "pan_1");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[pan_1] = (int)propertyTag;
    // Pan 2
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "pan_2");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[pan_2] = (int)propertyTag;
    // Pan 3
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "pan_3");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[pan_3] = (int)propertyTag;
    // Pan 4
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "pan_4");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[pan_4] = (int)propertyTag;
    // Pan 5
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "pan_5");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[pan_5] = (int)propertyTag;
    // Pan 6
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "pan_6");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[pan_6] = (int)propertyTag;
    // Pan 7
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "pan_7");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[pan_7] = (int)propertyTag;
    // Pan 8
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "pan_8");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[pan_8] = (int)propertyTag;
    // Gain 1
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "gain_1");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[gain_1] = (int)propertyTag;
    // Gain 2
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "gain_2");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[gain_2] = (int)propertyTag;
    // Gain 3
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "gain_3");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[gain_3] = (int)propertyTag;
    // Gain 4
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "gain_4");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[gain_4] = (int)propertyTag;
    // Gain 5
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "gain_5");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[gain_5] = (int)propertyTag;
    // Gain 6
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "gain_6");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[gain_6] = (int)propertyTag;
    // Gain 7
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "gain_7");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[gain_7] = (int)propertyTag;
    // Gain 8
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "gain_8");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[gain_8] = (int)propertyTag;
    // Low Shelf Gain
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "low_gain");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[low_gain] = (int)propertyTag;
    // Midrange Gain
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "mid_gain");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[mid_gain] = (int)propertyTag;
    // High Shelf Gain
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "high_gain");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[high_gain] = (int)propertyTag;
    // Low Shelf Frequency
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "low_freq");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[low_freq] = (int)propertyTag;
    // Midrange Frequency
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "mid_freq");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[mid_freq] = (int)propertyTag;
    // High Shelf Frequency
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "high_freq");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[high_freq] = (int)propertyTag;
    // Midrange Q
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "mid_q");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[mid_q] = (int)propertyTag;
    // Spread
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "spread");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[spread] = (int)propertyTag;
    // Lamp Clip
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "lamp_clip");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[lamp_clip] = (int)propertyTag;
    // Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "output");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[output] = (int)propertyTag;
    // Amplitude Curve
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "curve");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[curve] = (int)propertyTag;
    // Pan Trim
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "audio_in_pan_trim");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[audio_in_pan_trim] = (int)propertyTag;
    // Level Trim
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "audio_in_level_trim");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[audio_in_level_trim] = (int)propertyTag;
}

typedef struct buffers {
    // buffers
    TJBox_AudioSample *audio_in_left_1_samples;
    TJBox_AudioSample *audio_in_left_1_samples_prev;
    TJBox_AudioSample *audio_in_right_1_samples;
    TJBox_AudioSample *audio_in_right_1_samples_prev;
    TJBox_AudioSample *audio_in_left_2_samples;
    TJBox_AudioSample *audio_in_left_2_samples_prev;
    TJBox_AudioSample *audio_in_right_2_samples;
    TJBox_AudioSample *audio_in_right_2_samples_prev;
    TJBox_AudioSample *audio_in_left_3_samples;
    TJBox_AudioSample *audio_in_left_3_samples_prev;
    TJBox_AudioSample *audio_in_right_3_samples;
    TJBox_AudioSample *audio_in_right_3_samples_prev;
    TJBox_AudioSample *audio_in_left_4_samples;
    TJBox_AudioSample *audio_in_left_4_samples_prev;
    TJBox_AudioSample *audio_in_right_4_samples;
    TJBox_AudioSample *audio_in_right_4_samples_prev;
    TJBox_AudioSample *audio_in_left_5_samples;
    TJBox_AudioSample *audio_in_left_5_samples_prev;
    TJBox_AudioSample *audio_in_right_5_samples;
    TJBox_AudioSample *audio_in_right_5_samples_prev;
    TJBox_AudioSample *audio_in_left_6_samples;
    TJBox_AudioSample *audio_in_left_6_samples_prev;
    TJBox_AudioSample *audio_in_right_6_samples;
    TJBox_AudioSample *audio_in_right_6_samples_prev;
    TJBox_AudioSample *audio_in_left_7_samples;
    TJBox_AudioSample *audio_in_left_7_samples_prev;
    TJBox_AudioSample *audio_in_right_7_samples;
    TJBox_AudioSample *audio_in_right_7_samples_prev;
    TJBox_AudioSample *audio_in_left_8_samples;
    TJBox_AudioSample *audio_in_left_8_samples_prev;
    TJBox_AudioSample *audio_in_right_8_samples;
    TJBox_AudioSample *audio_in_right_8_samples_prev;
    TJBox_AudioSample *audio_in_pan_samples;
    TJBox_AudioSample *audio_in_pan_samples_prev;
    TJBox_AudioSample *audio_in_level_samples;
    TJBox_AudioSample *audio_in_level_samples_prev;
    TJBox_AudioSample *audio_out_left_samples;
    TJBox_AudioSample *audio_out_left_samples_prev;
    TJBox_AudioSample *audio_out_right_samples;
    TJBox_AudioSample *audio_out_right_samples_prev;
    TJBox_Value audio_in_left_1_buffer;
    TJBox_Value audio_in_right_1_buffer;
    TJBox_Value audio_in_left_2_buffer;
    TJBox_Value audio_in_right_2_buffer;
    TJBox_Value audio_in_left_3_buffer;
    TJBox_Value audio_in_right_3_buffer;
    TJBox_Value audio_in_left_4_buffer;
    TJBox_Value audio_in_right_4_buffer;
    TJBox_Value audio_in_left_5_buffer;
    TJBox_Value audio_in_right_5_buffer;
    TJBox_Value audio_in_left_6_buffer;
    TJBox_Value audio_in_right_6_buffer;
    TJBox_Value audio_in_left_7_buffer;
    TJBox_Value audio_in_right_7_buffer;
    TJBox_Value audio_in_left_8_buffer;
    TJBox_Value audio_in_right_8_buffer;
    TJBox_Value audio_in_pan_buffer;
    TJBox_Value audio_in_level_buffer;
    TJBox_Value audio_out_left_buffer;
    TJBox_Value audio_out_right_buffer;
    int audio_in_left_1_sample_count;
    int audio_in_right_1_sample_count;
    int audio_in_left_2_sample_count;
    int audio_in_right_2_sample_count;
    int audio_in_left_3_sample_count;
    int audio_in_right_3_sample_count;
    int audio_in_left_4_sample_count;
    int audio_in_right_4_sample_count;
    int audio_in_left_5_sample_count;
    int audio_in_right_5_sample_count;
    int audio_in_left_6_sample_count;
    int audio_in_right_6_sample_count;
    int audio_in_left_7_sample_count;
    int audio_in_right_7_sample_count;
    int audio_in_left_8_sample_count;
    int audio_in_right_8_sample_count;
    int audio_in_pan_sample_count;
    int audio_in_level_sample_count;
    int audio_out_left_sample_count;
    int audio_out_right_sample_count;
} buffers_t;

typedef struct instance {
    int tags[sizeofTags];
    data_t *data_cur;
    data_t *data_prev;
    outputs_t *outputs_cur;
    outputs_t *outputs_prev;
    buffers_t *buffers;
    dsp_t *dsp_cur;
    dsp_t *dsp_prev;
    bool crossfade;
    double crossfade_counter;
    double crossfade_increment;
} instance_t;

void *JBox_Export_CreateNativeObject(const char iOperation[], const TJBox_Value iParams[], TJBox_UInt32 iParamCount) {
    if (iParams) {} // unused
    SetupDebug();
    WriteDebug("CreateNativeObject: %s\n", iOperation);
    instance_t *myInstance = NULL;
    if (*iOperation == 'I' && iParamCount == 0) {
        // instance
        myInstance = new instance_t;
        CreateTagTable(myInstance->tags);
        myInstance->data_cur = new data_t();
        myInstance->data_prev = new data_t();
        myInstance->outputs_cur = new outputs_t();
        myInstance->outputs_prev = new outputs_t();
        myInstance->buffers = new buffers_t;
        #if BLAM_MALLOC
        int alignment = JBox_GetMemoryAlignment();
        #endif
        myInstance->buffers->audio_in_left_1_samples = (TJBox_AudioSample *)MALLOC(sizeof(TJBox_AudioSample)*BATCH_SIZE);
        memset(myInstance->buffers->audio_in_left_1_samples, 0, BATCH_SIZE);
        myInstance->buffers->audio_in_left_1_samples_prev = (TJBox_AudioSample *)MALLOC(sizeof(TJBox_AudioSample)*BATCH_SIZE);
        memset(myInstance->buffers->audio_in_left_1_samples_prev, 0, BATCH_SIZE);
        myInstance->buffers->audio_in_right_1_samples = (TJBox_AudioSample *)MALLOC(sizeof(TJBox_AudioSample)*BATCH_SIZE);
        memset(myInstance->buffers->audio_in_right_1_samples, 0, BATCH_SIZE);
        myInstance->buffers->audio_in_right_1_samples_prev = (TJBox_AudioSample *)MALLOC(sizeof(TJBox_AudioSample)*BATCH_SIZE);
        memset(myInstance->buffers->audio_in_right_1_samples_prev, 0, BATCH_SIZE);
        myInstance->buffers->audio_in_left_2_samples = (TJBox_AudioSample *)MALLOC(sizeof(TJBox_AudioSample)*BATCH_SIZE);
        memset(myInstance->buffers->audio_in_left_2_samples, 0, BATCH_SIZE);
        myInstance->buffers->audio_in_left_2_samples_prev = (TJBox_AudioSample *)MALLOC(sizeof(TJBox_AudioSample)*BATCH_SIZE);
        memset(myInstance->buffers->audio_in_left_2_samples_prev, 0, BATCH_SIZE);
        myInstance->buffers->audio_in_right_2_samples = (TJBox_AudioSample *)MALLOC(sizeof(TJBox_AudioSample)*BATCH_SIZE);
        memset(myInstance->buffers->audio_in_right_2_samples, 0, BATCH_SIZE);
        myInstance->buffers->audio_in_right_2_samples_prev = (TJBox_AudioSample *)MALLOC(sizeof(TJBox_AudioSample)*BATCH_SIZE);
        memset(myInstance->buffers->audio_in_right_2_samples_prev, 0, BATCH_SIZE);
        myInstance->buffers->audio_in_left_3_samples = (TJBox_AudioSample *)MALLOC(sizeof(TJBox_AudioSample)*BATCH_SIZE);
        memset(myInstance->buffers->audio_in_left_3_samples, 0, BATCH_SIZE);
        myInstance->buffers->audio_in_left_3_samples_prev = (TJBox_AudioSample *)MALLOC(sizeof(TJBox_AudioSample)*BATCH_SIZE);
        memset(myInstance->buffers->audio_in_left_3_samples_prev, 0, BATCH_SIZE);
        myInstance->buffers->audio_in_right_3_samples = (TJBox_AudioSample *)MALLOC(sizeof(TJBox_AudioSample)*BATCH_SIZE);
        memset(myInstance->buffers->audio_in_right_3_samples, 0, BATCH_SIZE);
        myInstance->buffers->audio_in_right_3_samples_prev = (TJBox_AudioSample *)MALLOC(sizeof(TJBox_AudioSample)*BATCH_SIZE);
        memset(myInstance->buffers->audio_in_right_3_samples_prev, 0, BATCH_SIZE);
        myInstance->buffers->audio_in_left_4_samples = (TJBox_AudioSample *)MALLOC(sizeof(TJBox_AudioSample)*BATCH_SIZE);
        memset(myInstance->buffers->audio_in_left_4_samples, 0, BATCH_SIZE);
        myInstance->buffers->audio_in_left_4_samples_prev = (TJBox_AudioSample *)MALLOC(sizeof(TJBox_AudioSample)*BATCH_SIZE);
        memset(myInstance->buffers->audio_in_left_4_samples_prev, 0, BATCH_SIZE);
        myInstance->buffers->audio_in_right_4_samples = (TJBox_AudioSample *)MALLOC(sizeof(TJBox_AudioSample)*BATCH_SIZE);
        memset(myInstance->buffers->audio_in_right_4_samples, 0, BATCH_SIZE);
        myInstance->buffers->audio_in_right_4_samples_prev = (TJBox_AudioSample *)MALLOC(sizeof(TJBox_AudioSample)*BATCH_SIZE);
        memset(myInstance->buffers->audio_in_right_4_samples_prev, 0, BATCH_SIZE);
        myInstance->buffers->audio_in_left_5_samples = (TJBox_AudioSample *)MALLOC(sizeof(TJBox_AudioSample)*BATCH_SIZE);
        memset(myInstance->buffers->audio_in_left_5_samples, 0, BATCH_SIZE);
        myInstance->buffers->audio_in_left_5_samples_prev = (TJBox_AudioSample *)MALLOC(sizeof(TJBox_AudioSample)*BATCH_SIZE);
        memset(myInstance->buffers->audio_in_left_5_samples_prev, 0, BATCH_SIZE);
        myInstance->buffers->audio_in_right_5_samples = (TJBox_AudioSample *)MALLOC(sizeof(TJBox_AudioSample)*BATCH_SIZE);
        memset(myInstance->buffers->audio_in_right_5_samples, 0, BATCH_SIZE);
        myInstance->buffers->audio_in_right_5_samples_prev = (TJBox_AudioSample *)MALLOC(sizeof(TJBox_AudioSample)*BATCH_SIZE);
        memset(myInstance->buffers->audio_in_right_5_samples_prev, 0, BATCH_SIZE);
        myInstance->buffers->audio_in_left_6_samples = (TJBox_AudioSample *)MALLOC(sizeof(TJBox_AudioSample)*BATCH_SIZE);
        memset(myInstance->buffers->audio_in_left_6_samples, 0, BATCH_SIZE);
        myInstance->buffers->audio_in_left_6_samples_prev = (TJBox_AudioSample *)MALLOC(sizeof(TJBox_AudioSample)*BATCH_SIZE);
        memset(myInstance->buffers->audio_in_left_6_samples_prev, 0, BATCH_SIZE);
        myInstance->buffers->audio_in_right_6_samples = (TJBox_AudioSample *)MALLOC(sizeof(TJBox_AudioSample)*BATCH_SIZE);
        memset(myInstance->buffers->audio_in_right_6_samples, 0, BATCH_SIZE);
        myInstance->buffers->audio_in_right_6_samples_prev = (TJBox_AudioSample *)MALLOC(sizeof(TJBox_AudioSample)*BATCH_SIZE);
        memset(myInstance->buffers->audio_in_right_6_samples_prev, 0, BATCH_SIZE);
        myInstance->buffers->audio_in_left_7_samples = (TJBox_AudioSample *)MALLOC(sizeof(TJBox_AudioSample)*BATCH_SIZE);
        memset(myInstance->buffers->audio_in_left_7_samples, 0, BATCH_SIZE);
        myInstance->buffers->audio_in_left_7_samples_prev = (TJBox_AudioSample *)MALLOC(sizeof(TJBox_AudioSample)*BATCH_SIZE);
        memset(myInstance->buffers->audio_in_left_7_samples_prev, 0, BATCH_SIZE);
        myInstance->buffers->audio_in_right_7_samples = (TJBox_AudioSample *)MALLOC(sizeof(TJBox_AudioSample)*BATCH_SIZE);
        memset(myInstance->buffers->audio_in_right_7_samples, 0, BATCH_SIZE);
        myInstance->buffers->audio_in_right_7_samples_prev = (TJBox_AudioSample *)MALLOC(sizeof(TJBox_AudioSample)*BATCH_SIZE);
        memset(myInstance->buffers->audio_in_right_7_samples_prev, 0, BATCH_SIZE);
        myInstance->buffers->audio_in_left_8_samples = (TJBox_AudioSample *)MALLOC(sizeof(TJBox_AudioSample)*BATCH_SIZE);
        memset(myInstance->buffers->audio_in_left_8_samples, 0, BATCH_SIZE);
        myInstance->buffers->audio_in_left_8_samples_prev = (TJBox_AudioSample *)MALLOC(sizeof(TJBox_AudioSample)*BATCH_SIZE);
        memset(myInstance->buffers->audio_in_left_8_samples_prev, 0, BATCH_SIZE);
        myInstance->buffers->audio_in_right_8_samples = (TJBox_AudioSample *)MALLOC(sizeof(TJBox_AudioSample)*BATCH_SIZE);
        memset(myInstance->buffers->audio_in_right_8_samples, 0, BATCH_SIZE);
        myInstance->buffers->audio_in_right_8_samples_prev = (TJBox_AudioSample *)MALLOC(sizeof(TJBox_AudioSample)*BATCH_SIZE);
        memset(myInstance->buffers->audio_in_right_8_samples_prev, 0, BATCH_SIZE);
        myInstance->buffers->audio_in_pan_samples = (TJBox_AudioSample *)MALLOC(sizeof(TJBox_AudioSample)*BATCH_SIZE);
        memset(myInstance->buffers->audio_in_pan_samples, 0, BATCH_SIZE);
        myInstance->buffers->audio_in_pan_samples_prev = (TJBox_AudioSample *)MALLOC(sizeof(TJBox_AudioSample)*BATCH_SIZE);
        memset(myInstance->buffers->audio_in_pan_samples_prev, 0, BATCH_SIZE);
        myInstance->buffers->audio_in_level_samples = (TJBox_AudioSample *)MALLOC(sizeof(TJBox_AudioSample)*BATCH_SIZE);
        memset(myInstance->buffers->audio_in_level_samples, 0, BATCH_SIZE);
        myInstance->buffers->audio_in_level_samples_prev = (TJBox_AudioSample *)MALLOC(sizeof(TJBox_AudioSample)*BATCH_SIZE);
        memset(myInstance->buffers->audio_in_level_samples_prev, 0, BATCH_SIZE);
        myInstance->buffers->audio_out_left_samples = (TJBox_AudioSample *)MALLOC(sizeof(TJBox_AudioSample)*BATCH_SIZE);
        memset(myInstance->buffers->audio_out_left_samples, 0, BATCH_SIZE);
        myInstance->buffers->audio_out_left_samples_prev = (TJBox_AudioSample *)MALLOC(sizeof(TJBox_AudioSample)*BATCH_SIZE);
        memset(myInstance->buffers->audio_out_left_samples_prev, 0, BATCH_SIZE);
        myInstance->buffers->audio_out_right_samples = (TJBox_AudioSample *)MALLOC(sizeof(TJBox_AudioSample)*BATCH_SIZE);
        memset(myInstance->buffers->audio_out_right_samples, 0, BATCH_SIZE);
        myInstance->buffers->audio_out_right_samples_prev = (TJBox_AudioSample *)MALLOC(sizeof(TJBox_AudioSample)*BATCH_SIZE);
        memset(myInstance->buffers->audio_out_right_samples_prev, 0, BATCH_SIZE);
        myInstance->dsp_cur = new dsp_t(myInstance->data_cur, myInstance->outputs_cur);
        myInstance->dsp_prev = new dsp_t(myInstance->data_prev, myInstance->outputs_cur);
        myInstance->crossfade = false;
        WriteDebug("Created instance! myInstance @ %x\n", myInstance);
    }
    else {
        WriteDebug("CreateNativeObject: iOperation = %s, iParamCount = %d\n", iOperation, iParamCount);
    }
    return myInstance;
}

const char *const bool_names[] = {
    "False",
    "True",
};

const char* const onoffbypass_names[] = {
    "Off",
    "On",
    "Bypass",
};

const char* const gain_1_names[] = {
    "-24 dB",
    "-18 dB",
    "-12 dB",
    "-6 dB",
    "0 dB",
    "6 dB",
    "12 dB",
    "18 dB",
    "24 dB",
};

const char* const gain_2_names[] = {
    "-24 dB",
    "-18 dB",
    "-12 dB",
    "-6 dB",
    "0 dB",
    "6 dB",
    "12 dB",
    "18 dB",
    "24 dB",
};

const char* const gain_3_names[] = {
    "-24 dB",
    "-18 dB",
    "-12 dB",
    "-6 dB",
    "0 dB",
    "6 dB",
    "12 dB",
    "18 dB",
    "24 dB",
};

const char* const gain_4_names[] = {
    "-24 dB",
    "-18 dB",
    "-12 dB",
    "-6 dB",
    "0 dB",
    "6 dB",
    "12 dB",
    "18 dB",
    "24 dB",
};

const char* const gain_5_names[] = {
    "-24 dB",
    "-18 dB",
    "-12 dB",
    "-6 dB",
    "0 dB",
    "6 dB",
    "12 dB",
    "18 dB",
    "24 dB",
};

const char* const gain_6_names[] = {
    "-24 dB",
    "-18 dB",
    "-12 dB",
    "-6 dB",
    "0 dB",
    "6 dB",
    "12 dB",
    "18 dB",
    "24 dB",
};

const char* const gain_7_names[] = {
    "-24 dB",
    "-18 dB",
    "-12 dB",
    "-6 dB",
    "0 dB",
    "6 dB",
    "12 dB",
    "18 dB",
    "24 dB",
};

const char* const gain_8_names[] = {
    "-24 dB",
    "-18 dB",
    "-12 dB",
    "-6 dB",
    "0 dB",
    "6 dB",
    "12 dB",
    "18 dB",
    "24 dB",
};

void JBox_Export_RenderRealtime(void *iInstanceData, const TJBox_PropertyDiff iPropertyDiffs[], TJBox_UInt32 iDiffCount) {
    // receive the instance struct
    instance_t *myInstance = (instance_t*)iInstanceData;
    if (!myInstance) {
        WriteDebug("myInstance @ NULL\n");
        return;
    }
    data_t *curData = myInstance->data_cur;
    data_t *prevData = myInstance->data_prev;
    outputs_t *curOutputs = myInstance->outputs_cur;
    outputs_t *prevOutputs = myInstance->outputs_prev;
    buffers_t *myBuffers = myInstance->buffers;
    dsp_t *curDSP = myInstance->dsp_cur;
    dsp_t *prevDSP = myInstance->dsp_prev;
    // process incoming property changes
    if (iDiffCount > 0) {
        for (int i = 0; i < (int)iDiffCount; i++) {
            // update note states
            if (iPropertyDiffs[i].fPropertyRef.fObject == JBox_GetMotherboardObjectRef("/note_states")) {
                continue;
            }
            // update curData
            if (myInstance->tags[instance] == (int)iPropertyDiffs[i].fPropertyTag) {
                WriteDebug("Instance! myInstance @ %x\n", myInstance);
            }
            else if (kJBox_EnvironmentMasterTune == (int)iPropertyDiffs[i].fPropertyTag) {
                TJBox_Value master_tune = iPropertyDiffs[i].fCurrentValue;
                curData->master_tune = (int)JBox_GetNumber(master_tune);
                curData->master_tune_value = 440*(double)pow(2, curData->master_tune/1200.0);
                WriteDebug("Master Tune Value: %f\n", curData->master_tune_value);
            }
            else if (kJBox_EnvironmentSystemSampleRate == (int)iPropertyDiffs[i].fPropertyTag) {
                TJBox_Value system_sample_rate = iPropertyDiffs[i].fCurrentValue;
                curData->system_sample_rate = (int)JBox_GetNumber(system_sample_rate);
                WriteDebug("System Sample Rate: %d\n", curData->system_sample_rate);
            }
            else if (kJBox_EnvironmentInstanceID == (int)iPropertyDiffs[i].fPropertyTag) {
                WriteDebug("Instance ID!\n");
            }
            else if (kJBox_TransportPlayPos == (int)iPropertyDiffs[i].fPropertyTag) {
                TJBox_Value value = iPropertyDiffs[i].fCurrentValue;
                double play_pos = (double)JBox_GetNumber(value);
                curDSP->transport(play_pos);
            }
            else if (kJBox_TransportTempo == (int)iPropertyDiffs[i].fPropertyTag) {
                TJBox_Value tempo = iPropertyDiffs[i].fCurrentValue;
                curData->tempo = (double)JBox_GetNumber(tempo);
                WriteDebug("Tempo: %f\n", curData->tempo);
            }
            else if (kJBox_TransportRequestResetAudio == (int)iPropertyDiffs[i].fPropertyTag) {
                curDSP->reset();
            }
            else if (myInstance->tags[left_meter] == (int)iPropertyDiffs[i].fPropertyTag) {
                // ignore
            }
            else if (myInstance->tags[right_meter] == (int)iPropertyDiffs[i].fPropertyTag) {
                // ignore
            }
            else if (myInstance->tags[lamp_1] == (int)iPropertyDiffs[i].fPropertyTag) {
                // ignore
            }
            else if (myInstance->tags[lamp_2] == (int)iPropertyDiffs[i].fPropertyTag) {
                // ignore
            }
            else if (myInstance->tags[lamp_3] == (int)iPropertyDiffs[i].fPropertyTag) {
                // ignore
            }
            else if (myInstance->tags[lamp_4] == (int)iPropertyDiffs[i].fPropertyTag) {
                // ignore
            }
            else if (myInstance->tags[lamp_5] == (int)iPropertyDiffs[i].fPropertyTag) {
                // ignore
            }
            else if (myInstance->tags[lamp_6] == (int)iPropertyDiffs[i].fPropertyTag) {
                // ignore
            }
            else if (myInstance->tags[lamp_7] == (int)iPropertyDiffs[i].fPropertyTag) {
                // ignore
            }
            else if (myInstance->tags[lamp_8] == (int)iPropertyDiffs[i].fPropertyTag) {
                // ignore
            }
            else if (myInstance->tags[pan_1] == (int)iPropertyDiffs[i].fPropertyTag) {
                TJBox_Value pan_1 = iPropertyDiffs[i].fCurrentValue;
                curData->pan_1 = (double)JBox_GetNumber(pan_1);
                WriteDebug("Pan 1: %f\n", curData->pan_1);
            }
            else if (myInstance->tags[pan_2] == (int)iPropertyDiffs[i].fPropertyTag) {
                TJBox_Value pan_2 = iPropertyDiffs[i].fCurrentValue;
                curData->pan_2 = (double)JBox_GetNumber(pan_2);
                WriteDebug("Pan 2: %f\n", curData->pan_2);
            }
            else if (myInstance->tags[pan_3] == (int)iPropertyDiffs[i].fPropertyTag) {
                TJBox_Value pan_3 = iPropertyDiffs[i].fCurrentValue;
                curData->pan_3 = (double)JBox_GetNumber(pan_3);
                WriteDebug("Pan 3: %f\n", curData->pan_3);
            }
            else if (myInstance->tags[pan_4] == (int)iPropertyDiffs[i].fPropertyTag) {
                TJBox_Value pan_4 = iPropertyDiffs[i].fCurrentValue;
                curData->pan_4 = (double)JBox_GetNumber(pan_4);
                WriteDebug("Pan 4: %f\n", curData->pan_4);
            }
            else if (myInstance->tags[pan_5] == (int)iPropertyDiffs[i].fPropertyTag) {
                TJBox_Value pan_5 = iPropertyDiffs[i].fCurrentValue;
                curData->pan_5 = (double)JBox_GetNumber(pan_5);
                WriteDebug("Pan 5: %f\n", curData->pan_5);
            }
            else if (myInstance->tags[pan_6] == (int)iPropertyDiffs[i].fPropertyTag) {
                TJBox_Value pan_6 = iPropertyDiffs[i].fCurrentValue;
                curData->pan_6 = (double)JBox_GetNumber(pan_6);
                WriteDebug("Pan 6: %f\n", curData->pan_6);
            }
            else if (myInstance->tags[pan_7] == (int)iPropertyDiffs[i].fPropertyTag) {
                TJBox_Value pan_7 = iPropertyDiffs[i].fCurrentValue;
                curData->pan_7 = (double)JBox_GetNumber(pan_7);
                WriteDebug("Pan 7: %f\n", curData->pan_7);
            }
            else if (myInstance->tags[pan_8] == (int)iPropertyDiffs[i].fPropertyTag) {
                TJBox_Value pan_8 = iPropertyDiffs[i].fCurrentValue;
                curData->pan_8 = (double)JBox_GetNumber(pan_8);
                WriteDebug("Pan 8: %f\n", curData->pan_8);
            }
            else if (myInstance->tags[gain_1] == (int)iPropertyDiffs[i].fPropertyTag) {
                if (!myInstance->crossfade) {
                    // Swap Data
                    data_t *swapData = prevData;
                    prevData = curData;
                    curData = swapData;
                    // Swap DSP
                    dsp_t *swapDSP = prevDSP;
                    prevDSP = curDSP;
                    curDSP = swapDSP;
                    // Initialize
                    curData->copy(prevData);
                    curDSP->init(prevDSP);
                    // Start cross fade
                    myInstance->crossfade = true;
                    myInstance->crossfade_counter = 0.0;
                    myInstance->crossfade_increment = (double)100;
                }
                TJBox_Value gain_1 = iPropertyDiffs[i].fCurrentValue;
                curData->gain_1 = (int)JBox_GetNumber(gain_1);
                WriteDebug("Gain 1: %s\n", gain_1_names[curData->gain_1]);
            }
            else if (myInstance->tags[gain_2] == (int)iPropertyDiffs[i].fPropertyTag) {
                if (!myInstance->crossfade) {
                    // Swap Data
                    data_t *swapData = prevData;
                    prevData = curData;
                    curData = swapData;
                    // Swap DSP
                    dsp_t *swapDSP = prevDSP;
                    prevDSP = curDSP;
                    curDSP = swapDSP;
                    // Initialize
                    curData->copy(prevData);
                    curDSP->init(prevDSP);
                    // Start cross fade
                    myInstance->crossfade = true;
                    myInstance->crossfade_counter = 0.0;
                    myInstance->crossfade_increment = (double)100;
                }
                TJBox_Value gain_2 = iPropertyDiffs[i].fCurrentValue;
                curData->gain_2 = (int)JBox_GetNumber(gain_2);
                WriteDebug("Gain 2: %s\n", gain_2_names[curData->gain_2]);
            }
            else if (myInstance->tags[gain_3] == (int)iPropertyDiffs[i].fPropertyTag) {
                if (!myInstance->crossfade) {
                    // Swap Data
                    data_t *swapData = prevData;
                    prevData = curData;
                    curData = swapData;
                    // Swap DSP
                    dsp_t *swapDSP = prevDSP;
                    prevDSP = curDSP;
                    curDSP = swapDSP;
                    // Initialize
                    curData->copy(prevData);
                    curDSP->init(prevDSP);
                    // Start cross fade
                    myInstance->crossfade = true;
                    myInstance->crossfade_counter = 0.0;
                    myInstance->crossfade_increment = (double)100;
                }
                TJBox_Value gain_3 = iPropertyDiffs[i].fCurrentValue;
                curData->gain_3 = (int)JBox_GetNumber(gain_3);
                WriteDebug("Gain 3: %s\n", gain_3_names[curData->gain_3]);
            }
            else if (myInstance->tags[gain_4] == (int)iPropertyDiffs[i].fPropertyTag) {
                if (!myInstance->crossfade) {
                    // Swap Data
                    data_t *swapData = prevData;
                    prevData = curData;
                    curData = swapData;
                    // Swap DSP
                    dsp_t *swapDSP = prevDSP;
                    prevDSP = curDSP;
                    curDSP = swapDSP;
                    // Initialize
                    curData->copy(prevData);
                    curDSP->init(prevDSP);
                    // Start cross fade
                    myInstance->crossfade = true;
                    myInstance->crossfade_counter = 0.0;
                    myInstance->crossfade_increment = (double)100;
                }
                TJBox_Value gain_4 = iPropertyDiffs[i].fCurrentValue;
                curData->gain_4 = (int)JBox_GetNumber(gain_4);
                WriteDebug("Gain 4: %s\n", gain_4_names[curData->gain_4]);
            }
            else if (myInstance->tags[gain_5] == (int)iPropertyDiffs[i].fPropertyTag) {
                if (!myInstance->crossfade) {
                    // Swap Data
                    data_t *swapData = prevData;
                    prevData = curData;
                    curData = swapData;
                    // Swap DSP
                    dsp_t *swapDSP = prevDSP;
                    prevDSP = curDSP;
                    curDSP = swapDSP;
                    // Initialize
                    curData->copy(prevData);
                    curDSP->init(prevDSP);
                    // Start cross fade
                    myInstance->crossfade = true;
                    myInstance->crossfade_counter = 0.0;
                    myInstance->crossfade_increment = (double)100;
                }
                TJBox_Value gain_5 = iPropertyDiffs[i].fCurrentValue;
                curData->gain_5 = (int)JBox_GetNumber(gain_5);
                WriteDebug("Gain 5: %s\n", gain_5_names[curData->gain_5]);
            }
            else if (myInstance->tags[gain_6] == (int)iPropertyDiffs[i].fPropertyTag) {
                if (!myInstance->crossfade) {
                    // Swap Data
                    data_t *swapData = prevData;
                    prevData = curData;
                    curData = swapData;
                    // Swap DSP
                    dsp_t *swapDSP = prevDSP;
                    prevDSP = curDSP;
                    curDSP = swapDSP;
                    // Initialize
                    curData->copy(prevData);
                    curDSP->init(prevDSP);
                    // Start cross fade
                    myInstance->crossfade = true;
                    myInstance->crossfade_counter = 0.0;
                    myInstance->crossfade_increment = (double)100;
                }
                TJBox_Value gain_6 = iPropertyDiffs[i].fCurrentValue;
                curData->gain_6 = (int)JBox_GetNumber(gain_6);
                WriteDebug("Gain 6: %s\n", gain_6_names[curData->gain_6]);
            }
            else if (myInstance->tags[gain_7] == (int)iPropertyDiffs[i].fPropertyTag) {
                if (!myInstance->crossfade) {
                    // Swap Data
                    data_t *swapData = prevData;
                    prevData = curData;
                    curData = swapData;
                    // Swap DSP
                    dsp_t *swapDSP = prevDSP;
                    prevDSP = curDSP;
                    curDSP = swapDSP;
                    // Initialize
                    curData->copy(prevData);
                    curDSP->init(prevDSP);
                    // Start cross fade
                    myInstance->crossfade = true;
                    myInstance->crossfade_counter = 0.0;
                    myInstance->crossfade_increment = (double)100;
                }
                TJBox_Value gain_7 = iPropertyDiffs[i].fCurrentValue;
                curData->gain_7 = (int)JBox_GetNumber(gain_7);
                WriteDebug("Gain 7: %s\n", gain_7_names[curData->gain_7]);
            }
            else if (myInstance->tags[gain_8] == (int)iPropertyDiffs[i].fPropertyTag) {
                if (!myInstance->crossfade) {
                    // Swap Data
                    data_t *swapData = prevData;
                    prevData = curData;
                    curData = swapData;
                    // Swap DSP
                    dsp_t *swapDSP = prevDSP;
                    prevDSP = curDSP;
                    curDSP = swapDSP;
                    // Initialize
                    curData->copy(prevData);
                    curDSP->init(prevDSP);
                    // Start cross fade
                    myInstance->crossfade = true;
                    myInstance->crossfade_counter = 0.0;
                    myInstance->crossfade_increment = (double)100;
                }
                TJBox_Value gain_8 = iPropertyDiffs[i].fCurrentValue;
                curData->gain_8 = (int)JBox_GetNumber(gain_8);
                WriteDebug("Gain 8: %s\n", gain_8_names[curData->gain_8]);
            }
            else if (myInstance->tags[low_gain] == (int)iPropertyDiffs[i].fPropertyTag) {
                TJBox_Value low_gain = iPropertyDiffs[i].fCurrentValue;
                curData->low_gain = (double)JBox_GetNumber(low_gain);
                WriteDebug("Low Shelf Gain: %f\n", curData->low_gain);
            }
            else if (myInstance->tags[mid_gain] == (int)iPropertyDiffs[i].fPropertyTag) {
                TJBox_Value mid_gain = iPropertyDiffs[i].fCurrentValue;
                curData->mid_gain = (double)JBox_GetNumber(mid_gain);
                WriteDebug("Midrange Gain: %f\n", curData->mid_gain);
            }
            else if (myInstance->tags[high_gain] == (int)iPropertyDiffs[i].fPropertyTag) {
                TJBox_Value high_gain = iPropertyDiffs[i].fCurrentValue;
                curData->high_gain = (double)JBox_GetNumber(high_gain);
                WriteDebug("High Shelf Gain: %f\n", curData->high_gain);
            }
            else if (myInstance->tags[low_freq] == (int)iPropertyDiffs[i].fPropertyTag) {
                TJBox_Value low_freq = iPropertyDiffs[i].fCurrentValue;
                curData->low_freq = (double)JBox_GetNumber(low_freq);
                WriteDebug("Low Shelf Frequency: %f\n", curData->low_freq);
            }
            else if (myInstance->tags[mid_freq] == (int)iPropertyDiffs[i].fPropertyTag) {
                TJBox_Value mid_freq = iPropertyDiffs[i].fCurrentValue;
                curData->mid_freq = (double)JBox_GetNumber(mid_freq);
                WriteDebug("Midrange Frequency: %f\n", curData->mid_freq);
            }
            else if (myInstance->tags[high_freq] == (int)iPropertyDiffs[i].fPropertyTag) {
                TJBox_Value high_freq = iPropertyDiffs[i].fCurrentValue;
                curData->high_freq = (double)JBox_GetNumber(high_freq);
                WriteDebug("High Shelf Frequency: %f\n", curData->high_freq);
            }
            else if (myInstance->tags[mid_q] == (int)iPropertyDiffs[i].fPropertyTag) {
                TJBox_Value mid_q = iPropertyDiffs[i].fCurrentValue;
                curData->mid_q = (double)JBox_GetNumber(mid_q);
                WriteDebug("Midrange Q: %f\n", curData->mid_q);
            }
            else if (myInstance->tags[spread] == (int)iPropertyDiffs[i].fPropertyTag) {
                TJBox_Value spread = iPropertyDiffs[i].fCurrentValue;
                curData->spread = (double)JBox_GetNumber(spread);
                WriteDebug("Spread: %f\n", curData->spread);
            }
            else if (myInstance->tags[lamp_clip] == (int)iPropertyDiffs[i].fPropertyTag) {
                // ignore
            }
            else if (myInstance->tags[output] == (int)iPropertyDiffs[i].fPropertyTag) {
                TJBox_Value output = iPropertyDiffs[i].fCurrentValue;
                curData->output = (double)JBox_GetNumber(output);
                WriteDebug("Level: %f\n", curData->output);
            }
            else if (myInstance->tags[curve] == (int)iPropertyDiffs[i].fPropertyTag) {
                if (!myInstance->crossfade) {
                    // Swap Data
                    data_t *swapData = prevData;
                    prevData = curData;
                    curData = swapData;
                    // Swap DSP
                    dsp_t *swapDSP = prevDSP;
                    prevDSP = curDSP;
                    curDSP = swapDSP;
                    // Initialize
                    curData->copy(prevData);
                    curDSP->init(prevDSP);
                    // Start cross fade
                    myInstance->crossfade = true;
                    myInstance->crossfade_counter = 0.0;
                    myInstance->crossfade_increment = (double)100;
                }
                TJBox_Value curve = iPropertyDiffs[i].fCurrentValue;
                curData->curve = (int)JBox_GetNumber(curve);
                WriteDebug("Amplitude Curve: %d\n", curData->curve);
            }
            else if (myInstance->tags[audio_in_pan_trim] == (int)iPropertyDiffs[i].fPropertyTag) {
                TJBox_Value audio_in_pan_trim = iPropertyDiffs[i].fCurrentValue;
                curData->audio_in_pan_trim = (double)JBox_GetNumber(audio_in_pan_trim);
                WriteDebug("Pan Trim: %f\n", curData->audio_in_pan_trim);
            }
            else if (myInstance->tags[audio_in_level_trim] == (int)iPropertyDiffs[i].fPropertyTag) {
                TJBox_Value audio_in_level_trim = iPropertyDiffs[i].fCurrentValue;
                curData->audio_in_level_trim = (double)JBox_GetNumber(audio_in_level_trim);
                WriteDebug("Level Trim: %f\n", curData->audio_in_level_trim);
            }
            else if (kJBox_AudioInputBuffer == iPropertyDiffs[i].fPropertyTag) {
                TJBox_ObjectRef objectRef;
                TJBox_PropertyRef propertyRef;
                objectRef = JBox_GetMotherboardObjectRef("/audio_inputs/audio_in_left_1");
                propertyRef = JBox_MakePropertyRef(objectRef, "buffer");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value value = JBox_LoadMOMProperty(propertyRef);
                    TJBox_DSPBufferInfo info = JBox_GetDSPBufferInfo(value);
                    WriteDebug("Audio Input Left 1 Buffer! %d samples\n", info.fSampleCount);
                    myBuffers->audio_in_left_1_buffer = value;
                    myBuffers->audio_in_left_1_sample_count = (int)info.fSampleCount;
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/audio_inputs/audio_in_right_1");
                propertyRef = JBox_MakePropertyRef(objectRef, "buffer");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value value = JBox_LoadMOMProperty(propertyRef);
                    TJBox_DSPBufferInfo info = JBox_GetDSPBufferInfo(value);
                    WriteDebug("Audio Input Right 1 Buffer! %d samples\n", info.fSampleCount);
                    myBuffers->audio_in_right_1_buffer = value;
                    myBuffers->audio_in_right_1_sample_count = (int)info.fSampleCount;
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/audio_inputs/audio_in_left_2");
                propertyRef = JBox_MakePropertyRef(objectRef, "buffer");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value value = JBox_LoadMOMProperty(propertyRef);
                    TJBox_DSPBufferInfo info = JBox_GetDSPBufferInfo(value);
                    WriteDebug("Audio Input Left 2 Buffer! %d samples\n", info.fSampleCount);
                    myBuffers->audio_in_left_2_buffer = value;
                    myBuffers->audio_in_left_2_sample_count = (int)info.fSampleCount;
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/audio_inputs/audio_in_right_2");
                propertyRef = JBox_MakePropertyRef(objectRef, "buffer");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value value = JBox_LoadMOMProperty(propertyRef);
                    TJBox_DSPBufferInfo info = JBox_GetDSPBufferInfo(value);
                    WriteDebug("Audio Input Right 2 Buffer! %d samples\n", info.fSampleCount);
                    myBuffers->audio_in_right_2_buffer = value;
                    myBuffers->audio_in_right_2_sample_count = (int)info.fSampleCount;
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/audio_inputs/audio_in_left_3");
                propertyRef = JBox_MakePropertyRef(objectRef, "buffer");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value value = JBox_LoadMOMProperty(propertyRef);
                    TJBox_DSPBufferInfo info = JBox_GetDSPBufferInfo(value);
                    WriteDebug("Audio Input Left 3 Buffer! %d samples\n", info.fSampleCount);
                    myBuffers->audio_in_left_3_buffer = value;
                    myBuffers->audio_in_left_3_sample_count = (int)info.fSampleCount;
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/audio_inputs/audio_in_right_3");
                propertyRef = JBox_MakePropertyRef(objectRef, "buffer");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value value = JBox_LoadMOMProperty(propertyRef);
                    TJBox_DSPBufferInfo info = JBox_GetDSPBufferInfo(value);
                    WriteDebug("Audio Input Right 3 Buffer! %d samples\n", info.fSampleCount);
                    myBuffers->audio_in_right_3_buffer = value;
                    myBuffers->audio_in_right_3_sample_count = (int)info.fSampleCount;
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/audio_inputs/audio_in_left_4");
                propertyRef = JBox_MakePropertyRef(objectRef, "buffer");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value value = JBox_LoadMOMProperty(propertyRef);
                    TJBox_DSPBufferInfo info = JBox_GetDSPBufferInfo(value);
                    WriteDebug("Audio Input Left 4 Buffer! %d samples\n", info.fSampleCount);
                    myBuffers->audio_in_left_4_buffer = value;
                    myBuffers->audio_in_left_4_sample_count = (int)info.fSampleCount;
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/audio_inputs/audio_in_right_4");
                propertyRef = JBox_MakePropertyRef(objectRef, "buffer");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value value = JBox_LoadMOMProperty(propertyRef);
                    TJBox_DSPBufferInfo info = JBox_GetDSPBufferInfo(value);
                    WriteDebug("Audio Input Right 4 Buffer! %d samples\n", info.fSampleCount);
                    myBuffers->audio_in_right_4_buffer = value;
                    myBuffers->audio_in_right_4_sample_count = (int)info.fSampleCount;
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/audio_inputs/audio_in_left_5");
                propertyRef = JBox_MakePropertyRef(objectRef, "buffer");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value value = JBox_LoadMOMProperty(propertyRef);
                    TJBox_DSPBufferInfo info = JBox_GetDSPBufferInfo(value);
                    WriteDebug("Audio Input Left 5 Buffer! %d samples\n", info.fSampleCount);
                    myBuffers->audio_in_left_5_buffer = value;
                    myBuffers->audio_in_left_5_sample_count = (int)info.fSampleCount;
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/audio_inputs/audio_in_right_5");
                propertyRef = JBox_MakePropertyRef(objectRef, "buffer");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value value = JBox_LoadMOMProperty(propertyRef);
                    TJBox_DSPBufferInfo info = JBox_GetDSPBufferInfo(value);
                    WriteDebug("Audio Input Right 5 Buffer! %d samples\n", info.fSampleCount);
                    myBuffers->audio_in_right_5_buffer = value;
                    myBuffers->audio_in_right_5_sample_count = (int)info.fSampleCount;
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/audio_inputs/audio_in_left_6");
                propertyRef = JBox_MakePropertyRef(objectRef, "buffer");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value value = JBox_LoadMOMProperty(propertyRef);
                    TJBox_DSPBufferInfo info = JBox_GetDSPBufferInfo(value);
                    WriteDebug("Audio Input Left 6 Buffer! %d samples\n", info.fSampleCount);
                    myBuffers->audio_in_left_6_buffer = value;
                    myBuffers->audio_in_left_6_sample_count = (int)info.fSampleCount;
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/audio_inputs/audio_in_right_6");
                propertyRef = JBox_MakePropertyRef(objectRef, "buffer");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value value = JBox_LoadMOMProperty(propertyRef);
                    TJBox_DSPBufferInfo info = JBox_GetDSPBufferInfo(value);
                    WriteDebug("Audio Input Right 6 Buffer! %d samples\n", info.fSampleCount);
                    myBuffers->audio_in_right_6_buffer = value;
                    myBuffers->audio_in_right_6_sample_count = (int)info.fSampleCount;
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/audio_inputs/audio_in_left_7");
                propertyRef = JBox_MakePropertyRef(objectRef, "buffer");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value value = JBox_LoadMOMProperty(propertyRef);
                    TJBox_DSPBufferInfo info = JBox_GetDSPBufferInfo(value);
                    WriteDebug("Audio Input Left 7 Buffer! %d samples\n", info.fSampleCount);
                    myBuffers->audio_in_left_7_buffer = value;
                    myBuffers->audio_in_left_7_sample_count = (int)info.fSampleCount;
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/audio_inputs/audio_in_right_7");
                propertyRef = JBox_MakePropertyRef(objectRef, "buffer");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value value = JBox_LoadMOMProperty(propertyRef);
                    TJBox_DSPBufferInfo info = JBox_GetDSPBufferInfo(value);
                    WriteDebug("Audio Input Right 7 Buffer! %d samples\n", info.fSampleCount);
                    myBuffers->audio_in_right_7_buffer = value;
                    myBuffers->audio_in_right_7_sample_count = (int)info.fSampleCount;
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/audio_inputs/audio_in_left_8");
                propertyRef = JBox_MakePropertyRef(objectRef, "buffer");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value value = JBox_LoadMOMProperty(propertyRef);
                    TJBox_DSPBufferInfo info = JBox_GetDSPBufferInfo(value);
                    WriteDebug("Audio Input Left 8 Buffer! %d samples\n", info.fSampleCount);
                    myBuffers->audio_in_left_8_buffer = value;
                    myBuffers->audio_in_left_8_sample_count = (int)info.fSampleCount;
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/audio_inputs/audio_in_right_8");
                propertyRef = JBox_MakePropertyRef(objectRef, "buffer");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value value = JBox_LoadMOMProperty(propertyRef);
                    TJBox_DSPBufferInfo info = JBox_GetDSPBufferInfo(value);
                    WriteDebug("Audio Input Right 8 Buffer! %d samples\n", info.fSampleCount);
                    myBuffers->audio_in_right_8_buffer = value;
                    myBuffers->audio_in_right_8_sample_count = (int)info.fSampleCount;
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/audio_inputs/audio_in_pan");
                propertyRef = JBox_MakePropertyRef(objectRef, "buffer");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value value = JBox_LoadMOMProperty(propertyRef);
                    TJBox_DSPBufferInfo info = JBox_GetDSPBufferInfo(value);
                    WriteDebug("Audio Input Pan Buffer! %d samples\n", info.fSampleCount);
                    myBuffers->audio_in_pan_buffer = value;
                    myBuffers->audio_in_pan_sample_count = (int)info.fSampleCount;
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/audio_inputs/audio_in_level");
                propertyRef = JBox_MakePropertyRef(objectRef, "buffer");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value value = JBox_LoadMOMProperty(propertyRef);
                    TJBox_DSPBufferInfo info = JBox_GetDSPBufferInfo(value);
                    WriteDebug("Audio Input Level Buffer! %d samples\n", info.fSampleCount);
                    myBuffers->audio_in_level_buffer = value;
                    myBuffers->audio_in_level_sample_count = (int)info.fSampleCount;
                    continue;
                }
                WriteDebug("Error: Tag %d, Key %s\n", iPropertyDiffs[i].fPropertyTag, iPropertyDiffs[i].fPropertyRef.fKey);
            }
            else if (kJBox_AudioInputConnected == iPropertyDiffs[i].fPropertyTag) {
                TJBox_ObjectRef objectRef;
                TJBox_PropertyRef propertyRef;
                objectRef = JBox_GetMotherboardObjectRef("/audio_inputs/audio_in_left_1");
                propertyRef = JBox_MakePropertyRef(objectRef, "connected");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value audio_in_left_1_connected = iPropertyDiffs[i].fCurrentValue;
                    curData->audio_in_left_1_connected = JBox_GetBoolean(audio_in_left_1_connected) != 0;
                    WriteDebug("Audio Input Left 1 Connected: %s\n", bool_names[curData->audio_in_left_1_connected]);
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/audio_inputs/audio_in_right_1");
                propertyRef = JBox_MakePropertyRef(objectRef, "connected");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value audio_in_right_1_connected = iPropertyDiffs[i].fCurrentValue;
                    curData->audio_in_right_1_connected = JBox_GetBoolean(audio_in_right_1_connected) != 0;
                    WriteDebug("Audio Input Right 1 Connected: %s\n", bool_names[curData->audio_in_right_1_connected]);
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/audio_inputs/audio_in_left_2");
                propertyRef = JBox_MakePropertyRef(objectRef, "connected");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value audio_in_left_2_connected = iPropertyDiffs[i].fCurrentValue;
                    curData->audio_in_left_2_connected = JBox_GetBoolean(audio_in_left_2_connected) != 0;
                    WriteDebug("Audio Input Left 2 Connected: %s\n", bool_names[curData->audio_in_left_2_connected]);
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/audio_inputs/audio_in_right_2");
                propertyRef = JBox_MakePropertyRef(objectRef, "connected");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value audio_in_right_2_connected = iPropertyDiffs[i].fCurrentValue;
                    curData->audio_in_right_2_connected = JBox_GetBoolean(audio_in_right_2_connected) != 0;
                    WriteDebug("Audio Input Right 2 Connected: %s\n", bool_names[curData->audio_in_right_2_connected]);
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/audio_inputs/audio_in_left_3");
                propertyRef = JBox_MakePropertyRef(objectRef, "connected");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value audio_in_left_3_connected = iPropertyDiffs[i].fCurrentValue;
                    curData->audio_in_left_3_connected = JBox_GetBoolean(audio_in_left_3_connected) != 0;
                    WriteDebug("Audio Input Left 3 Connected: %s\n", bool_names[curData->audio_in_left_3_connected]);
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/audio_inputs/audio_in_right_3");
                propertyRef = JBox_MakePropertyRef(objectRef, "connected");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value audio_in_right_3_connected = iPropertyDiffs[i].fCurrentValue;
                    curData->audio_in_right_3_connected = JBox_GetBoolean(audio_in_right_3_connected) != 0;
                    WriteDebug("Audio Input Right 3 Connected: %s\n", bool_names[curData->audio_in_right_3_connected]);
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/audio_inputs/audio_in_left_4");
                propertyRef = JBox_MakePropertyRef(objectRef, "connected");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value audio_in_left_4_connected = iPropertyDiffs[i].fCurrentValue;
                    curData->audio_in_left_4_connected = JBox_GetBoolean(audio_in_left_4_connected) != 0;
                    WriteDebug("Audio Input Left 4 Connected: %s\n", bool_names[curData->audio_in_left_4_connected]);
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/audio_inputs/audio_in_right_4");
                propertyRef = JBox_MakePropertyRef(objectRef, "connected");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value audio_in_right_4_connected = iPropertyDiffs[i].fCurrentValue;
                    curData->audio_in_right_4_connected = JBox_GetBoolean(audio_in_right_4_connected) != 0;
                    WriteDebug("Audio Input Right 4 Connected: %s\n", bool_names[curData->audio_in_right_4_connected]);
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/audio_inputs/audio_in_left_5");
                propertyRef = JBox_MakePropertyRef(objectRef, "connected");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value audio_in_left_5_connected = iPropertyDiffs[i].fCurrentValue;
                    curData->audio_in_left_5_connected = JBox_GetBoolean(audio_in_left_5_connected) != 0;
                    WriteDebug("Audio Input Left 5 Connected: %s\n", bool_names[curData->audio_in_left_5_connected]);
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/audio_inputs/audio_in_right_5");
                propertyRef = JBox_MakePropertyRef(objectRef, "connected");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value audio_in_right_5_connected = iPropertyDiffs[i].fCurrentValue;
                    curData->audio_in_right_5_connected = JBox_GetBoolean(audio_in_right_5_connected) != 0;
                    WriteDebug("Audio Input Right 5 Connected: %s\n", bool_names[curData->audio_in_right_5_connected]);
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/audio_inputs/audio_in_left_6");
                propertyRef = JBox_MakePropertyRef(objectRef, "connected");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value audio_in_left_6_connected = iPropertyDiffs[i].fCurrentValue;
                    curData->audio_in_left_6_connected = JBox_GetBoolean(audio_in_left_6_connected) != 0;
                    WriteDebug("Audio Input Left 6 Connected: %s\n", bool_names[curData->audio_in_left_6_connected]);
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/audio_inputs/audio_in_right_6");
                propertyRef = JBox_MakePropertyRef(objectRef, "connected");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value audio_in_right_6_connected = iPropertyDiffs[i].fCurrentValue;
                    curData->audio_in_right_6_connected = JBox_GetBoolean(audio_in_right_6_connected) != 0;
                    WriteDebug("Audio Input Right 6 Connected: %s\n", bool_names[curData->audio_in_right_6_connected]);
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/audio_inputs/audio_in_left_7");
                propertyRef = JBox_MakePropertyRef(objectRef, "connected");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value audio_in_left_7_connected = iPropertyDiffs[i].fCurrentValue;
                    curData->audio_in_left_7_connected = JBox_GetBoolean(audio_in_left_7_connected) != 0;
                    WriteDebug("Audio Input Left 7 Connected: %s\n", bool_names[curData->audio_in_left_7_connected]);
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/audio_inputs/audio_in_right_7");
                propertyRef = JBox_MakePropertyRef(objectRef, "connected");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value audio_in_right_7_connected = iPropertyDiffs[i].fCurrentValue;
                    curData->audio_in_right_7_connected = JBox_GetBoolean(audio_in_right_7_connected) != 0;
                    WriteDebug("Audio Input Right 7 Connected: %s\n", bool_names[curData->audio_in_right_7_connected]);
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/audio_inputs/audio_in_left_8");
                propertyRef = JBox_MakePropertyRef(objectRef, "connected");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value audio_in_left_8_connected = iPropertyDiffs[i].fCurrentValue;
                    curData->audio_in_left_8_connected = JBox_GetBoolean(audio_in_left_8_connected) != 0;
                    WriteDebug("Audio Input Left 8 Connected: %s\n", bool_names[curData->audio_in_left_8_connected]);
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/audio_inputs/audio_in_right_8");
                propertyRef = JBox_MakePropertyRef(objectRef, "connected");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value audio_in_right_8_connected = iPropertyDiffs[i].fCurrentValue;
                    curData->audio_in_right_8_connected = JBox_GetBoolean(audio_in_right_8_connected) != 0;
                    WriteDebug("Audio Input Right 8 Connected: %s\n", bool_names[curData->audio_in_right_8_connected]);
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/audio_inputs/audio_in_pan");
                propertyRef = JBox_MakePropertyRef(objectRef, "connected");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value audio_in_pan_connected = iPropertyDiffs[i].fCurrentValue;
                    curData->audio_in_pan_connected = JBox_GetBoolean(audio_in_pan_connected) != 0;
                    WriteDebug("Audio Input Pan Connected: %s\n", bool_names[curData->audio_in_pan_connected]);
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/audio_inputs/audio_in_level");
                propertyRef = JBox_MakePropertyRef(objectRef, "connected");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value audio_in_level_connected = iPropertyDiffs[i].fCurrentValue;
                    curData->audio_in_level_connected = JBox_GetBoolean(audio_in_level_connected) != 0;
                    WriteDebug("Audio Input Level Connected: %s\n", bool_names[curData->audio_in_level_connected]);
                    continue;
                }
                WriteDebug("Error: Tag %d, Key %s\n", iPropertyDiffs[i].fPropertyTag, iPropertyDiffs[i].fPropertyRef.fKey);
            }
            else if (kJBox_AudioOutputBuffer == iPropertyDiffs[i].fPropertyTag) {
                TJBox_ObjectRef objectRef;
                TJBox_PropertyRef propertyRef;
                objectRef = JBox_GetMotherboardObjectRef("/audio_outputs/audio_out_left");
                propertyRef = JBox_MakePropertyRef(objectRef, "buffer");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value value = JBox_LoadMOMProperty(propertyRef);
                    TJBox_DSPBufferInfo info = JBox_GetDSPBufferInfo(value);
                    WriteDebug("Audio Output Left Buffer! %d samples\n", info.fSampleCount);
                    myBuffers->audio_out_left_buffer = value;
                    myBuffers->audio_out_left_sample_count = (int)info.fSampleCount;
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/audio_outputs/audio_out_right");
                propertyRef = JBox_MakePropertyRef(objectRef, "buffer");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value value = JBox_LoadMOMProperty(propertyRef);
                    TJBox_DSPBufferInfo info = JBox_GetDSPBufferInfo(value);
                    WriteDebug("Audio Output Right Buffer! %d samples\n", info.fSampleCount);
                    myBuffers->audio_out_right_buffer = value;
                    myBuffers->audio_out_right_sample_count = (int)info.fSampleCount;
                    continue;
                }
                WriteDebug("Error: Tag %d, Key %s\n", iPropertyDiffs[i].fPropertyTag, iPropertyDiffs[i].fPropertyRef.fKey);
            }
            else if (kJBox_AudioOutputConnected == iPropertyDiffs[i].fPropertyTag) {
                TJBox_ObjectRef objectRef;
                TJBox_PropertyRef propertyRef;
                objectRef = JBox_GetMotherboardObjectRef("/audio_outputs/audio_out_left");
                propertyRef = JBox_MakePropertyRef(objectRef, "connected");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value audio_out_left_connected = iPropertyDiffs[i].fCurrentValue;
                    curData->audio_out_left_connected = JBox_GetBoolean(audio_out_left_connected) != 0;
                    WriteDebug("Audio Output Left Connected: %s\n", bool_names[curData->audio_out_left_connected]);
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/audio_outputs/audio_out_right");
                propertyRef = JBox_MakePropertyRef(objectRef, "connected");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value audio_out_right_connected = iPropertyDiffs[i].fCurrentValue;
                    curData->audio_out_right_connected = JBox_GetBoolean(audio_out_right_connected) != 0;
                    WriteDebug("Audio Output Right Connected: %s\n", bool_names[curData->audio_out_right_connected]);
                    continue;
                }
                WriteDebug("Error: Tag %d, Key %s\n", iPropertyDiffs[i].fPropertyTag, iPropertyDiffs[i].fPropertyRef.fKey);
            }
            else if (kJBox_AudioOutputDSPLatency == iPropertyDiffs[i].fPropertyTag) {
                TJBox_ObjectRef objectRef;
                TJBox_PropertyRef propertyRef;
                objectRef = JBox_GetMotherboardObjectRef("/audio_outputs/audio_out_left");
                propertyRef = JBox_MakePropertyRef(objectRef, "dsp_latency");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    WriteDebug("Audio Output Left DSP Latency!\n");
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/audio_outputs/audio_out_right");
                propertyRef = JBox_MakePropertyRef(objectRef, "dsp_latency");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    WriteDebug("Audio Output Right DSP Latency!\n");
                    continue;
                }
                WriteDebug("Error: Tag %d, Key %s\n", iPropertyDiffs[i].fPropertyTag, iPropertyDiffs[i].fPropertyRef.fKey);
            }
            else if (kJBox_CVInputValue == iPropertyDiffs[i].fPropertyTag) {
                TJBox_ObjectRef objectRef;
                TJBox_PropertyRef propertyRef;
                objectRef = JBox_GetMotherboardObjectRef("/cv_inputs/cv_in_envelope_1");
                propertyRef = JBox_MakePropertyRef(objectRef, "value");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value cv_in_envelope_1_value = iPropertyDiffs[i].fCurrentValue;
                    curData->cv_in_envelope_1_value = (double)JBox_GetNumber(cv_in_envelope_1_value);
                    if (curData->cv_in_envelope_1_value > 1.0) curData->cv_in_envelope_1_value = 1.0;
                    if (curData->cv_in_envelope_1_value < -1.0) curData->cv_in_envelope_1_value = -1.0;
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_inputs/cv_in_envelope_2");
                propertyRef = JBox_MakePropertyRef(objectRef, "value");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value cv_in_envelope_2_value = iPropertyDiffs[i].fCurrentValue;
                    curData->cv_in_envelope_2_value = (double)JBox_GetNumber(cv_in_envelope_2_value);
                    if (curData->cv_in_envelope_2_value > 1.0) curData->cv_in_envelope_2_value = 1.0;
                    if (curData->cv_in_envelope_2_value < -1.0) curData->cv_in_envelope_2_value = -1.0;
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_inputs/cv_in_envelope_3");
                propertyRef = JBox_MakePropertyRef(objectRef, "value");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value cv_in_envelope_3_value = iPropertyDiffs[i].fCurrentValue;
                    curData->cv_in_envelope_3_value = (double)JBox_GetNumber(cv_in_envelope_3_value);
                    if (curData->cv_in_envelope_3_value > 1.0) curData->cv_in_envelope_3_value = 1.0;
                    if (curData->cv_in_envelope_3_value < -1.0) curData->cv_in_envelope_3_value = -1.0;
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_inputs/cv_in_envelope_4");
                propertyRef = JBox_MakePropertyRef(objectRef, "value");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value cv_in_envelope_4_value = iPropertyDiffs[i].fCurrentValue;
                    curData->cv_in_envelope_4_value = (double)JBox_GetNumber(cv_in_envelope_4_value);
                    if (curData->cv_in_envelope_4_value > 1.0) curData->cv_in_envelope_4_value = 1.0;
                    if (curData->cv_in_envelope_4_value < -1.0) curData->cv_in_envelope_4_value = -1.0;
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_inputs/cv_in_envelope_5");
                propertyRef = JBox_MakePropertyRef(objectRef, "value");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value cv_in_envelope_5_value = iPropertyDiffs[i].fCurrentValue;
                    curData->cv_in_envelope_5_value = (double)JBox_GetNumber(cv_in_envelope_5_value);
                    if (curData->cv_in_envelope_5_value > 1.0) curData->cv_in_envelope_5_value = 1.0;
                    if (curData->cv_in_envelope_5_value < -1.0) curData->cv_in_envelope_5_value = -1.0;
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_inputs/cv_in_envelope_6");
                propertyRef = JBox_MakePropertyRef(objectRef, "value");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value cv_in_envelope_6_value = iPropertyDiffs[i].fCurrentValue;
                    curData->cv_in_envelope_6_value = (double)JBox_GetNumber(cv_in_envelope_6_value);
                    if (curData->cv_in_envelope_6_value > 1.0) curData->cv_in_envelope_6_value = 1.0;
                    if (curData->cv_in_envelope_6_value < -1.0) curData->cv_in_envelope_6_value = -1.0;
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_inputs/cv_in_envelope_7");
                propertyRef = JBox_MakePropertyRef(objectRef, "value");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value cv_in_envelope_7_value = iPropertyDiffs[i].fCurrentValue;
                    curData->cv_in_envelope_7_value = (double)JBox_GetNumber(cv_in_envelope_7_value);
                    if (curData->cv_in_envelope_7_value > 1.0) curData->cv_in_envelope_7_value = 1.0;
                    if (curData->cv_in_envelope_7_value < -1.0) curData->cv_in_envelope_7_value = -1.0;
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_inputs/cv_in_envelope_8");
                propertyRef = JBox_MakePropertyRef(objectRef, "value");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value cv_in_envelope_8_value = iPropertyDiffs[i].fCurrentValue;
                    curData->cv_in_envelope_8_value = (double)JBox_GetNumber(cv_in_envelope_8_value);
                    if (curData->cv_in_envelope_8_value > 1.0) curData->cv_in_envelope_8_value = 1.0;
                    if (curData->cv_in_envelope_8_value < -1.0) curData->cv_in_envelope_8_value = -1.0;
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_inputs/cv_in_pan");
                propertyRef = JBox_MakePropertyRef(objectRef, "value");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value cv_in_pan_value = iPropertyDiffs[i].fCurrentValue;
                    curData->cv_in_pan_value = (double)JBox_GetNumber(cv_in_pan_value);
                    if (curData->cv_in_pan_value > 1.0) curData->cv_in_pan_value = 1.0;
                    if (curData->cv_in_pan_value < -1.0) curData->cv_in_pan_value = -1.0;
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_inputs/cv_in_level");
                propertyRef = JBox_MakePropertyRef(objectRef, "value");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value cv_in_level_value = iPropertyDiffs[i].fCurrentValue;
                    curData->cv_in_level_value = (double)JBox_GetNumber(cv_in_level_value);
                    if (curData->cv_in_level_value > 1.0) curData->cv_in_level_value = 1.0;
                    if (curData->cv_in_level_value < -1.0) curData->cv_in_level_value = -1.0;
                    continue;
                }
                WriteDebug("Error: Tag %d, Key %s\n", iPropertyDiffs[i].fPropertyTag, iPropertyDiffs[i].fPropertyRef.fKey);
            }
            else if (kJBox_CVInputConnected == iPropertyDiffs[i].fPropertyTag) {
                TJBox_ObjectRef objectRef;
                TJBox_PropertyRef propertyRef;
                objectRef = JBox_GetMotherboardObjectRef("/cv_inputs/cv_in_envelope_1");
                propertyRef = JBox_MakePropertyRef(objectRef, "connected");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value cv_in_envelope_1_connected = iPropertyDiffs[i].fCurrentValue;
                    curData->cv_in_envelope_1_connected = JBox_GetBoolean(cv_in_envelope_1_connected) != 0;
                    WriteDebug("CV Input Envelope 1 Connected: %s\n", bool_names[curData->cv_in_envelope_1_connected]);
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_inputs/cv_in_envelope_2");
                propertyRef = JBox_MakePropertyRef(objectRef, "connected");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value cv_in_envelope_2_connected = iPropertyDiffs[i].fCurrentValue;
                    curData->cv_in_envelope_2_connected = JBox_GetBoolean(cv_in_envelope_2_connected) != 0;
                    WriteDebug("CV Input Envelope 2 Connected: %s\n", bool_names[curData->cv_in_envelope_2_connected]);
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_inputs/cv_in_envelope_3");
                propertyRef = JBox_MakePropertyRef(objectRef, "connected");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value cv_in_envelope_3_connected = iPropertyDiffs[i].fCurrentValue;
                    curData->cv_in_envelope_3_connected = JBox_GetBoolean(cv_in_envelope_3_connected) != 0;
                    WriteDebug("CV Input Envelope 3 Connected: %s\n", bool_names[curData->cv_in_envelope_3_connected]);
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_inputs/cv_in_envelope_4");
                propertyRef = JBox_MakePropertyRef(objectRef, "connected");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value cv_in_envelope_4_connected = iPropertyDiffs[i].fCurrentValue;
                    curData->cv_in_envelope_4_connected = JBox_GetBoolean(cv_in_envelope_4_connected) != 0;
                    WriteDebug("CV Input Envelope 4 Connected: %s\n", bool_names[curData->cv_in_envelope_4_connected]);
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_inputs/cv_in_envelope_5");
                propertyRef = JBox_MakePropertyRef(objectRef, "connected");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value cv_in_envelope_5_connected = iPropertyDiffs[i].fCurrentValue;
                    curData->cv_in_envelope_5_connected = JBox_GetBoolean(cv_in_envelope_5_connected) != 0;
                    WriteDebug("CV Input Envelope 5 Connected: %s\n", bool_names[curData->cv_in_envelope_5_connected]);
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_inputs/cv_in_envelope_6");
                propertyRef = JBox_MakePropertyRef(objectRef, "connected");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value cv_in_envelope_6_connected = iPropertyDiffs[i].fCurrentValue;
                    curData->cv_in_envelope_6_connected = JBox_GetBoolean(cv_in_envelope_6_connected) != 0;
                    WriteDebug("CV Input Envelope 6 Connected: %s\n", bool_names[curData->cv_in_envelope_6_connected]);
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_inputs/cv_in_envelope_7");
                propertyRef = JBox_MakePropertyRef(objectRef, "connected");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value cv_in_envelope_7_connected = iPropertyDiffs[i].fCurrentValue;
                    curData->cv_in_envelope_7_connected = JBox_GetBoolean(cv_in_envelope_7_connected) != 0;
                    WriteDebug("CV Input Envelope 7 Connected: %s\n", bool_names[curData->cv_in_envelope_7_connected]);
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_inputs/cv_in_envelope_8");
                propertyRef = JBox_MakePropertyRef(objectRef, "connected");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value cv_in_envelope_8_connected = iPropertyDiffs[i].fCurrentValue;
                    curData->cv_in_envelope_8_connected = JBox_GetBoolean(cv_in_envelope_8_connected) != 0;
                    WriteDebug("CV Input Envelope 8 Connected: %s\n", bool_names[curData->cv_in_envelope_8_connected]);
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_inputs/cv_in_pan");
                propertyRef = JBox_MakePropertyRef(objectRef, "connected");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value cv_in_pan_connected = iPropertyDiffs[i].fCurrentValue;
                    curData->cv_in_pan_connected = JBox_GetBoolean(cv_in_pan_connected) != 0;
                    WriteDebug("CV Input Pan Connected: %s\n", bool_names[curData->cv_in_pan_connected]);
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_inputs/cv_in_level");
                propertyRef = JBox_MakePropertyRef(objectRef, "connected");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value cv_in_level_connected = iPropertyDiffs[i].fCurrentValue;
                    curData->cv_in_level_connected = JBox_GetBoolean(cv_in_level_connected) != 0;
                    WriteDebug("CV Input Level Connected: %s\n", bool_names[curData->cv_in_level_connected]);
                    continue;
                }
                WriteDebug("Error: Tag %d, Key %s\n", iPropertyDiffs[i].fPropertyTag, iPropertyDiffs[i].fPropertyRef.fKey);
            }
            else {
                TJBox_ObjectRef customPropertiesRef = JBox_GetMotherboardObjectRef("/custom_properties");
                TJBox_PropertyRef propertyRef = JBox_MakePropertyRef(customPropertiesRef, "builtin_onoffbypass");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    if (!myInstance->crossfade) {
                        // Swap Data
                        data_t *swapData = prevData;
                        prevData = curData;
                        curData = swapData;
                        // Swap DSP
                        dsp_t *swapDSP = prevDSP;
                        prevDSP = curDSP;
                        curDSP = swapDSP;
                        // Initialize
                        curData->copy(prevData);
                        curDSP->init(prevDSP);
                        // Start cross fade
                        myInstance->crossfade = true;
                        myInstance->crossfade_counter = 0.0;
                        myInstance->crossfade_increment = (double)100;
                    }
                    TJBox_Value onoffbypass = iPropertyDiffs[i].fCurrentValue;
                    curData->onoffbypass = (int)JBox_GetNumber(onoffbypass);
                    WriteDebug("onoffbypass: %s\n", onoffbypass_names[curData->onoffbypass]);
                }
                else {
                    WriteDebug("Error: Tag %d, Key %s\n", iPropertyDiffs[i].fPropertyTag, iPropertyDiffs[i].fPropertyRef.fKey);
                }
            }
        }
    }
    // Apply CV In
    // Unfiltered Values
    curData->curve_value = curData->curve + 1;
    curData->audio_in_pan_trim_value = (double)(0 + 127*curData->audio_in_pan_trim);
    curData->audio_in_level_trim_value = (double)(0 + 127*curData->audio_in_level_trim);
    // Get Buffer Data
    if (curData->audio_in_left_1_connected && (curData->onoffbypass != 0 || myInstance->crossfade_counter != curData->system_sample_rate)) {
        JBox_GetDSPBufferData(myBuffers->audio_in_left_1_buffer, 0, myBuffers->audio_in_left_1_sample_count, (TJBox_AudioSample *)myBuffers->audio_in_left_1_samples);
        if (myInstance->crossfade) {
            JBox_GetDSPBufferData(myBuffers->audio_in_left_1_buffer, 0, myBuffers->audio_in_left_1_sample_count, (TJBox_AudioSample *)myBuffers->audio_in_left_1_samples_prev);
        }
    }
    if (curData->audio_in_right_1_connected && (curData->onoffbypass != 0 || myInstance->crossfade_counter != curData->system_sample_rate)) {
        JBox_GetDSPBufferData(myBuffers->audio_in_right_1_buffer, 0, myBuffers->audio_in_right_1_sample_count, (TJBox_AudioSample *)myBuffers->audio_in_right_1_samples);
        if (myInstance->crossfade) {
            JBox_GetDSPBufferData(myBuffers->audio_in_right_1_buffer, 0, myBuffers->audio_in_right_1_sample_count, (TJBox_AudioSample *)myBuffers->audio_in_right_1_samples_prev);
        }
    }
    if (curData->audio_in_left_2_connected && (curData->onoffbypass != 0 || myInstance->crossfade_counter != curData->system_sample_rate)) {
        JBox_GetDSPBufferData(myBuffers->audio_in_left_2_buffer, 0, myBuffers->audio_in_left_2_sample_count, (TJBox_AudioSample *)myBuffers->audio_in_left_2_samples);
        if (myInstance->crossfade) {
            JBox_GetDSPBufferData(myBuffers->audio_in_left_2_buffer, 0, myBuffers->audio_in_left_2_sample_count, (TJBox_AudioSample *)myBuffers->audio_in_left_2_samples_prev);
        }
    }
    if (curData->audio_in_right_2_connected && (curData->onoffbypass != 0 || myInstance->crossfade_counter != curData->system_sample_rate)) {
        JBox_GetDSPBufferData(myBuffers->audio_in_right_2_buffer, 0, myBuffers->audio_in_right_2_sample_count, (TJBox_AudioSample *)myBuffers->audio_in_right_2_samples);
        if (myInstance->crossfade) {
            JBox_GetDSPBufferData(myBuffers->audio_in_right_2_buffer, 0, myBuffers->audio_in_right_2_sample_count, (TJBox_AudioSample *)myBuffers->audio_in_right_2_samples_prev);
        }
    }
    if (curData->audio_in_left_3_connected && (curData->onoffbypass != 0 || myInstance->crossfade_counter != curData->system_sample_rate)) {
        JBox_GetDSPBufferData(myBuffers->audio_in_left_3_buffer, 0, myBuffers->audio_in_left_3_sample_count, (TJBox_AudioSample *)myBuffers->audio_in_left_3_samples);
        if (myInstance->crossfade) {
            JBox_GetDSPBufferData(myBuffers->audio_in_left_3_buffer, 0, myBuffers->audio_in_left_3_sample_count, (TJBox_AudioSample *)myBuffers->audio_in_left_3_samples_prev);
        }
    }
    if (curData->audio_in_right_3_connected && (curData->onoffbypass != 0 || myInstance->crossfade_counter != curData->system_sample_rate)) {
        JBox_GetDSPBufferData(myBuffers->audio_in_right_3_buffer, 0, myBuffers->audio_in_right_3_sample_count, (TJBox_AudioSample *)myBuffers->audio_in_right_3_samples);
        if (myInstance->crossfade) {
            JBox_GetDSPBufferData(myBuffers->audio_in_right_3_buffer, 0, myBuffers->audio_in_right_3_sample_count, (TJBox_AudioSample *)myBuffers->audio_in_right_3_samples_prev);
        }
    }
    if (curData->audio_in_left_4_connected && (curData->onoffbypass != 0 || myInstance->crossfade_counter != curData->system_sample_rate)) {
        JBox_GetDSPBufferData(myBuffers->audio_in_left_4_buffer, 0, myBuffers->audio_in_left_4_sample_count, (TJBox_AudioSample *)myBuffers->audio_in_left_4_samples);
        if (myInstance->crossfade) {
            JBox_GetDSPBufferData(myBuffers->audio_in_left_4_buffer, 0, myBuffers->audio_in_left_4_sample_count, (TJBox_AudioSample *)myBuffers->audio_in_left_4_samples_prev);
        }
    }
    if (curData->audio_in_right_4_connected && (curData->onoffbypass != 0 || myInstance->crossfade_counter != curData->system_sample_rate)) {
        JBox_GetDSPBufferData(myBuffers->audio_in_right_4_buffer, 0, myBuffers->audio_in_right_4_sample_count, (TJBox_AudioSample *)myBuffers->audio_in_right_4_samples);
        if (myInstance->crossfade) {
            JBox_GetDSPBufferData(myBuffers->audio_in_right_4_buffer, 0, myBuffers->audio_in_right_4_sample_count, (TJBox_AudioSample *)myBuffers->audio_in_right_4_samples_prev);
        }
    }
    if (curData->audio_in_left_5_connected && (curData->onoffbypass != 0 || myInstance->crossfade_counter != curData->system_sample_rate)) {
        JBox_GetDSPBufferData(myBuffers->audio_in_left_5_buffer, 0, myBuffers->audio_in_left_5_sample_count, (TJBox_AudioSample *)myBuffers->audio_in_left_5_samples);
        if (myInstance->crossfade) {
            JBox_GetDSPBufferData(myBuffers->audio_in_left_5_buffer, 0, myBuffers->audio_in_left_5_sample_count, (TJBox_AudioSample *)myBuffers->audio_in_left_5_samples_prev);
        }
    }
    if (curData->audio_in_right_5_connected && (curData->onoffbypass != 0 || myInstance->crossfade_counter != curData->system_sample_rate)) {
        JBox_GetDSPBufferData(myBuffers->audio_in_right_5_buffer, 0, myBuffers->audio_in_right_5_sample_count, (TJBox_AudioSample *)myBuffers->audio_in_right_5_samples);
        if (myInstance->crossfade) {
            JBox_GetDSPBufferData(myBuffers->audio_in_right_5_buffer, 0, myBuffers->audio_in_right_5_sample_count, (TJBox_AudioSample *)myBuffers->audio_in_right_5_samples_prev);
        }
    }
    if (curData->audio_in_left_6_connected && (curData->onoffbypass != 0 || myInstance->crossfade_counter != curData->system_sample_rate)) {
        JBox_GetDSPBufferData(myBuffers->audio_in_left_6_buffer, 0, myBuffers->audio_in_left_6_sample_count, (TJBox_AudioSample *)myBuffers->audio_in_left_6_samples);
        if (myInstance->crossfade) {
            JBox_GetDSPBufferData(myBuffers->audio_in_left_6_buffer, 0, myBuffers->audio_in_left_6_sample_count, (TJBox_AudioSample *)myBuffers->audio_in_left_6_samples_prev);
        }
    }
    if (curData->audio_in_right_6_connected && (curData->onoffbypass != 0 || myInstance->crossfade_counter != curData->system_sample_rate)) {
        JBox_GetDSPBufferData(myBuffers->audio_in_right_6_buffer, 0, myBuffers->audio_in_right_6_sample_count, (TJBox_AudioSample *)myBuffers->audio_in_right_6_samples);
        if (myInstance->crossfade) {
            JBox_GetDSPBufferData(myBuffers->audio_in_right_6_buffer, 0, myBuffers->audio_in_right_6_sample_count, (TJBox_AudioSample *)myBuffers->audio_in_right_6_samples_prev);
        }
    }
    if (curData->audio_in_left_7_connected && (curData->onoffbypass != 0 || myInstance->crossfade_counter != curData->system_sample_rate)) {
        JBox_GetDSPBufferData(myBuffers->audio_in_left_7_buffer, 0, myBuffers->audio_in_left_7_sample_count, (TJBox_AudioSample *)myBuffers->audio_in_left_7_samples);
        if (myInstance->crossfade) {
            JBox_GetDSPBufferData(myBuffers->audio_in_left_7_buffer, 0, myBuffers->audio_in_left_7_sample_count, (TJBox_AudioSample *)myBuffers->audio_in_left_7_samples_prev);
        }
    }
    if (curData->audio_in_right_7_connected && (curData->onoffbypass != 0 || myInstance->crossfade_counter != curData->system_sample_rate)) {
        JBox_GetDSPBufferData(myBuffers->audio_in_right_7_buffer, 0, myBuffers->audio_in_right_7_sample_count, (TJBox_AudioSample *)myBuffers->audio_in_right_7_samples);
        if (myInstance->crossfade) {
            JBox_GetDSPBufferData(myBuffers->audio_in_right_7_buffer, 0, myBuffers->audio_in_right_7_sample_count, (TJBox_AudioSample *)myBuffers->audio_in_right_7_samples_prev);
        }
    }
    if (curData->audio_in_left_8_connected && (curData->onoffbypass != 0 || myInstance->crossfade_counter != curData->system_sample_rate)) {
        JBox_GetDSPBufferData(myBuffers->audio_in_left_8_buffer, 0, myBuffers->audio_in_left_8_sample_count, (TJBox_AudioSample *)myBuffers->audio_in_left_8_samples);
        if (myInstance->crossfade) {
            JBox_GetDSPBufferData(myBuffers->audio_in_left_8_buffer, 0, myBuffers->audio_in_left_8_sample_count, (TJBox_AudioSample *)myBuffers->audio_in_left_8_samples_prev);
        }
    }
    if (curData->audio_in_right_8_connected && (curData->onoffbypass != 0 || myInstance->crossfade_counter != curData->system_sample_rate)) {
        JBox_GetDSPBufferData(myBuffers->audio_in_right_8_buffer, 0, myBuffers->audio_in_right_8_sample_count, (TJBox_AudioSample *)myBuffers->audio_in_right_8_samples);
        if (myInstance->crossfade) {
            JBox_GetDSPBufferData(myBuffers->audio_in_right_8_buffer, 0, myBuffers->audio_in_right_8_sample_count, (TJBox_AudioSample *)myBuffers->audio_in_right_8_samples_prev);
        }
    }
    if (curData->audio_in_pan_connected && (curData->onoffbypass != 0 || myInstance->crossfade_counter != curData->system_sample_rate)) {
        JBox_GetDSPBufferData(myBuffers->audio_in_pan_buffer, 0, myBuffers->audio_in_pan_sample_count, (TJBox_AudioSample *)myBuffers->audio_in_pan_samples);
        if (myInstance->crossfade) {
            JBox_GetDSPBufferData(myBuffers->audio_in_pan_buffer, 0, myBuffers->audio_in_pan_sample_count, (TJBox_AudioSample *)myBuffers->audio_in_pan_samples_prev);
        }
    }
    if (curData->audio_in_level_connected && (curData->onoffbypass != 0 || myInstance->crossfade_counter != curData->system_sample_rate)) {
        JBox_GetDSPBufferData(myBuffers->audio_in_level_buffer, 0, myBuffers->audio_in_level_sample_count, (TJBox_AudioSample *)myBuffers->audio_in_level_samples);
        if (myInstance->crossfade) {
            JBox_GetDSPBufferData(myBuffers->audio_in_level_buffer, 0, myBuffers->audio_in_level_sample_count, (TJBox_AudioSample *)myBuffers->audio_in_level_samples_prev);
        }
    }
    // DSP Processing
    TJBox_AudioSample *in_samples[] = {
        myBuffers->audio_in_left_1_samples,
        myBuffers->audio_in_right_1_samples,
        myBuffers->audio_in_left_2_samples,
        myBuffers->audio_in_right_2_samples,
        myBuffers->audio_in_left_3_samples,
        myBuffers->audio_in_right_3_samples,
        myBuffers->audio_in_left_4_samples,
        myBuffers->audio_in_right_4_samples,
        myBuffers->audio_in_left_5_samples,
        myBuffers->audio_in_right_5_samples,
        myBuffers->audio_in_left_6_samples,
        myBuffers->audio_in_right_6_samples,
        myBuffers->audio_in_left_7_samples,
        myBuffers->audio_in_right_7_samples,
        myBuffers->audio_in_left_8_samples,
        myBuffers->audio_in_right_8_samples,
        myBuffers->audio_in_pan_samples,
        myBuffers->audio_in_level_samples,
    };
    TJBox_AudioSample *out_samples[] = {
        myBuffers->audio_out_left_samples,
        myBuffers->audio_out_right_samples,
    };
    curDSP->process(in_samples, out_samples, BATCH_SIZE);
    if (myInstance->crossfade) {
        // cross fade
        TJBox_AudioSample *in_samples_prev[] = {
            myBuffers->audio_in_left_1_samples_prev,
            myBuffers->audio_in_right_1_samples_prev,
            myBuffers->audio_in_left_2_samples_prev,
            myBuffers->audio_in_right_2_samples_prev,
            myBuffers->audio_in_left_3_samples_prev,
            myBuffers->audio_in_right_3_samples_prev,
            myBuffers->audio_in_left_4_samples_prev,
            myBuffers->audio_in_right_4_samples_prev,
            myBuffers->audio_in_left_5_samples_prev,
            myBuffers->audio_in_right_5_samples_prev,
            myBuffers->audio_in_left_6_samples_prev,
            myBuffers->audio_in_right_6_samples_prev,
            myBuffers->audio_in_left_7_samples_prev,
            myBuffers->audio_in_right_7_samples_prev,
            myBuffers->audio_in_left_8_samples_prev,
            myBuffers->audio_in_right_8_samples_prev,
            myBuffers->audio_in_pan_samples_prev,
            myBuffers->audio_in_level_samples_prev,
        };
        TJBox_AudioSample *out_samples_prev[] = {
            myBuffers->audio_out_left_samples_prev,
            myBuffers->audio_out_right_samples_prev,
        };
        prevDSP->process(in_samples_prev, out_samples_prev, BATCH_SIZE);
        for (int i = 0; i < BATCH_SIZE; i++) {
            double cross_fader = (double)myInstance->crossfade_counter/curData->system_sample_rate;
            myBuffers->audio_out_left_samples[i] = (TJBox_AudioSample)(cross_fader*myBuffers->audio_out_left_samples[i] + (1.0-cross_fader)*myBuffers->audio_out_left_samples_prev[i]);
            myBuffers->audio_out_right_samples[i] = (TJBox_AudioSample)(cross_fader*myBuffers->audio_out_right_samples[i] + (1.0-cross_fader)*myBuffers->audio_out_right_samples_prev[i]);
            if (myInstance->crossfade_counter < curData->system_sample_rate) {
                myInstance->crossfade_counter += myInstance->crossfade_increment;
            }
        }
        if (myInstance->crossfade_counter >= curData->system_sample_rate) {
            myInstance->crossfade = false;
        }
    }
    // Silence Detection
    bool audio_out_left_silent = true;
    for (int i = 0; i < myBuffers->audio_out_left_sample_count; i++) {
        if (myBuffers->audio_out_left_samples[i] > kJBox_SilentThreshold || -myBuffers->audio_out_left_samples[i] > kJBox_SilentThreshold) {
            audio_out_left_silent = false;
            break;
        }
    }
    if (!audio_out_left_silent) {
        JBox_SetDSPBufferData(myBuffers->audio_out_left_buffer, 0, myBuffers->audio_out_left_sample_count, (TJBox_AudioSample *)myBuffers->audio_out_left_samples);
    }
    bool audio_out_right_silent = true;
    for (int i = 0; i < myBuffers->audio_out_right_sample_count; i++) {
        if (myBuffers->audio_out_right_samples[i] > kJBox_SilentThreshold || -myBuffers->audio_out_right_samples[i] > kJBox_SilentThreshold) {
            audio_out_right_silent = false;
            break;
        }
    }
    if (!audio_out_right_silent) {
        JBox_SetDSPBufferData(myBuffers->audio_out_right_buffer, 0, myBuffers->audio_out_right_sample_count, (TJBox_AudioSample *)myBuffers->audio_out_right_samples);
    }
    bool outDiff = false;
    // Write RT Owner
    if (curOutputs->left_meter != prevOutputs->left_meter) {
        TJBox_ObjectRef objectRef = JBox_GetMotherboardObjectRef("/custom_properties");
        if (curOutputs->left_meter > 1) {
            JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[left_meter], 1);
        }
        else if (curOutputs->left_meter < 0) {
            JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[left_meter], 0);
        }
        else {
            JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[left_meter], curOutputs->left_meter);
        }
        outDiff = true;
    }
    if (curOutputs->right_meter != prevOutputs->right_meter) {
        TJBox_ObjectRef objectRef = JBox_GetMotherboardObjectRef("/custom_properties");
        if (curOutputs->right_meter > 1) {
            JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[right_meter], 1);
        }
        else if (curOutputs->right_meter < 0) {
            JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[right_meter], 0);
        }
        else {
            JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[right_meter], curOutputs->right_meter);
        }
        outDiff = true;
    }
    if (curOutputs->lamp_1 != prevOutputs->lamp_1) {
        TJBox_ObjectRef objectRef = JBox_GetMotherboardObjectRef("/custom_properties");
        if (curOutputs->lamp_1 > 1) {
            JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[lamp_1], 1);
        }
        else if (curOutputs->lamp_1 < 0) {
            JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[lamp_1], 0);
        }
        else {
            JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[lamp_1], curOutputs->lamp_1);
        }
        outDiff = true;
    }
    if (curOutputs->lamp_2 != prevOutputs->lamp_2) {
        TJBox_ObjectRef objectRef = JBox_GetMotherboardObjectRef("/custom_properties");
        if (curOutputs->lamp_2 > 1) {
            JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[lamp_2], 1);
        }
        else if (curOutputs->lamp_2 < 0) {
            JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[lamp_2], 0);
        }
        else {
            JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[lamp_2], curOutputs->lamp_2);
        }
        outDiff = true;
    }
    if (curOutputs->lamp_3 != prevOutputs->lamp_3) {
        TJBox_ObjectRef objectRef = JBox_GetMotherboardObjectRef("/custom_properties");
        if (curOutputs->lamp_3 > 1) {
            JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[lamp_3], 1);
        }
        else if (curOutputs->lamp_3 < 0) {
            JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[lamp_3], 0);
        }
        else {
            JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[lamp_3], curOutputs->lamp_3);
        }
        outDiff = true;
    }
    if (curOutputs->lamp_4 != prevOutputs->lamp_4) {
        TJBox_ObjectRef objectRef = JBox_GetMotherboardObjectRef("/custom_properties");
        if (curOutputs->lamp_4 > 1) {
            JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[lamp_4], 1);
        }
        else if (curOutputs->lamp_4 < 0) {
            JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[lamp_4], 0);
        }
        else {
            JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[lamp_4], curOutputs->lamp_4);
        }
        outDiff = true;
    }
    if (curOutputs->lamp_5 != prevOutputs->lamp_5) {
        TJBox_ObjectRef objectRef = JBox_GetMotherboardObjectRef("/custom_properties");
        if (curOutputs->lamp_5 > 1) {
            JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[lamp_5], 1);
        }
        else if (curOutputs->lamp_5 < 0) {
            JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[lamp_5], 0);
        }
        else {
            JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[lamp_5], curOutputs->lamp_5);
        }
        outDiff = true;
    }
    if (curOutputs->lamp_6 != prevOutputs->lamp_6) {
        TJBox_ObjectRef objectRef = JBox_GetMotherboardObjectRef("/custom_properties");
        if (curOutputs->lamp_6 > 1) {
            JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[lamp_6], 1);
        }
        else if (curOutputs->lamp_6 < 0) {
            JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[lamp_6], 0);
        }
        else {
            JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[lamp_6], curOutputs->lamp_6);
        }
        outDiff = true;
    }
    if (curOutputs->lamp_7 != prevOutputs->lamp_7) {
        TJBox_ObjectRef objectRef = JBox_GetMotherboardObjectRef("/custom_properties");
        if (curOutputs->lamp_7 > 1) {
            JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[lamp_7], 1);
        }
        else if (curOutputs->lamp_7 < 0) {
            JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[lamp_7], 0);
        }
        else {
            JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[lamp_7], curOutputs->lamp_7);
        }
        outDiff = true;
    }
    if (curOutputs->lamp_8 != prevOutputs->lamp_8) {
        TJBox_ObjectRef objectRef = JBox_GetMotherboardObjectRef("/custom_properties");
        if (curOutputs->lamp_8 > 1) {
            JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[lamp_8], 1);
        }
        else if (curOutputs->lamp_8 < 0) {
            JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[lamp_8], 0);
        }
        else {
            JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[lamp_8], curOutputs->lamp_8);
        }
        outDiff = true;
    }
    if (curOutputs->lamp_clip != prevOutputs->lamp_clip) {
        TJBox_ObjectRef objectRef = JBox_GetMotherboardObjectRef("/custom_properties");
        if (curOutputs->lamp_clip > 1) {
            JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[lamp_clip], 1);
        }
        else if (curOutputs->lamp_clip < 0) {
            JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[lamp_clip], 0);
        }
        else {
            JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[lamp_clip], curOutputs->lamp_clip);
        }
        outDiff = true;
    }
    // Write CV Output
    if (outDiff) {
        // Update previous outputs
        prevOutputs->copy(curOutputs);
    }
    // Store Data pointers
    myInstance->data_cur = curData;
    myInstance->data_prev = prevData;
    myInstance->outputs_cur = curOutputs;
    myInstance->outputs_prev = prevOutputs;
    // Store DSP pointers
    myInstance->dsp_cur = curDSP;
    myInstance->dsp_prev = prevDSP;
}


