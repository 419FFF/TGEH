#pragma once

struct FrenzyEnemyState {
    int state;
    int alertFrames;
    int warningFrames;
    int hitFrames;
    int deathFrames;
    int wakeAnimation;
    int frenzyAnimation;
    int attackItem;
    int attackLength;
    int unk_0x24[3];
    float initialTransform[4][4];
    float sightRange;
    float hearingRange;
    float attackRange;
    int unk_0x7c[4];
    float initialHeading;
    int unk_0x90;
    int unk_0x94;
    int unk_0x98[2];
};
