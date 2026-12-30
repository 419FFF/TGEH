#ifndef GAS_PUMP_H
#define GAS_PUMP_H

struct GasPumpState {
    int emitter;
    int emitterData;
    int standFrames;
    int pumpAnimation;
    float unk_10;
    union {
        float scale;
        int scaleBits;
    };
    unsigned char active;
    unsigned char unk_19;
    unsigned char useDefaultScale;
    unsigned char unk_1b;
};

struct GasPump {
    char unk_00[0x2c];
    int model;
    char unk_30[0xe0];
    GasPumpState *state;
};

#endif
