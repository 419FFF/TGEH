/* 3 functions from 0x000156D0 to 0x00015F29, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include <xmmintrin.h>
#include "object_damage.h"


#pragma optimize("y", on)
/* Advances this object's state machine by one frame. The state block is at object + 0x110,
   and its first word is the phase: 0 starts the object, 1 runs until its playback ends,
   3 and 4 start the clip and work out the path between its start and end poses, 5 moves
   the height toward the next keyframe, and 6 waits for the clip to finish. */
void object_update_state(char* object)
{
    void asset_list_load(...);
    void state_enter(...);
    void func_00056C00(...);
    void func_00047960(...);
    void object_start_reaction_timer(void*, float, int, int);
    int* object_get_property(...);
    void anim_play(...);
    int anim_is_playing(...);
    void mesh_get_bone_matrix(...);
    void func_0012E6D0(...);
    void node_copy_front_matrix(...);
    void func_0012F610(...);
    void func_0012E590(...);
    void node_set_matrix(...);
    void node_commit_matrix(...);
    float angle_from_xz(...);
    void func_00047DA0(void*, int, float, int, int, void*);
    void func_000476A0(...);
    void func_000475E0(...);
    float object_get_scaled_damage(char*);
    extern char D_001D2A74, D_001D2A60, D_001D2A54, str_animation_frames_death;
    extern float D_001D27F4, frame_time, D_001D28E4, float_0_0, D_001D290C;
    extern void (*g_objectEventCallback)(void*);

    __m128 aligned = _mm_setzero_ps();
    int* state = *(int**)(object + 0x110);
    switch (state[0]) {
    case 0:
        state[0] = 1;
        asset_list_load(object, state + 2);
        state[2] = 0;
        state_enter(object, state + 2);
    case 1: {
        func_00056C00(object, state + 2);
        func_00047960(object, state + 0x1d, state[0x26], 0, 0, 0);
        char* playback = object + 0x150;
        if (playback[0x24]) {
            state[0] = 3;
            object_start_reaction_timer(playback, 2.0f, 1, 1);
            playback[0x24] = 0;
            if (g_objectEventCallback) {
                int event[8];
                event[2] = ((int*)playback)[0];
                event[3] = ((int*)playback)[1];
                event[4] = ((int*)playback)[2];
                ((float*)event)[5] = ((float*)event)[6] = ((float*)event)[7] = 0.0f;
                event[0] = *(int*)(object + 0x160);
                event[1] = (int)object;
                g_objectEventCallback(event);
            }
        }
        break;
    }
    case 3:
    {
        int* clip = object_get_property(object, &D_001D2A74, 0);
        anim_play(object + 0x64, 1, clip[0], clip[1], clip[2], 0x3e4ccccd);
        state[0] = 4;
    }
    case 4:
        if (!anim_is_playing(object + 0x64)) {
            int start_pose[16], end_pose[16], matrix[16], direction[3];
            int* position = matrix + 12;
            int* clip = object_get_property(object, &D_001D2A74, 0);
            state[0] = 5;
            anim_play(object + 0x64, 1, clip[0], clip[0], clip[2], 0);
            mesh_get_bone_matrix(*(int*)(object + 0x98), 0, start_pose);
            anim_play(object + 0x64, 1, clip[1], clip[1], clip[2], 0);
            mesh_get_bone_matrix(*(int*)(object + 0x98), 0, end_pose);
            func_0012E6D0(direction, end_pose + 12, start_pose + 12);
            node_copy_front_matrix(*(int*)(object + 0x2c), matrix);
            func_0012F610(direction, matrix);
            func_0012E590(position, direction);
            node_set_matrix(*(int*)(object + 0x2c), matrix, 0);
            node_commit_matrix(*(int*)(object + 0x2c));
            clip = object_get_property(object, &D_001D2A60, 0);
            anim_play(object + 0x64, 2, clip[0], clip[1], clip[2], 0);
            *(float*)(state + 0xb3) = angle_from_xz(matrix[8], matrix[10]);
            clip = object_get_property(object, &D_001D2A54, 0);
            func_00047DA0(state + 0x97, state[1], (double)*(float*)(state + 0x24) * D_001D27F4, -2, clip[0], position);
            state[0xb4] = position[0];
            state[0xb5] = position[1];
            state[0xb6] = position[2];
        }
        break;
    case 5:
    {
        int matrix[16];
        float origin[3], up[3];
        func_000476A0(state + 0x97, state + 0xb4, state + 0xb3);
        up[0] = 0;
        up[1] = 1.0f;
        up[2] = 0;
        origin[0] = 0;
        origin[1] = 0;
        origin[2] = 0;
        func_000475E0(matrix, origin, state + 0xb4, state[0xb3], up);
        int key_index = state[0xab];
        if (key_index == *(int*)state[1])
            key_index = 0;
        float target_height = *(float*)(*(int*)(state[0x97] + 4) + key_index * 16 + 4);
        float* height = (float*)(state + 0xb5);
        float step = D_001D28E4 * *(float*)(state + 0xb2) * frame_time;
        if (*height > target_height) {
            float lowered = *height - step;
            if (lowered > target_height)
                *height = lowered;
            else
                *(int*)height = *(int*)&target_height;
        } else {
            float raised = *height + step;
            if (raised < target_height)
                *height = raised;
            else
                *(int*)height = *(int*)&target_height;
        }
        matrix[13] = state[0xb5];
        node_set_matrix(*(int*)(object + 0x2c), matrix, 0);
        if (object[0x174]) {
            if (object_get_scaled_damage(object) != float_0_0) {
                int* clip = object_get_property(object, &str_animation_frames_death, 0);
                anim_play(object + 0x64, 1, clip[0], clip[1], clip[2], 0x3e4ccccd);
                unsigned int frames = clip[1] - clip[0];
                float duration = (float)frames;
                object_start_reaction_timer(object + 0x150, duration / *(float*)(clip + 2), 0, 0);
                state[0] = 6;
            }
            if (g_objectEventCallback) {
                int event[8];
                event[2] = *(int*)(object + 0x150);
                event[3] = *(int*)(object + 0x154);
                event[4] = *(int*)(object + 0x158);
                ((float*)event)[5] = ((float*)event)[6] = ((float*)event)[7] = 0.0f;
                event[0] = *(int*)(object + 0x160);
                event[1] = (int)object;
                g_objectEventCallback(event);
            }
        }
        break;
    }
    case 6:
        if (!anim_is_playing(object + 0x64))
            state[0] = 7;
        break;
    }
}
#pragma optimize("", on)

