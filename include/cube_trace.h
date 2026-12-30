#pragma once

struct CubePuzzleObject {
    char unk_0x00[0x2c];
    int node;
};

enum CubeTraceState {
    CUBE_TRACE_INIT = 0,
    CUBE_TRACE_TRACKING = 1
};

const float CUBE_TRACE_GOAL_RADIUS = 1.5f;
const float CUBE_TRACE_FINAL_PROGRESS = 0.99f;
