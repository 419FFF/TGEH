/* 3 functions from 0x000156D0 to 0x00015F29, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include <xmmintrin.h>


#pragma optimize("y", on)
void func_000156D0(char* object)
{
    void func_0004FA80(...);
    void func_00056D50(...);
    void func_00056C00(...);
    void enemy_sense_player(...);
    void func_000120B0(void*, float, int, int);
    int* object_get_property(...);
    void anim_play(...);
    int anim_is_playing(...);
    void func_00115170(...);
    void vec3_sub(...);
    void func_00110060(...);
    void vec3_rotate(...);
    void vec3_add_to(...);
    void func_001105E0(...);
    void func_00110000(...);
    float func_00047510(...);
    void func_00047DA0(void*, int, float, int, int, void*);
    void func_000476A0(...);
    void func_000475E0(...);
    float func_00011D40(char*);
    extern char D_001D2A74, D_001D2A60, D_001D2A54, D_001D2A3C;
    extern float D_001D27F4, D_001E461C, D_001D28E4, D_001D27B8, D_001D290C;
    extern void (*D_002EAF80)(void*);

    __m128 aligned = _mm_setzero_ps();
    int* state = *(int**)(object + 0x110);
    switch (state[0]) {
    case 0:
        state[0] = 1;
        func_0004FA80(object, state + 2);
        state[2] = 0;
        func_00056D50(object, state + 2);
    case 1:
        func_00056C00(object, state + 2);
        enemy_sense_player(object, state + 0x1d, state[0x26], 0, 0, 0);
        if (object[0x174]) {
            char* trigger = object + 0x150;
            state[0] = 3;
            func_000120B0(trigger, 2.0f, 1, 1);
            trigger[0x24] = 0;
            if (D_002EAF80) {
                int event[8];
                event[2] = ((int*)trigger)[0];
                event[3] = ((int*)trigger)[1];
                event[4] = ((int*)trigger)[2];
                ((float*)event)[5] = ((float*)event)[6] = ((float*)event)[7] = 0.0f;
                event[0] = *(int*)(object + 0x160);
                event[1] = (int)object;
                D_002EAF80(event);
            }
        }
        break;
    case 3:
    {
        int* clip = object_get_property(object, &D_001D2A74, 0);
        anim_play(object + 0x64, 1, clip[0], clip[1], clip[2], 0x3e4ccccd);
        state[0] = 4;
    }
    case 4:
        if (!anim_is_playing(object + 0x64)) {
            int first[16], last[16], matrix[16], direction[3];
            int* position = matrix + 12;
            int* clip = object_get_property(object, &D_001D2A74, 0);
            state[0] = 5;
            anim_play(object + 0x64, 1, clip[0], clip[0], clip[2], 0);
            func_00115170(*(int*)(object + 0x98), 0, first);
            anim_play(object + 0x64, 1, clip[1], clip[1], clip[2], 0);
            func_00115170(*(int*)(object + 0x98), 0, last);
            vec3_sub(direction, last + 12, first + 12);
            func_00110060(*(int*)(object + 0x2c), matrix);
            vec3_rotate(direction, matrix);
            vec3_add_to(position, direction);
            func_001105E0(*(int*)(object + 0x2c), matrix, 0);
            func_00110000(*(int*)(object + 0x2c));
            clip = object_get_property(object, &D_001D2A60, 0);
            anim_play(object + 0x64, 2, clip[0], clip[1], clip[2], 0);
            *(float*)(state + 0xb3) = func_00047510(matrix[8], matrix[10]);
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
        int index = state[0xab];
        if (index == *(int*)state[1])
            index = 0;
        float target = *(float*)(*(int*)(state[0x97] + 4) + index * 16 + 4);
        float* y = (float*)(state + 0xb5);
        float step = 0.04f * *(float*)(state + 0xb2) * D_001D28E4;
        if (*y > target) {
            float height = *y - step;
            if (height > target)
                *y = height;
            else
                *(int*)y = *(int*)&target;
        } else {
            float height = *y + step;
            if (height < target)
                *y = height;
            else
                *(int*)y = *(int*)&target;
        }
        matrix[13] = state[0xb5];
        func_001105E0(*(int*)(object + 0x2c), matrix, 0);
        if (object[0x174]) {
            if (func_00011D40(object) != (float)(double)D_001D27B8) {
                int* clip = object_get_property(object, &D_001D2A3C, 0);
                anim_play(object + 0x64, 1, clip[0], clip[1], clip[2], 0x3e4ccccd);
                unsigned int frames = clip[1] - clip[0];
                float duration = (float)frames;
                func_000120B0(object + 0x150, duration / *(float*)(clip + 2), 0, 0);
                state[0] = 6;
            }
            if (D_002EAF80) {
                int event[8];
                event[2] = *(int*)(object + 0x150);
                event[3] = *(int*)(object + 0x154);
                event[4] = *(int*)(object + 0x158);
                ((float*)event)[5] = ((float*)event)[6] = ((float*)event)[7] = 0.0f;
                event[0] = *(int*)(object + 0x160);
                event[1] = (int)object;
                D_002EAF80(event);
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

void func_00015BC0(int param_1)
{
  int func_00116A90(...);
  int __ftol2(...);
  int func_00048720(...);
  extern undefined4 D_00307D10;
  int func_0009CC90(...);
  extern undefined D_001D2940;
  int object_get_property(...);
  extern undefined D_001D2A60;
  extern undefined D_001D2ACC;
  extern undefined D_001D2AC0;
  extern undefined D_001D2AB4;
  extern undefined D_001D2AA4;
  extern undefined D_001D2A8C;
  int anim_play(...);
  int func_00115170(...);
  int vec3_sub(...);
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined1 local_90 [48];
  undefined1 local_60 [16];
  undefined1 local_50 [48];
  undefined1 local_20 [28];
  
  puVar1 = (undefined4 *)func_00116A90(0x15c,1,1);
  *(undefined4 **)(param_1 + 0x110) = puVar1;
  puVar1[0xb] = *(undefined4 *)(param_1 + 0x138);
  uVar3 = *(undefined4 *)(param_1 + 0x130);
  puVar1[9] = uVar3;
  puVar1[10] = *(undefined4 *)(param_1 + 0x134);
  uVar2 = __ftol2();
  uVar3 = func_00048720(D_00307D10,uVar2,uVar3,param_1);
  puVar1[0xf] = uVar3;
  puVar1[8] = 0;
  iVar4 = func_0009CC90(param_1,((undefined *)&D_001D2940));
  puVar1[5] = *(undefined4 *)(iVar4 + 0x54);
  puVar1[6] = *(undefined4 *)(iVar4 + 0x58);
  puVar1[7] = *(undefined4 *)(iVar4 + 0x5c);
  puVar5 = (undefined4 *)object_get_property(param_1,((undefined *)&D_001D2940),0);
  if (puVar5 != (undefined4 *)0x0) {
    puVar1[5] = *puVar5;
    puVar1[6] = puVar5[1];
    puVar1[7] = puVar5[2];
  }
  uVar3 = object_get_property(param_1,((undefined *)&D_001D2A60),0);
  *puVar1 = uVar3;
  uVar3 = object_get_property(param_1,((undefined *)&D_001D2ACC),0);
  puVar1[1] = uVar3;
  uVar3 = object_get_property(param_1,((undefined *)&D_001D2AC0),0);
  puVar1[2] = uVar3;
  uVar3 = object_get_property(param_1,((undefined *)&D_001D2AB4),0);
  puVar1[3] = uVar3;
  uVar3 = object_get_property(param_1,((undefined *)&D_001D2AA4),0);
  puVar1[4] = uVar3;
  puVar5 = (undefined4 *)object_get_property(param_1,((undefined *)&D_001D2A8C),0);
  anim_play(param_1 + 100,1,*puVar5,*puVar5,puVar5[2],0);
  func_00115170(*(undefined4 *)(param_1 + 0x98),0,local_90);
  anim_play(param_1 + 100,1,puVar5[1],puVar5[1],puVar5[2],0);
  func_00115170(*(undefined4 *)(param_1 + 0x98),0,local_50);
  vec3_sub(puVar1 + 0xc,local_20,local_60);
  puVar1[0x2a] = 0x437a0000;
  *(undefined4 *)(param_1 + 0x17c) = 0;
  *(undefined4 *)(param_1 + 0x180) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x184) = 0;
  *(undefined4 *)(param_1 + 0x188) = 0;
  *(undefined4 *)(param_1 + 0x18c) = 0;
  *(undefined4 *)(param_1 + 400) = 0;
  *(undefined4 *)(param_1 + 0x194) = 0;
  *(undefined4 *)(param_1 + 0x19c) = 0;
  *(undefined4 *)(param_1 + 0x198) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x1a0) = 0x3f800000;
  return;
}

#pragma optimize("y", on)
void _func_00015DA0(int param_1, int param_2)
{
  int func_000120B0(int, float, int, int);
  int anim_play(...);
  int object_get_property(...);
  extern void (*D_002EAF80)(void *);
  extern undefined D_001D2AF8, D_001D2AE0, D_001D2910;
  struct Vec { float x, y, z; };
  struct Range { unsigned int start, end; float speed; };
  struct { int id; int object; Vec pos; Vec dir; } event;
  int body = param_1 + 0x150;

  if (*(int *)(param_2 + 0x20) == 6 || *(int *)(param_2 + 0x20) == 5) {
    if (D_002EAF80 != 0) {
      event.pos.x = ((Vec *)body)->x;
      event.pos.y = ((Vec *)body)->y;
      event.pos.z = ((Vec *)body)->z;
      event.dir.z = 0.0f;
      event.dir.y = 0.0f;
      event.dir.x = 0.0f;
      event.id = *(int *)(param_1 + 0x160);
      event.object = param_1;
      D_002EAF80(&event);
    }
    float *scale = (float *)object_get_property(param_1, &D_001D2AF8, 2);
    if (*scale > 1.1f) {
      *scale = *scale - 1.0f;
      Range *range = (Range *)object_get_property(param_1, &D_001D2AE0, 0);
      anim_play(param_1 + 0x64, 1, range->start, range->end, *(int *)&range->speed, 0x3dcccccd);
      func_000120B0(body, (float)(range->end - range->start) / range->speed, 1, 1);
      *(int *)(param_2 + 0x20) = 9;
      *(char *)(body + 0x24) = 0;
      return;
    } else {
      Range *range = (Range *)object_get_property(param_1, &D_001D2910, 0);
      anim_play(param_1 + 0x64, 1, range->start, range->end, *(int *)&range->speed, 0x3dcccccd);
      func_000120B0(body, (float)(range->end - range->start) / range->speed, 0, 0);
      *(int *)(param_2 + 0x20) = 10;
      *scale = 0.0f;
      *(unsigned short *)(param_1 + 0x10) |= 0x80;
    }
    *(char *)(body + 0x24) = 0;
    return;
  }
  *(char *)(body + 0x24) = 0;
}
#pragma optimize("", on)
