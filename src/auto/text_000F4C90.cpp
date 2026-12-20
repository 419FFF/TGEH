/* 1 function from 0x000F4C90 to 0x000F5DD8, found by Ghidra. */
#include "common.h"

struct S_000F4C90_Vec3 {
    float x, y, z;
};

struct S_000F4C90_Mtx {
    float m[12];
    S_000F4C90_Vec3 pos;
    float w;
};

struct S_000F4C90_Frame;

struct S_000F4C90_Node {
    S_000F4C90_Frame *frame;
    int unk_0x04;
    int unk_0x08;
    S_000F4C90_Node *next;
};

struct S_000F4C90_Anim {
    char pad_0x00[0x2A];
    s16 unk_0x2A;
};

struct S_000F4C90_Frame {
    char pad_0x00[0x22];
    u8 unk_0x22;
    char pad_0x23[5];
    S_000F4C90_Node *unk_0x28;
    char pad_0x2C[0xC];
    char *unk_0x38;
    char pad_0x3C[0xA4];
    S_000F4C90_Anim *unk_0xE0;
};

struct S_000F4C90_Mat {
    char pad_0x00[0x54];
    int unk_0x54;
};

struct S_000F4C90_Mesh {
    char pad_0x00[0x28];
    S_000F4C90_Mat *unk_0x28;
    int unk_0x2C;
};

struct S_000F4C90_Geom {
    int unk_0x00;
    u16 unk_0x04;
    u16 unk_0x06;
    S_000F4C90_Mesh *unk_0x08;
};

struct S_000F4C90_Obj {
    char pad_0x00[0x2C];
    S_000F4C90_Frame *unk_0x2C;
    char pad_0x30[0x10];
    int unk_0x40;
    char pad_0x44[0x20];
    int unk_0x64;
};

struct S_000F4C90_Key {
    char pad_0x00[0x10];
    s16 unk_0x10;
    char pad_0x12[6];
};

struct S_000F4C90_Input {
    char pad_0x00[0x10];
    S_000F4C90_Key *unk_0x10;
};

extern S_000F4C90_Obj *_D_00324884;
extern S_000F4C90_Obj *_D_0032485C;
extern S_000F4C90_Obj *_D_00324888;
extern S_000F4C90_Obj *_D_00324840;
extern S_000F4C90_Obj *_D_00307DF8;
extern int _D_00324844;
extern unsigned int _D_00324848;
extern float _D_0032484C;
extern S_000F4C90_Frame *_D_00324850;
extern int _D_00324854;
extern float _D_00324858;
extern float _D_00324860[4];
extern int _D_00324870[3];
extern float _D_0032488C[4];
extern int _D_0032489C;
extern S_000F4C90_Frame *_D_003248A0;
extern float _D_003248A4;
extern S_000F4C90_Vec3 _D_003248A8;
extern S_000F4C90_Vec3 _D_003248B8;
extern unsigned int _D_003268B0;
extern int _D_00313B60;
extern S_000F4C90_Input *_D_00307D08;
extern int _D_00313AC0;
extern int _D_00313B10;
extern int _D_00313B38;
extern int _D_00313ABC;
extern int _D_00313B58;
extern int _D_00313B40;
extern char _D_001E5EA8[];
extern char _D_001E5E94[];
extern char _D_001E5E80[];
extern char _D_001DCEA8[];
extern char _D_001DCEA0[];
extern char _D_001D2E7C[];
extern char _D_001DCE98[];
extern char _D_001DCE88[];
extern char _D_001D28E8[];
extern char _D_001DCE78[];
extern char _D_001DCE68[];
extern char _D_001DCE58[];
extern char _D_001D734C[];
extern char _D_001D7348[];
extern char _D_001D42F0[];

bool _func_00104600(void);
void _func_00101270(char *, char *, char *);
void _func_0009D280(S_000F4C90_Obj *);
void _func_0009D3E0(S_000F4C90_Obj *);
void _func_0002D030(S_000F4C90_Obj *);
void _func_00110480(int, S_000F4C90_Frame *, int);
void _func_00110420(int, S_000F4C90_Frame *);
int *_func_0009C7A0(S_000F4C90_Obj *, char *, int);
void _func_000A22B0(int *, int, int, int, int, int);
int _func_0011B4F0(char *, char *);
S_000F4C90_Geom *_func_0011BDD0(S_000F4C90_Anim *, int);
void _func_00110330(S_000F4C90_Frame *, int);
void _func_00110060(int, S_000F4C90_Mtx *);
void _func_00110060(S_000F4C90_Frame *, S_000F4C90_Mtx *);
void _func_00110140(S_000F4C90_Frame *, S_000F4C90_Vec3 *);
void _func_0010FF70(S_000F4C90_Frame *, S_000F4C90_Mtx *);
void _func_001105E0(int, S_000F4C90_Mtx *, int);
void _func_001105E0(S_000F4C90_Frame *, S_000F4C90_Mtx *, int);
void _func_00110000(S_000F4C90_Frame *);
void _func_00130F00(float *, S_000F4C90_Mtx *);
void _func_0012F5B0(S_000F4C90_Vec3 *, int *, S_000F4C90_Mtx *);
void _func_0012F120(S_000F4C90_Mtx *);
void _func_0012FE20(S_000F4C90_Mtx *, float, float, float);
void _func_0012F2E0(S_000F4C90_Mtx *, S_000F4C90_Mtx *);
void _func_0012FCF0(S_000F4C90_Mtx *, float);
void _func_0012F970(S_000F4C90_Mtx *, float);
void _func_001307B0(float *, float *, float *, float);
void _func_001308D0(float *, S_000F4C90_Mtx *);
void _func_000B5860(void);
float _func_00131230(float);
float _func_00131250(float);
float _func_00131210(float);
int _func_001031C0(S_000F4C90_Obj *, char *);
void _func_00103990(int, int);
bool _func_000F8580(S_000F4C90_Frame *);
bool _func_000A24B0(int *);
int _func_0009F820(void);
int _func_0009A8D0(int, int);
int _func_0013E469(char *, char *, ...);
void _func_00104380(S_000F4C90_Obj *, char *);
void _func_000F49D0(char *, int);
void _func_0009BF40(S_000F4C90_Obj *);
void _func_00012D60(S_000F4C90_Obj *, int);
void _func_000F8FA0(S_000F4C90_Obj *);
void _func_0002FD50(S_000F4C90_Obj *);
void _func_0009A160(void);
void _func_0009A0D0(int);
void _func_00044FA0(S_000F4C90_Obj *);
void _func_00104770(void);

#pragma optimize("gty", on)

void _func_000F4C90(void) { volatile int x=10; (void)x; }
