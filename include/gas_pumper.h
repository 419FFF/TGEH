#ifndef GAS_PUMPER_H
#define GAS_PUMPER_H

struct GasPumperState {
    unsigned int unk_0x00;
    unsigned int state;
    unsigned int unk_0x08[11];
    unsigned int unk_0x34;
    unsigned int unk_0x38[11];
    unsigned int param0;
    unsigned int path;
    unsigned int controller;
    unsigned int unk_0x70[5];
    unsigned int sampleCount;
    char unk_0x88[0x11];
    char unk_0x99;
    char unk_0x9a;
    char unk_0x9b[0x1bd];
    unsigned int pumpGas;
    unsigned int flipOnHead;
    unsigned int headStruggle;
    unsigned int flipUpright;
    unsigned int squashDeath;
    unsigned int emitterObject;
    unsigned int emitter;
    unsigned int unk_0x274;
    unsigned int unk_0x278;
};

enum { GAS_PUMPER_INITIAL_STATE = 5 };

#endif
