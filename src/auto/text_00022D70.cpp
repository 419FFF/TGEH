/* 5 functions from 0x00022D70 to 0x00023CE6, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include <xmmintrin.h>
int object_get_property(int,void*,int);
int _func_0009CC90(int,void*);
int state_enter(int,int*);
int _func_00056C00(int,int*);
extern int _D_001D2ACC,_D_001D3518,_D_001D3314,_D_001D2C3C,str_seen_heard_attack;
extern float frame_time,float_0_0,float_1_0;
extern int _D_001D2950,_D_001D34FC,_D_001D34E0,_D_001D3448,_D_0000FFFF,g_sceneRootNode;
int _func_00099EB0(...),_func_00022BD0(...),_func_000A1D10(...),node_unlink(...),node_get_scene(...),node_link(...),_func_000A1F50(...),anim_play(...),_func_00115100(...),mesh_get_bone_matrix(...),node_copy_front_matrix(...),MatrixMultiplyInPlace(...),_func_00130590(...),node_set_matrix(...),node_set_enabled(...),node_commit_matrix(...),_func_000F8FA0(...),_func_00014DB0(...);
float _func_000A1EE0(...);
int object_start_reaction_timer(...),object_release_group_slot(...),_func_00014D90(...),enemy_sense_player(...),_func_0004F1D0(...),anim_is_playing(...),_func_000473B0(...),_func_0012F120(...),_func_00068DA0(...),_func_0013E469(...),sound_find_by_path(...),sound_play(...),_func_0012F5B0(...),vec3_add_to(...),_func_00069540(...),_func_0012F7A0(...),_func_00069E60(...),vec3_sub(...),vec3_rotate(...),vec3_sub_in_place(...);
float object_get_scaled_damage(...),_func_00022C10(...),_func_000A2310(...),_func_00012070(...),fabs_f(...);
extern int D_001D34CC,D_001D34B4,D_001D3498,D_001D347C,D_001D3468,D_001D3454,D_001D3430,D_001D3408,D_001D3420,D_001D2B50,D_001D2C4C;
struct S70 { int d[0x1c]; };
struct EnemyVec { float x, y, z; };
extern float float_half,D_001D342C,D_001D286C,D_001D341C,D_001D3418;

#pragma optimize("y", on)
void func_00022D70(int a, int *p)
{
    int *v;
    int r;
    int s;
    __declspec(align(16)) float m1[16];

    if (p[0] < 9) {
        s = a + 0x150;
        if (*(char *)(s + 0x24)) {
            *(char *)(s + 0x24) = 0;
            object_start_reaction_timer(s, 0x3f800000, 1, 1);
            float d = object_get_scaled_damage(a);
            *(float *)p[0xac] = *(float *)p[0xac] - d;
            if (*(float *)p[0xac] <= 2.0f) {
                object_release_group_slot(a);
                p[0] = 9;
                if (p[0xaf]) {
                    _func_00014D90(p[0xaf]);
                    node_set_enabled(*(int *)(p[0xaf] + 0x2c), 0);
                    p[0xaf] = 0;
                }
            }
        }
    }
    switch (p[0]) {
    case 0:
        p[2] = object_get_property(a, &D_001D34CC, 1);
        p[3] = object_get_property(a, &D_001D34B4, 1);
        p[1] = 0;
        *(int *)p[0xac] = 0x40400000;
        state_enter(a, &p[1]);
        p[0] = 1;
    case 1:
        _func_00056C00(a, &p[1]);
        if ((enemy_sense_player(a, p + 0x1c, 0, 0, 2, 0) & 3) && (char)_func_0004F1D0(a))
            p[0] = 2;
        return;
    case 2:
        v = (int *)object_get_property(a, &D_001D3498, 1);
        anim_play(a + 0x64, 1, v[0], v[1], v[2], 0x3e4ccccd);
        p[0] = 3;
    case 3:
        _func_00022C10(a, p);
        if (anim_is_playing(a + 0x64))
            return;
        v = (int *)object_get_property(a, &D_001D347C, 1);
        anim_play(a + 0x64, 2, v[0], v[1], v[2], 0x3e4ccccd);
        p[0] = 4;
        p[0xb3] = 0;
        return;
    case 4:
        if (!anim_is_playing(a + 0x64)) {
            v = (int *)object_get_property(a, &D_001D347C, 1);
            anim_play(a + 0x64, 2, v[0], v[1], v[2], 0x3e4ccccd);
        }
        _func_00022C10(a, p);
        *(float *)&p[0xb5] += frame_time;
        r = enemy_sense_player(a, p + 0x1c, 0, 0, 0xb, 0);
        if (!(r & 3)) {
            if (*(float *)&p[0xb5] >= float_half) {
                object_release_group_slot(a);
                p[0] = 5;
                return;
            }
        } else {
            p[0xb5] = 0;
        }
        *(float *)&p[0xb3] -= frame_time;
        if (!(r & 0x40))
            return;
        if (*(float *)&p[0xb3] <= 0.0f) {
            p[0] = 7;
            v = (int *)p[0xab];
            anim_play(a + 0x64, 1, v[0], v[1], v[2], 0x3e4ccccd);
        }
        return;
    case 7:
        if (!p[0xaf]) {
            p[0xaf] = _func_00022BD0();
            if (!p[0xaf]) {
                v = (int *)object_get_property(a, &D_001D347C, 1);
                anim_play(a + 0x64, 2, v[0], v[1], v[2], 0x3e4ccccd);
                p[0] = 4;
                return;
            }
            s = *(int *)(p[0xaf] + 0x110);
            *(char *)(s + 0x5c) = *((char *)p + 0x2f5);
            *(int *)(s + 0x48) = 0x3fa00000;
        }
        node_unlink(*(int *)(p[0xaf] + 0x2c), g_sceneRootNode);
        s = node_get_scene(*(int *)(a + 0x2c));
        node_link(*(int *)(s + 0xe0), *(int *)(p[0xaf] + 0x2c), 8);
        p[0] = 8;
    case 8: {
        __declspec(align(16)) float m2[16];
        float t = _func_000A2310(a + 0x64);
        float end = *(float *)object_get_property(a, &D_001D3468, 1);
        float release = *(float *)object_get_property(a, &D_001D3454, 1);
        _func_00022C10(a, p);
        s = _func_00115100(*(int *)(a + 0x98), &_D_001D3448);
        mesh_get_bone_matrix(*(int *)(a + 0x98), s, m1);
        node_copy_front_matrix(*(int *)(a + 0x2c), m2);
        MatrixMultiplyInPlace(m1, m2);
        _func_00130590(m1);
        node_set_matrix(*(int *)(p[0xaf] + 0x2c), m1, 0);
        if (t >= release && (*(unsigned char *)(*(int *)(p[0xaf] + 0x2c) + 0x20) & 1)) {
            node_set_enabled(*(int *)(p[0xaf] + 0x2c), 1);
            node_commit_matrix(*(int *)(p[0xaf] + 0x2c));
            _func_000F8FA0(p[0xaf]);
        }
        if (t >= end) {
            _func_00014DB0(p[0xaf]);
            p[0] = 4;
            p[0xaf] = 0;
            p[0xb3] = p[0xb4];
        }
        return;
    }
    case 5: {
        v = (int *)object_get_property(a, &D_001D3430, 1);
        anim_play(a + 0x64, 1, v[0], v[1], v[2], 0x3dcccccd);
        float turn = _func_00012070(p[0xb7], p[0xb6]);
        if (fabs_f(*(int *)&turn) > D_001D342C) {
            *(float *)&p[0xb6] = *(float *)&p[0xb6] + 3.14159274f;
            _func_000473B0(&p[0xb6]);
            turn = _func_00012070(p[0xb7], p[0xb6]);
        }
        *(float *)&p[0xb8] = turn / ((float)(unsigned int)(v[1] - v[0]) / *(float *)&v[2]);
        p[0] = 6;
    }
    case 6: {
        __declspec(align(16)) float m2[16];
        float q[4];
        if (!anim_is_playing(a + 0x64)) {
            p[0] = 0;
            p[0xb7] = p[0xb6];
        } else {
            *(float *)&p[0xb7] += frame_time * *(float *)&p[0xb8];
        }
        _func_0012F120(m1);
        m1[12] = *(float *)&p[0xa4];
        m1[13] = *(float *)&p[0xa5];
        m1[14] = *(float *)&p[0xa6];
        q[0] = 0.0f;
        q[1] = 1.0f;
        q[2] = 0.0f;
        q[3] = *(float *)&p[0xb7];
        s = _func_00115100(*(int *)(a + 0x98), &D_001D3408);
        mesh_get_bone_matrix(*(int *)(a + 0x98), s, m2);
        MatrixMultiplyInPlace(m2, m1);
        _func_00068DA0(m1, q, 0);
        node_set_matrix(*(int *)(a + 0x2c), m1, 0);
        return;
    }
    case 9: {
        char name[0x80];
        _func_000A1D10(p[0xae], 1, 0, 8, 0x41c00000, 0x3e4ccccd);
        p[0] = 10;
        _func_0013E469(name, &D_001D3420, *(int *)(a + 0xc));
        s = sound_find_by_path(name);
        object_start_reaction_timer(a + 0x150, 0x40000000, 1, 1);
        sound_play(s, 0);
        return;
    }
    case 10:
        if (_func_000A1F50(p[0xae]))
            return;
        p[0] = 11;
        p[0xba] = 0;
    case 11: {
        float move[3];
        float from[4];
        float to[4];
        struct { int unk0; int found; char unk8[0x44]; float y; char unk50[0x30]; } hit;
        struct { char unk0[0x96c]; int count; } list;
        *(float *)&p[0xba] = *(float *)&p[0xba] - frame_time * 3000.0f;
        node_copy_front_matrix(*(int *)(a + 0x2c), m1);
        m1[13] += frame_time * *(float *)&p[0xba];
        node_set_matrix(*(int *)(a + 0x2c), m1, 0);
        _func_0012F5B0(move, p + 0xa8, m1);
        vec3_add_to(m1 + 12, move);
        list.count = 0;
        list.count = _func_00069540(m1 + 12, 0x43480000, &list, node_get_scene(**(int **)(*(int *)(a + 0x2c) + 0x2c)));
        from[0] = *(float *)(a + 0xe8);
        from[1] = *(float *)(a + 0xec);
        from[2] = *(float *)(a + 0xf0);
        _func_0012F7A0(from, m1);
        to[0] = from[0];
        to[1] = from[1];
        to[2] = from[2];
        from[1] += 500.0f;
        to[1] -= *(float *)(a + 0xf8);
        if ((char)_func_00069E60(from, to, &list, &hit, 0) && hit.found) {
            m1[13] = hit.y;
            p[0] = 12;
            _func_000A1D10(p[0xae], 1, 8, &_D_0000FFFF, 0x41c00000, 0x3e4ccccd);
            node_set_matrix(*(int *)(a + 0x2c), m1, 0);
            node_commit_matrix(*(int *)(a + 0x2c));
            *(struct S70 *)(a + 0xa0) = *(struct S70 *)_func_0009CC90(a, &D_001D2B50);
        }
        return;
    }
    case 12: {
        float move[3];
        __declspec(align(16)) float m2[16];
        __declspec(align(16)) float m3[16];
        if (_func_000A1F50(p[0xae]))
            return;
        *(char *)(a + 0x174) = 0;
        p[0] = 13;
        p[2] = object_get_property(a, &D_001D2C4C, 1);
        p[3] = 0;
        node_copy_front_matrix(*(int *)(a + 0x2c), m1);
        mesh_get_bone_matrix(*(int *)(a + 0x98), 0, m2);
        v = (int *)p[2];
        anim_play(a + 0x64, 2, v[0], v[1], v[2], 0);
        mesh_get_bone_matrix(*(int *)(a + 0x98), 0, m3);
        vec3_sub(move, m3 + 12, m2 + 12);
        vec3_rotate(move, m1);
        vec3_sub_in_place(m1 + 12, move);
        node_set_matrix(*(int *)(a + 0x2c), m1, 0);
        node_commit_matrix(*(int *)(a + 0x2c));
        return;
    }
    }
}
#pragma optimize("", on)
/* One frame of an enemy's AI. ai[0] is the main state: 13 sets the enemy up (properties, spawn point,
   timers) and falls into 14, which runs the enemy; the state ends at 15 when it is done. ai[39] is the
   attack sub-state: 107 takes an object from the spawner and attaches it to the hand bone, 108 holds it
   there while the animation plays, then releases it when the timer runs out. */
