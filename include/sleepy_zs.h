#pragma once

struct SleepyZsSlot {
    int node;
    int particles;
    int actor;
    int sequence;
    int stopping;
};

struct __declspec(align(16)) SleepyZsMatrix {
    float m[4][4];
};

enum { SLEEPY_ZS_SLOT_COUNT = 5 };
