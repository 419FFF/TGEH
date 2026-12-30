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
enum GingerAction {
    GINGER_RUN_SUBSTATE = 0,
    GINGER_HIT = 8
};

struct GingerState {
    int action;
    int unk04[8];
    ReactionClip *hitClip;
    int unk28[30];
    int substate;
};

enum { GINGER_DEFEATED = 0x81 };

struct GingerDamage {
    DamagePlayback playback;
    char unk25[3];
    int hitType;
    float multiplier[10];
};