void func_00023720(int ent, int *ai)
{
    int *pt;
    int idx;
    __declspec(align(16)) float hand_mtx[16];

    switch (*ai) {
    case 13:
        *ai = 14;
        ai[19] = object_get_property(ent, &_D_001D2ACC, 1);
        ai[13] = object_get_property(ent, &_D_001D2950, 1);
        ai[15] = object_get_property(ent, &_D_001D3518, 0);
        ai[20] = object_get_property(ent, &_D_001D3314, 1);
        ai[5] = 0;
        ai[4] = 0;
        ai[3] = 0;
        *((char *)ai + 0x99) = 1;
        ai[1] = 10;
        *(int *)ai[0xac] = 0x40000000;
        pt = (int *)_func_0009CC90(ent, &_D_001D2C3C) + 21;
        ai[28] = pt[0];
        ai[29] = pt[1];
        ai[30] = pt[2];
        pt = (int *)object_get_property(ent, &str_seen_heard_attack, 0);
        if (pt) {
            ai[28] = pt[0];
            ai[29] = pt[1];
            ai[30] = pt[2];
        }
        state_enter(ent, &ai[1]);
        *((char *)ai + 0x2f4) = 0;
        *(char *)(ent + 0x175) = 0;
        *(char *)(ent + 0x174) = 0;
        _func_00099EB0(ent + 0x170);
        ai[0xbb] = 0x40a00000;
    case 14:
        break;
    default:
        return;
    }
    if (*(char *)(ent + 0x174))
        *((char *)ai + 0x2f4) = 1;
    if (*(float *)&ai[0xbb] > float_0_0) {
        EnemyVec saved;
        *(float *)&ai[0xbb] -= frame_time;
        saved.x = *(float *)&ai[28];
        saved.y = *(float *)&ai[29];
        *(float *)&ai[29] = *(float *)&ai[28] = 1000.0f;
        _func_00056C00(ent, &ai[1]);
        *(float *)&ai[28] = saved.x;
        *(float *)&ai[29] = saved.y;
    } else {
        _func_00056C00(ent, &ai[1]);
    }
    switch (ai[39]) {
    case 108:
        if (ai[0xaf]) {
            __declspec(align(16)) float ent_mtx[16];
            float anim_t[3];
            anim_t[0] = _func_000A1EE0(ai[0xad]);
            anim_t[2] = *(float *)object_get_property(ent, &_D_001D34FC, 1);
            anim_t[1] = *(float *)object_get_property(ent, &_D_001D34E0, 1);
            idx = _func_00115100(*(int *)(ent + 0x98), &_D_001D3448);
            mesh_get_bone_matrix(*(int *)(ent + 0x98), idx, hand_mtx);
            node_copy_front_matrix(*(int *)(ent + 0x2c), ent_mtx);
            MatrixMultiplyInPlace(hand_mtx, ent_mtx);
            _func_00130590(hand_mtx);
            node_set_matrix(*(int *)(ai[0xaf] + 0x2c), hand_mtx, 0);
            if (anim_t[0] >= anim_t[1] && (*(unsigned char *)(*(int *)(ai[0xaf] + 0x2c) + 0x20) & 1)) {
                node_set_enabled(*(int *)(ai[0xaf] + 0x2c), 1);
                node_commit_matrix(*(int *)(ai[0xaf] + 0x2c));
                _func_000F8FA0(ai[0xaf]);
            }
            if (anim_t[0] >= anim_t[2]) {
                _func_00014DB0(ai[0xaf]);
                ai[0xaf] = 0;
                ai[0x5a] = ai[0xb4];
            }
        } else if (!_func_000A1F50(ai[0xad])) {
            pt = (int *)ai[21];
            ai[39] = 102;
            anim_play(ent + 0x64, 2, pt[0], pt[1], pt[2], 0x3e4ccccd);
        }
        break;
    case 107:
        if (!ai[0xaf]) {
            ai[0xaf] = _func_00022BD0();
            if (!ai[0xaf]) {
                ai[39] = 102;
                ai[0x5a] = ai[0xb4];
                break;
            }
            idx = *(int *)(ai[0xaf] + 0x110);
            *(char *)(idx + 0x5c) = *((char *)ai + 0x2f5);
            *(int *)(idx + 0x48) = 0x3fa00000;
        }
        _func_000A1D10(ai[0xad], 1, 0, &_D_0000FFFF, 0x41700000, 0x3e4ccccd);
        node_unlink(*(int *)(ai[0xaf] + 0x2c), g_sceneRootNode);
        idx = node_get_scene(*(int *)(ent + 0x2c));
        node_link(*(int *)(idx + 0xe0), *(int *)(ai[0xaf] + 0x2c), 8);
        ai[39] = 108;
        break;
    }
    if (*((char *)ai + 0x2f4) && *(float *)ai[0xac] <= float_1_0)
        *ai = 15;
}
#pragma optimize("", on)

