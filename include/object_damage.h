#pragma once

struct ObjectEventVector { float x, y, z; };

struct ObjectPositionEvent {
    int id;
    int object;
    ObjectEventVector pos;
    ObjectEventVector dir;
};

struct ReactionClip {
    unsigned int start, end;
    float speed;
};

struct DamagePlayback {
    ObjectEventVector position;
    int unkC;
    int eventId;
    float duration;
    char unk18[0xc];
    char hitPending;
};

struct DamageState {
    char unk0[0x20];
    int state;
};

enum { DAMAGE_HIT = 9, DAMAGE_DEATH = 10 };
