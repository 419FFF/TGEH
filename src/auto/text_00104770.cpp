/* 19 functions from 0x00104380 to 0x00105375, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include "string.h"

// Per-frame update of the Edgar hunt's game state machine. In the first state it cleans up and
// hands over to the stage once the player's props are gone; in the second it spawns the hunt
// object at (0, 0, 100) with its name and limits, then runs the timed effects. Sets the state
// back to 2 at the end.
void _func_00104770(void)
{
    extern int _D_00324F70, _D_00324F2C, _D_00324F1C, _D_00324EB8, _D_00324F20[3], _D_00313B60;
    extern char _D_001DE7CC, _D_00324EC0, _D_0000FFFF;
    extern float _D_00324D08;
    int func_0011BDD0(...);
    int func_00139570(...);
    char func_00124F50(...);
    int func_001286C0(...);
    int func_0012F120(...);
    int node_set_matrix(...);
    int func_00128710(...);
    int func_00110550(...);
    void func_00128A80(int, int, float);
    void func_00128840(int, float);
    int func_00139B80(...);
    void func_00115EB0(int, int, int, void *, float, int);
    int func_00128C50(...);
    int func_001163C0(...);
    void func_00104610(void);
    void func_00104190(void);
    unsigned int i;
    struct Info { void *name; float a, b, c; };
    struct Vec3 { float x, y, z; };
    Info info;
    Vec3 pos;
    __declspec(align(16)) float mat[16];

    switch (_D_00324F70) {
    case 2:
        func_00104610();
        if (_D_00324F2C != 0) {
            if (func_00139570(_D_00324F2C) != 1)
                return;
        } else if (_D_00324F1C != 0) {
            if (func_00128C50(_D_00324F1C) == 2)
                return;
        } else if (_D_00324F20[0] != 0) {
            if (func_001163C0(_D_00324F20[0]) != 0)
                return;
        }
        func_00104190();
        return;
    case 1:
        break;
    default:
        return;
    }
    if (_D_00324EB8 != 0) {
        if (func_0011BDD0(_D_00324EB8, 0) == 0)
            return;
        *(short *)(_D_00324EB8 + 0x2a) -= 1;
    }
    if (_D_00324F2C != 0 && func_00139570(_D_00324F2C) == 4)
        return;
    for (i = 0; i < 3; i++) {
        if (_D_00324F20[i] != 0 && func_00124F50(_D_00324F20[i]) == 0)
            break;
    }
    if (i < 3)
        return;
    if (_D_00324EB8 != 0) {
        _D_00324F1C = func_001286C0(&_D_001DE7CC);
        func_0012F120(mat);
        pos.x = 0.0f;
        pos.y = 0.0f;
        pos.z = 100.0f;
        mat[12] = pos.x;
        mat[13] = pos.y;
        mat[14] = pos.z;
        node_set_matrix(_D_00324F1C, mat, 0);
        memset(&info, 0, sizeof(info));
        info.name = &_D_00324EC0;
        info.a = 1.0f;
        info.c = 1000000.0f;
        info.b = 1000000.0f;
        func_00128710(_D_00324F1C, 0, &info);
        func_00128840(_D_00324F1C, _D_00324D08);
        func_00110550(_D_00313B60, _D_00324F1C, 8);
        func_00128A80(_D_00324F1C, 0, 1.0f);
    }
    if (_D_00324F2C != 0)
        func_00139B80(_D_00324F2C);
    for (i = 0; i < 0xc; i += 4) {
        if (*(int *)((char *)_D_00324F20 + i) != 0)
            func_00115EB0(*(int *)((char *)_D_00324F20 + i), 1, 0, &_D_0000FFFF, 24.0f, 0);
    }
    _D_00324F70 = 2;
}

void func_00104980(char flag)
{
    extern int D_00324F70, D_00324F1C, D_00324F2C;
    int func_00128BE0(...);
    int func_001393E0(...);
    int value;
    switch (D_00324F70) {
    case 2:
        if (flag) {
            value = D_00324F1C;
            if (value)
                func_00128BE0(value, 1);
            value = D_00324F2C;
            if (value)
                func_001393E0(value, 1);
        }
        break;
    case 3:
        if (!flag) {
            value = D_00324F1C;
            if (value)
                func_00128BE0(value, 0);
            value = D_00324F2C;
            if (value)
                func_001393E0(value, 0);
        }
        break;
    }
}

void func_001049F0(unsigned char flag)
{
    extern int D_00324F70, D_00324F20;
    void func_00104980(unsigned char);
    int func_00115F60(...);
    unsigned int i;
    int value;
    func_00104980(flag);
    switch (D_00324F70) {
    case 2:
        if (flag) {
            i = 0;
            do {
                value = *(int *)((char *)&D_00324F20 + i);
                if (value)
                    func_00115F60(value, 1);
                i += 4;
            } while (i < 12);
            D_00324F70 = 3;
        }
        break;
    case 3:
        if (!flag) {
            i = 0;
            do {
                value = *(int *)((char *)&D_00324F20 + i);
                if (value)
                    func_00115F60(value, 0);
                i += 4;
            } while (i < 12);
            D_00324F70 = 2;
        }
        break;
    case 1:
        if (flag)
            D_00324F70 = 4;
        break;
    case 4:
        if (!flag)
            D_00324F70 = 1;
        break;
    }
}

void func_00104AB0(void) {
    extern int D_00324F1C; extern int D_00324F70; extern int D_00324EB8; extern int D_00324F2C; extern int D_00324F0C; extern int D_00324EBC; extern int D_00324F00; extern int D_00324F04; extern int D_00324F08; extern int D_00324F10; extern int D_00324F14; extern int D_00324F18; extern int D_00324F20; extern int D_00324F74;
    int func_00124F00(...); int func_00136F80(...);
    D_00324F1C=0;D_00324F70=0;D_00324EB8=0;D_00324F2C=0;D_00324F0C=0;D_00324EBC=-1;D_00324F00=0;D_00324F04=0;D_00324F08=0;
    D_00324F10=func_00124F00();D_00324F14=func_00124F00();D_00324F18=func_00124F00();
    D_00324F20=0;D_00324F2C=0;D_00324F74=func_00136F80();
}

void func_00104B30(void)
{
  extern undefined4 D_00324F70;
  int func_00104190(...);
  int func_000688D0(...);
  extern undefined4 D_00324F74;
  int func_00116160(...);
  extern undefined4 D_00324F10;
  extern undefined4 D_00324F14;
  extern undefined4 D_00324F18;
  if (D_00324F70 != 0) {
    func_00104190();
  }
  func_000688D0(D_00324F74);
  func_00116160(D_00324F10);
  func_00116160(D_00324F14);
  func_00116160(D_00324F18);
  return;
}

// Allocates a new object of 0x150 bytes, copies the template's 0x110-byte header
// into it, reads its properties from the object's property table, and creates
// its child node. Returns the new object.
void *object_clone_from_template(void *src)
{
  int func_00116A90(...), object_create(...); float *object_get_property(...); void func_0011C410(...);
  extern int D_00326110, D_00324F80; extern char D_001DE834, D_001DE828, D_001DE81C, D_001DE810, D_001DE804, D_001DE7F8, D_001DE7EC, D_001DE7E0, D_001DE7D4, D_001DE600, D_001DE5F0, D_001DCFF4, D_001DE5BC, D_00324F78;
  char *obj = (char *)func_00116A90(0x150, 1, 1);
  memcpy(obj, src, 0x110);
  obj[0x12] = 9;
  obj[0x138] = 0;
  obj[0x139] = 0;
  *(int *)(obj + 0x2c) = object_create(&D_001DE834, D_00326110, 0xe0);
  obj[0x130] = (unsigned char)(long double)*object_get_property(obj, &D_001DE828, 0);
  obj[0x131] = (unsigned char)(long double)*object_get_property(obj, &D_001DE81C, 0);
  obj[0x132] = (unsigned char)(long double)*object_get_property(obj, &D_001DE810, 0);
  obj[0x133] = (unsigned char)(long double)*object_get_property(obj, &D_001DE804, 0);
  obj[0x134] = (unsigned char)(long double)*object_get_property(obj, &D_001DE7F8, 0);
  obj[0x135] = (unsigned char)(long double)*object_get_property(obj, &D_001DE7EC, 0);
  obj[0x136] = (unsigned char)(long double)*object_get_property(obj, &D_001DE7E0, 0);
  obj[0x137] = (unsigned char)(long double)*object_get_property(obj, &D_001DE7D4, 0);
  *(int *)(obj + 0x144) = *(int *)object_get_property(obj, &D_001DE600, 0);
  *(int *)(obj + 0x140) = *(int *)object_get_property(obj, &D_001DE5F0, 0);
  *(int *)(obj + 0x128) = *(int *)object_get_property(obj, &D_001DCFF4, 0);
  *(int *)(obj + 0x13c) = (int)(long double)*object_get_property(obj, &D_001DE5BC, 0);
  func_0011C410(&D_00324F78, obj + 0x114, obj);
  D_00324F80++;
  return obj;
}

extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
// Per-frame voice mixing: refreshes each playing voice's fade and distance attenuation from
// its position relative to the listener, adds its gain into the mixer bins it is routed to,
// then applies the master level to the bins.
void mixer_update_voices()
{
    struct Bin { char pad[0xc4]; float gain; };
    struct Mixer { int unk0, unk4; Bin* bins; char pad[0xc]; short numBins; char pad1a[0x142]; float level; };
    struct Voice {
        char pad0[0x2c]; int handle; char pad30[0xe0]; int bank; char pad114[8];
        float fade; int unk120; float distanceGain; float volume; float gain;
        signed char bin[8]; char paused; char pending; char pad13a[2]; unsigned int priority;
        float minDistance; float maxDistance;
    };
    struct Node { Node* next; Voice* voice; };
    extern int D_00324BE8, D_00324F78, D_00324D34, D_00324BD4;
    extern unsigned char D_00324D45, D_001E6231, D_001E6232, D_001E6233, D_001E6234;
    extern float D_00324D20, D_00324D10, D_00324D30, D_001D2B60;
    extern float float_0_0, float_1_0, D_001D29D8, D_001D314C;
    int node_get_scene(int);
    int func_0011BDD0(...);
    void func_00128840(int, float);
    void func_00128A80(int, int, float);
    void node_get_front_matrix(int, int*);
    void vec3_sub(float*, int, int);
    float vec3_length(float*);
#define MIXER (*(Mixer**)&D_00324BE8)
#define HAS_BIN(n) (voice->bin[n] > 0 && voice->bin[n] <= MIXER->numBins)
#define BIN_GAIN(n) MIXER->bins[*(volatile signed char*)&voice->bin[n] - 1].gain

    unsigned int binIndex;
    if (!MIXER)
        return;
    MIXER->level = D_00324D10 * D_00324D20;
    if (D_00324D45)
        MIXER->level = 0.0f;

    for (binIndex = 0; binIndex < (unsigned int)MIXER->numBins; binIndex++)
        MIXER->bins[binIndex].gain = 0.0f;

    for (Node* node = (Node*)D_00324F78; node; node = node->next) {
        Voice* voice = node->voice;
        if (!voice->bank)
            voice->bank = node_get_scene(voice->handle);
        if (voice->paused)
            continue;
        if (voice->pending) {
            int handle = voice->handle;
            if (!func_0011BDD0(*(int*)(handle + 0xec), 0))
                continue;
            --*(short*)(*(int*)(handle + 0xec) + 0x2a);
            voice->pending = 0;
            func_00128840(voice->handle, 0.0f);
            func_00128A80(voice->handle, 1, 0.0f);
        }
        unsigned int count = *(unsigned int*)(D_00324D34 + 0xe4);
        unsigned int* entry = (unsigned int*)D_00324D34;
        for (unsigned int j = 0; j < count && entry[0x3b] <= voice->priority; ++j, entry += 2) {
            if (voice->bank == entry[0x3a]) {
                if ((voice->fade = *(volatile float*)&voice->fade + D_001D2B60) > float_1_0)
                    voice->fade = 1.0f;
                goto spatial;
            }
        }
        if ((voice->fade -= D_001D2B60) < float_0_0)
            voice->fade = 0.0f;
    spatial:
        int listenerMatrix, objMatrix;
        float delta[4];
        node_get_front_matrix(voice->handle, &objMatrix);
        node_get_front_matrix(D_00324BD4, &listenerMatrix);
        vec3_sub(delta, objMatrix + 0x30, listenerMatrix + 0x30);
        float distance = vec3_length(delta);
        if (distance >= voice->maxDistance)
            voice->distanceGain = 0.0f;
        else if (distance <= voice->minDistance)
            voice->distanceGain = 1.0f;
        else
            voice->distanceGain = float_1_0 - (distance - voice->minDistance) / (voice->maxDistance - voice->minDistance);
        float gain = voice->volume * voice->distanceGain * voice->fade;
        voice->gain = gain;
        _ReadWriteBarrier();

        if (HAS_BIN(0))
            BIN_GAIN(0) += gain;
        if (HAS_BIN(1)) {
            float& binGain = BIN_GAIN(1);
            binGain = *(volatile float*)&binGain + voice->gain;
        }
        if (HAS_BIN(2)) {
            float& binGain = BIN_GAIN(2);
            binGain = *(volatile float*)&binGain + voice->gain;
        }
        if (HAS_BIN(3))
            BIN_GAIN(3) += *(volatile float*)&voice->gain;
        if (HAS_BIN(4)) {
            float& binGain = BIN_GAIN(4);
            binGain = *(volatile float*)&binGain + voice->gain;
        }
        if (HAS_BIN(5)) {
            float& binGain = BIN_GAIN(5);
            binGain = *(volatile float*)&binGain + voice->gain;
        }
        if (HAS_BIN(6)) {
            float& binGain = BIN_GAIN(6);
            binGain = *(volatile float*)&binGain + voice->gain;
        }
        if (HAS_BIN(7))
            BIN_GAIN(7) += *(volatile float*)&voice->gain;
    }

    if (!MIXER)
        return;
    for (binIndex = 0; binIndex < (unsigned int)MIXER->numBins; binIndex++) {
        if (binIndex == (unsigned int)(signed char)D_001E6231 ||
            binIndex == (unsigned int)(signed char)D_001E6232 ||
            binIndex == (unsigned int)(signed char)D_001E6233 ||
            binIndex == (unsigned int)(signed char)D_001E6234)
            MIXER->bins[binIndex].gain = (float_1_0 - D_00324D30) * D_001D29D8 + D_001D314C;
        else
            MIXER->bins[binIndex].gain *= D_00324D30;
    }
#undef BIN_GAIN
#undef HAS_BIN
#undef MIXER
}
void _func_001051F0(void)
{
    extern int D_00313B54, D_00324F80, D_00324F78;
    extern signed char _D_001E6231, _D_001E6232, _D_001E6233, _D_001E6234;
    int x = D_00313B54;
    D_00324F80 = 0;
    D_00324F78 = 0;
    if (x == 3 || x == 4) {
        _D_001E6231 = 0;
        _D_001E6232 = 1;
        _D_001E6233 = 2;
        _D_001E6234 = 3;
        return;
    }
    if (x == 5) {
        _D_001E6231 = -1;
        _D_001E6232 = -1;
        _D_001E6233 = -1;
        _D_001E6234 = -1;
        return;
    }
    _D_001E6231 = 10;
    _D_001E6232 = 11;
    _D_001E6233 = 12;
    _D_001E6234 = 13;
}
#pragma optimize("", on)
void func_00105270(void) {
    extern int D_00324F80;
    D_00324F80 = 0;
}

void func_00105280(void)
{
  extern undefined D_001E5ECB;
  int func_00127460(...);
  extern undefined4 D_00324BE8;
  if (D_001E5ECB != '\0') {
    func_00127460(D_00324BE8);
  }
  return;
}

void func_001052A0(void)
{
  extern undefined D_001E5ECB;
  int func_00127930(...);
  extern undefined4 D_00324BE8;
  if (D_001E5ECB != '\0') {
    func_00127930(D_00324BE8);
  }
  return;
}

void _func_001052C0(void) {
 extern unsigned char D_001E5ECB;
 extern int D_00324BE8;
 int func_00127310(...);
 if(D_001E5ECB) { func_00127310(D_00324BE8); D_00324BE8=0; }
}

void _func_001052F0(int a) {
 int func_00128DB0(...),set_asset_path(...),func_00127200(...);
 extern int D_001E46C0,D_00324BE8; extern float D_00324D20,D_00324D10; extern char D_001D29C7;
 func_00128DB0(1);set_asset_path(D_001E46C0);D_00324BE8=func_00127200(a);
 *(float *)(D_00324BE8+0x15c)=(float)((double)D_00324D10*(double)D_00324D20);
 set_asset_path(&D_001D29C7);func_00128DB0(0);
}

void _func_00105340(int a, int b) {
 extern int D_00324BE8;
 int func_001278C0(...);
 func_001278C0(D_00324BE8,a,b);
}

void func_00105360(int param_1){ void func_00110760(...); int value=*(int*)(param_1+0x2c); if(value) func_00110760(value); }