#pragma optimize("y", on)
/* Starts a move. Allocates the move state at object + 0x110 and fills it from the object's
   params (speed, duration, and the anim clip), gets the frame count from the duration and speed,
   takes the object's start and end poses from the clip's two keys, sets the move's direction from
   them, and resets the object's direction and rotation fields. */
void _func_00015BC0(int object)
{
  int func_00116A90(...);
  int func_00048720(...);
  extern int D_00307D10;
  int func_0009CC90(...);
  int object_get_property(...);
  extern char str_seen_heard_attack, D_001D2A60, D_001D2ACC, D_001D2AC0, D_001D2AB4, D_001D2AA4, D_001D2A8C;
  int anim_play(...);
  int mesh_get_bone_matrix(...);
  int vec3_sub(...);
  __declspec(align(16)) struct Matrix { float m[4][4]; };
  Matrix start_pose, end_pose;
  int *params = (int *)(object + 0x130);
  int *move;
  float *pos;
  int *clip;
  unsigned int frames;

  move = (int *)func_00116A90(0x15c, 1, 1);
  *(int **)(object + 0x110) = move;
  move[0xb] = params[2];
  move[9] = params[0];
  ((float *)move)[10] = ((float *)params)[1];
  frames = (unsigned int)(((float *)move)[10] / *(float *)(move[9] + 0x74) * 2.0f);
  move[0xf] = func_00048720(D_00307D10, frames, move[9], object);
  move[8] = 0;
  pos = (float *)(func_0009CC90(object, &str_seen_heard_attack) + 0x54);
  ((float *)move)[5] = pos[0];
  ((float *)move)[6] = pos[1];
  ((float *)move)[7] = pos[2];
  pos = (float *)object_get_property(object, &str_seen_heard_attack, 0);
  if (pos != 0) {
    ((float *)move)[5] = pos[0];
    ((float *)move)[6] = pos[1];
    ((float *)move)[7] = pos[2];
  }
  move[0] = object_get_property(object, &D_001D2A60, 0);
  move[1] = object_get_property(object, &D_001D2ACC, 0);
  move[2] = object_get_property(object, &D_001D2AC0, 0);
  move[3] = object_get_property(object, &D_001D2AB4, 0);
  move[4] = object_get_property(object, &D_001D2AA4, 0);
  clip = (int *)object_get_property(object, &D_001D2A8C, 0);
  anim_play(object + 0x64, 1, clip[0], clip[0], clip[2], 0);
  mesh_get_bone_matrix(*(int *)(object + 0x98), 0, &start_pose);
  anim_play(object + 0x64, 1, clip[1], clip[1], clip[2], 0);
  mesh_get_bone_matrix(*(int *)(object + 0x98), 0, &end_pose);
  vec3_sub(move + 0xc, end_pose.m[3], start_pose.m[3]);
  ((float *)move)[0x2a] = 250.0f;
  *(float *)(object + 0x17c) = 0.0f;
  *(float *)(object + 0x180) = 1.0f;
  *(float *)(object + 0x184) = 0.0f;
  *(float *)(object + 0x188) = 0.0f;
  *(float *)(object + 0x18c) = 0.0f;
  *(float *)(object + 0x190) = 0.0f;
  *(float *)(object + 0x194) = 0.0f;
  *(float *)(object + 0x19c) = 0.0f;
  *(float *)(object + 0x198) = 1.0f;
  *(float *)(object + 0x1a0) = 1.0f;
}
// Consume the pending hit and play the hit or death animation if the current state allows damage.
void object_handle_damage_event(int object, int reaction)
{
  int object_start_reaction_timer(int, float, int, int);
  int anim_play(...);
  int object_get_property(...);
  extern void (*g_objectEventCallback)(void *);
  extern undefined prop_current_health, prop_animation_frames_hit, prop_animation_frames_death;
  ObjectPositionEvent event;
  int body = object + 0x150;

  if (*(int *)(reaction + 0x20) == 6 || *(int *)(reaction + 0x20) == 5) {
    if (g_objectEventCallback != 0) {
      event.pos.x = ((ObjectEventVector *)body)->x;
      event.pos.y = ((ObjectEventVector *)body)->y;
      event.pos.z = ((ObjectEventVector *)body)->z;
      event.dir.z = 0.0f;
      event.dir.y = 0.0f;
      event.dir.x = 0.0f;
      event.id = *(int *)(object + 0x160);
      event.object = object;
      g_objectEventCallback(&event);
    }
    float *health = (float *)object_get_property(object, &prop_current_health, 2);
    if (*health > 1.1f) {
      *health = *health - 1.0f;
      ReactionClip *clip = (ReactionClip *)object_get_property(object, &prop_animation_frames_hit, 0);
      anim_play(object + 0x64, 1, clip->start, clip->end, *(int *)&clip->speed, 0x3dcccccd);
      object_start_reaction_timer(body, (float)(clip->end - clip->start) / clip->speed, 1, 1);
      *(int *)(reaction + 0x20) = DAMAGE_HIT;
      *(char *)(body + 0x24) = 0;
      return;
    } else {
      ReactionClip *clip = (ReactionClip *)object_get_property(object, &prop_animation_frames_death, 0);
      anim_play(object + 0x64, 1, clip->start, clip->end, *(int *)&clip->speed, 0x3dcccccd);
      object_start_reaction_timer(body, (float)(clip->end - clip->start) / clip->speed, 0, 0);
      *(int *)(reaction + 0x20) = DAMAGE_DEATH;
      *health = 0.0f;
      *(unsigned short *)(object + 0x10) |= 0x80;
    }
    *(char *)(body + 0x24) = 0;
    return;
  }
  *(char *)(body + 0x24) = 0;
}
#pragma optimize("", on)