int object_get_property(int,void*,int); int _func_0009CC90(int,void*); int state_enter(int,int*); int _func_00056C00(int,int*); extern int _D_001D2ACC,_D_001D3518,_D_001D3314,_D_001D2C3C,str_seen_heard_attack; void _func_00023B00(int a,int* p){switch(*p){case 15:{p[0]=16;p[19]=object_get_property(a,&_D_001D2ACC,1);p[15]=object_get_property(a,&_D_001D3518,1);p[20]=object_get_property(a,&_D_001D3314,1);p[5]=0;p[4]=0;p[3]=0;*((char*)p+0x99)=0;p[2]=0;p[1]=11;*(int*)p[0xac]=0x3f800000;int* v=(int*)_func_0009CC90(a,&_D_001D2C3C)+21;p[28]=v[0];p[29]=v[1];p[30]=v[2];int* q=(int*)object_get_property(a,&str_seen_heard_attack,0);if(q){p[28]=q[0];p[29]=q[1];p[30]=q[2];}state_enter(a,p+1);break;}case 16:_func_00056C00(a,p+1);break;}}

extern float frame_time,float_0_0,float_1_0,float_10_0; extern void _func_00022D70(void*,void*); extern void _func_00023720(void*,void*); extern void _func_00023B00(void*,void*); extern unsigned int _func_0009A880(void); extern void sound_play(int,int); extern float _func_0009A8A0(void); void func_00023BE0(int arg) { int *p=*(int**)(arg+0x110); int state=*p; if(state<13) _func_00022D70((void*)arg,p); else if(state<15) _func_00023720((void*)arg,p); else _func_00023B00((void*)arg,p); if(*p!=8 && *p!=7) { float *t=(float*)((char*)p+0x2f0); *t-=frame_time; if(*t<=float_0_0) { unsigned int r=_func_0009A880(); int v=p[(r%3)+0xb0]; if(v) sound_play(v,0); *t=(_func_0009A8A0()+float_1_0)*float_10_0; } } }

void func_00023C80(int param_1)
{
  int func_000487A0(...);
  extern undefined4 D_00307D10;
  int func_000A1C00(...);
  int heap_free(...);
  extern undefined4 D_002EB5E0;
  extern undefined4 D_002EB5D8;
  extern undefined4 D_002EB5DC;
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x110);
  func_000487A0(D_00307D10,*(undefined4 *)(iVar1 + 0x6c));
  func_000A1C00(*(undefined4 *)(iVar1 + 0x2b4));
  func_000A1C00(*(undefined4 *)(iVar1 + 0x2b8));
  heap_free(iVar1);
  D_002EB5E0 = D_002EB5E0 + -1;
  if (D_002EB5E0 == 0) {
    heap_free(D_002EB5D8);
    D_002EB5D8 = 0;
    D_002EB5DC = 0;
  }
  return;
}
