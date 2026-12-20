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

extern const float _D_001D27B0; /* 1.0f */
extern const float _D_001D27B4; /* 1.0f / 3.0f */
extern const float _D_001D27B8; /* 0.0f */
extern const float _D_001D27EC; /* 0.5f */
extern const float _D_001D27F0; /* 3.14159f */
extern const float _D_001D2868; /* 6.2831853f */
extern const float _D_001D29E0; /* 0.1f */
extern const float _D_001D2A2C; /* 4.0f */
extern const float _D_001D2BB4; /* 0.02f */
extern const float _D_001D2BF4; /* 0.05f */
extern const float _D_001D2C00; /* 0.2f */
extern const float _D_001D35F8; /* 50.0f */
extern const float _D_001D35FC; /* 200.0f */
extern const float _D_001D4EB0; /* 400.0f */
extern const float _D_001D55BC; /* 1.5707951f */
extern const float _D_001DCE50; /* -80.0f */
extern const float _D_001DCE54; /* -1.256636f */
extern const float _D_001DCE90; /* 165.0f */
extern const float _D_001DCE94; /* -1.8849541f */

/* Stores a float constant as an immediate (this file's build would go through xmm0). */
#define SET_FLOAT_BITS(var, bits) (*(u32 *)&(var) = (bits))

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

void _func_000F4C90(void)
{
    S_000F4C90_Frame *list[100];
    char buf[64];
    __declspec(align(16)) S_000F4C90_Mtx m4;
    __declspec(align(16)) S_000F4C90_Mtx m2;
    float q[4];
    S_000F4C90_Obj *objs[3];
    S_000F4C90_Vec3 pos;
    __declspec(align(16)) S_000F4C90_Mtx m1;
    S_000F4C90_Vec3 v0;
    int mode;
    unsigned int count;
    unsigned int i;
    unsigned int j;
    S_000F4C90_Node *node;
    S_000F4C90_Node *child;
    S_000F4C90_Frame *frame;
    S_000F4C90_Anim **anim;
    S_000F4C90_Geom *geom;
    S_000F4C90_Mat *mat;
    S_000F4C90_Obj *obj;
    S_000F4C90_Key *keys;
    int *vec;
    int sel;
    int x;
    int id;
    double t;
    float angle;

    objs[0] = _D_00324884;
    objs[1] = _D_0032485C;
    objs[2] = _D_00324888;
    count = 0;

    switch (_D_00324848) {
    case 0:
        _D_0032489C = 0;
        if (!_func_00104600()) {
            _func_00101270(_D_001E5E80, _D_001E5E94, _D_001E5EA8);
        }
        _func_0009D280(_D_00324884);
        _func_0002D030(_D_00324884);
        _func_0009D280(_D_0032485C);
        _func_0002D030(_D_0032485C);
        _func_0009D280(_D_00324888);
        _func_0002D030(_D_00324888);
        _func_00110480(_D_00324844, _D_00324884->unk_0x2C, 8);
        _func_00110480(_D_00324844, _D_0032485C->unk_0x2C, 8);
        _func_00110480(_D_00324844, _D_00324888->unk_0x2C, 8);
        vec = _func_0009C7A0(_D_00324884, _D_001DCEA8, 0);
        _func_000A22B0(&_D_00324884->unk_0x64, 2, vec[0], vec[1], vec[2], 0);
        vec = _func_0009C7A0(_D_0032485C, _D_001DCEA8, 0);
        _func_000A22B0(&_D_0032485C->unk_0x64, 2, vec[0], vec[1], vec[2], 0);
        vec = _func_0009C7A0(_D_00324888, _D_001DCEA8, 0);
        _func_000A22B0(&_D_00324888->unk_0x64, 2, vec[0], vec[1], vec[2], 0);

        _D_003248A0 = _D_00324840->unk_0x2C;
        for (node = _D_003248A0->unk_0x28; node != NULL; node = node->next) {
            frame = node->frame;
            for (child = frame->unk_0x28; child != NULL; child = child->next) {
                list[count++] = child->frame;
            }
            if (_func_0011B4F0(frame->unk_0x38, _D_001D2E7C) == 0) {
                list[count++] = node->frame;
            }
        }

        _D_00324850 = NULL;
        _D_003248A0 = NULL;
        for (i = 0; i < count; i++) {
            frame = list[i];
            if (frame->unk_0x22 == _D_003268B0) {
                if (_func_0011B4F0(frame->unk_0x38, _D_001DCEA0) == 0) {
                    _D_00324850 = frame;
                }
                if (_func_0011B4F0(frame->unk_0x38, _D_001D2E7C) == 0) {
                    _D_003248A0 = frame;
                }
            }
        }

        if (_D_003248A0 != NULL && _D_00324850 != NULL) {
            anim = &_D_00324850->unk_0xE0;
            geom = _func_0011BDD0(*anim, 0);
            if (geom != NULL) {
                geom->unk_0x06 = geom->unk_0x04;
                for (j = 0; j < geom->unk_0x04; j++) {
                    mat = geom->unk_0x08[j].unk_0x28;
                    if (mat != NULL) {
                        mat->unk_0x54 = 0;
                    }
                }
            }
            (*anim)->unk_0x2A--;
            _func_00110330(_D_003248A0, 0);
        }

        _func_00110060((S_000F4C90_Frame *)_D_00313B60, &m1);
        _D_003248A8 = m1.pos;
        _func_00130F00(_D_00324860, &m1);
        _func_00110060(_D_00324840->unk_0x2C, &m1);
        _func_0012F5B0(&_D_003248B8, &_D_00324840->unk_0x40, &m1);
        _D_003248B8.x = (float)((double)m1.m[8] * _D_001D35FC + _D_003248B8.x + m1.pos.x);
        _D_003248B8.y = (float)((double)m1.m[9] * _D_001D35FC + _D_003248B8.y + m1.pos.y);
        _D_003248B8.z = (float)((double)m1.m[10] * _D_001D35FC + _D_003248B8.z + m1.pos.z);
        _func_0012F120(&m2);
        _func_0012FE20(&m2, 0.0f, 3.14159f, 0.0f);
        _func_0012F2E0(&m2, &m1);
        _func_00130F00(_D_0032488C, &m2);
        if ((double)_D_0032488C[3] * _D_00324860[3] + (double)_D_0032488C[2] * _D_00324860[2] + (double)_D_0032488C[1] * _D_00324860[1] + (double)_D_0032488C[0] * _D_00324860[0] < _D_001D27B8) {
            _D_00324860[0] = (float)-(double)_D_00324860[0];
            _D_00324860[1] = (float)-(double)_D_00324860[1];
            _D_00324860[2] = (float)-(double)_D_00324860[2];
            _D_00324860[3] = (float)-(double)_D_00324860[3];
        }
        _func_0009D3E0(_D_00307DF8);
        _func_000B5860();
        _D_00324848 = 6;
        _D_00324858 = 0.0f;
        _D_003248A4 = 0.0f;
        mode = 0;
        break;

    case 6:
        if ((double)(_D_003248A4 = (float)((double)_D_003248A4 + _D_001D2BF4)) > _D_001D27B0) {
            _D_003248A4 = 1.0f;
        }
        _D_00324858 = (float)(((double)_func_00131230((float)((double)_D_003248A4 * _D_001D27F0 - _D_001D55BC)) + _D_001D27B0) * _D_001D27EC);
        pos.x = (float)(((double)_D_003248B8.x - _D_003248A8.x) * _D_00324858 + _D_003248A8.x);
        pos.y = (float)(((double)_D_003248B8.y - _D_003248A8.y) * _D_00324858 + _D_003248A8.y);
        pos.z = (float)(((double)_D_003248B8.z - _D_003248A8.z) * _D_00324858 + _D_003248A8.z);
        _func_001307B0(q, _D_00324860, _D_0032488C, _D_00324858);
        _func_0012F120(&m1);
        _func_001308D0(q, &m1);
        m1.pos = pos;
        _func_001105E0((S_000F4C90_Frame *)_D_00313B60, &m1, 1);
        if ((double)_D_003248A4 == _D_001D27B0) {
            _D_00324848 = 1;
            _func_00103990(_func_001031C0(_D_00324840, _D_001DCE98), 0);
        }
        mode = 0;
        break;

    case 1:
        if ((double)(_D_003248A4 = (float)((double)_D_003248A4 + _D_001D2BB4)) > _D_001D27B0) {
            _D_003248A4 = 1.0f;
        }
        _func_00110140(_D_003248A0, &v0);
        _func_0012F120(&m1);
        m1.pos.x = (float)-(double)v0.x;
        m1.pos.y = (float)-(double)v0.y;
        m1.pos.z = (float)-(double)v0.z;
        _func_0012F120(&m2);
        _func_0012FE20(&m2, 0.0f, (float)((double)_D_003248A4 * _D_001DCE94), 0.0f);
        _func_0012F2E0(&m1, &m2);
        m1.pos.x = (float)((double)v0.x + m1.pos.x);
        m1.pos.y = (float)((double)v0.y + m1.pos.y);
        m1.pos.z = (float)((double)v0.z + m1.pos.z);
        _func_0010FF70(_D_003248A0, &m1);
        _func_001307B0(q, _D_00324860, _D_0032488C, 1.0f);
        _func_0012F120(&m1);
        _func_001308D0(q, &m1);
        m1.pos.x = (float)((double)_D_003248A4 * m1.m[8] * _D_001DCE90 + _D_003248B8.x);
        m1.pos.y = (float)((double)_D_003248A4 * m1.m[9] * _D_001DCE90 + _D_003248B8.y);
        m1.pos.z = (float)((double)_D_003248A4 * m1.m[10] * _D_001DCE90 + _D_003248B8.z);
        _func_001105E0((S_000F4C90_Frame *)_D_00313B60, &m1, 1);
        if (_func_000F8580(_D_00324884->unk_0x2C) && _func_000F8580(_D_0032485C->unk_0x2C) && _func_000F8580(_D_00324888->unk_0x2C) && (double)_D_003248A4 >= _D_001D27B0) {
            _D_00324848 = 2;
            _D_003248A4 = 0.0f;
            _D_00324858 = 0.0f;
            _func_00103990(_func_001031C0(_D_00324840, _D_001DCE88), 0);
        }
        mode = 0;
        break;

    case 2:
        t = (double)_D_001D27B0 - _D_00324858;
        _D_0032484C = (float)(t * t * _D_001D35F8);
        if ((double)(_D_00324858 = (float)((double)_D_00324858 + _D_001D2BB4)) >= _D_001D27B0) {
            _D_0032484C = 0.0f;
            _D_00324858 = 1.0f;
            _D_00324848 = 3;
        }
        mode = 1;
        break;

    case 3:
        _D_0032484C = (float)(((double)_D_0032489C * _D_001D2868 + (double)_D_0032484C * _D_001D2A2C) * _D_001D2C00);
        keys = _D_00307D08->unk_0x10;
        if (keys[_D_00313AC0].unk_0x10 != 0 || keys[_D_00313B10].unk_0x10 == 1) {
            x = _D_0032489C - 1;
            if (x < 0) {
                sel = 2 - (2 - x) % 3;
            } else {
                sel = x % 3;
            }
            switch (sel) {
            case 0:
                _D_0032489C--;
                _func_00103990(_func_001031C0(_D_00324840, _D_001D28E8), 0);
                break;
            case 1:
                if (_func_0009F820() & 0x20) {
                    _D_0032489C--;
                    _func_00103990(_func_001031C0(_D_00324840, _D_001D28E8), 0);
                }
                break;
            case 2:
                if (_func_0009F820() & 0x10) {
                    _D_0032489C--;
                    _func_00103990(_func_001031C0(_D_00324840, _D_001D28E8), 0);
                }
                break;
            }
        }
        keys = _D_00307D08->unk_0x10;
        if (keys[_D_00313B38].unk_0x10 != 0 || keys[_D_00313B10].unk_0x10 == -1) {
            x = _D_0032489C + 1;
            if (x < 0) {
                sel = 2 - (2 - x) % 3;
            } else {
                sel = x % 3;
            }
            switch (sel) {
            case 0:
                _D_0032489C++;
                _func_00103990(_func_001031C0(_D_00324840, _D_001D28E8), 0);
                break;
            case 1:
                if (_func_0009F820() & 0x20) {
                    _D_0032489C++;
                    _func_00103990(_func_001031C0(_D_00324840, _D_001D28E8), 0);
                }
                break;
            case 2:
                if (_func_0009F820() & 0x10) {
                    _func_00103990(_func_001031C0(_D_00324840, _D_001D28E8), 0);
                    _D_0032489C++;
                }
                break;
            }
        }
        if ((double)_func_00131210((float)(_D_0032484C - (double)_D_0032489C * _D_001D2868)) < _D_001D2BB4 && !_func_00104600()) {
            x = _D_0032489C;
            if (x < 0) {
                sel = 2 - (2 - x) % 3;
            } else {
                sel = x % 3;
            }
            if (sel != _D_00324854) {
                id = _func_0009A8D0(3, _D_00324870[sel]);
                _D_00324870[sel] = id;
                if (sel == 0) {
                    _func_0013E469(buf, _D_001DCE78, id + 1);
                    obj = _D_00324884;
                } else if (sel == 1) {
                    _func_0013E469(buf, _D_001DCE68, id + 7);
                    obj = _D_00324888;
                } else {
                    _func_0013E469(buf, _D_001DCE58, id + 4);
                    obj = _D_0032485C;
                }
                _func_00104380(obj, buf);
                _D_00324854 = sel;
            }
        }
        if (_D_00307D08->unk_0x10[_D_00313ABC].unk_0x10 != 0) {
            _func_00103990(_func_001031C0(_D_00324840, _D_001DCE88), 0);
            x = _D_0032489C;
            if (x < 0) {
                sel = 2 - (2 - x) % 3;
            } else {
                sel = x % 3;
            }
            if (sel == 0) {
                _func_000F49D0(_D_001D734C, 0);
            } else if (sel == 1) {
                _func_000F49D0(_D_001D7348, 0);
            } else {
                _func_000F49D0(_D_001D42F0, 0);
            }
            _D_00324858 = 1.0f;
            _D_00324848 = 4;
        }
        if (_D_00307D08->unk_0x10[_D_00313B58].unk_0x10 != 0) {
            _D_00324858 = 1.0f;
            _D_00324848 = 4;
        }
        mode = 1;
        break;

    case 4:
        t = (double)_D_001D27B0 - _D_00324858;
        _D_0032484C = (float)(t * t * _D_001D35F8 + (double)_D_0032489C * _D_001D2868);
        if ((double)(_D_00324858 = (float)((double)_D_00324858 - _D_001D2BB4)) < _D_001D27B8) {
            _D_00324858 = 0.0f;
            if (_func_000F8580(_D_00307DF8->unk_0x2C) && _func_000A24B0(&_D_00307DF8->unk_0x64)) {
                _D_00324848 = 7;
                _func_00110330(_D_00307DF8->unk_0x2C, 1);
                _func_0009BF40(_D_00307DF8);
                _func_00012D60(_D_00307DF8, 0x15);
                _func_000F8FA0(_D_00307DF8);
                _func_00110330(_D_00307DF8->unk_0x2C, 0);
            }
        }
        mode = 1;
        break;

    case 7:
        _D_00324858 = 0.0f;
        if (_func_000F8580(_D_00307DF8->unk_0x2C) && _func_000A24B0(&_D_00307DF8->unk_0x64)) {
            _func_0002FD50(_D_00307DF8);
            _D_00324848 = 5;
        }
        mode = 1;
        break;

    case 5:
        if ((double)(_D_003248A4 = (float)((double)_D_003248A4 - _D_001D29E0)) < _D_001D27B8) {
            _D_003248A4 = 0.0f;
            _D_00324848 = 0x63;
        }
        _func_00110140(_D_003248A0, &v0);
        _func_0012F120(&m1);
        m1.pos.x = (float)-(double)v0.x;
        m1.pos.y = (float)-(double)v0.y;
        m1.pos.z = (float)-(double)v0.z;
        _func_0012F120(&m2);
        _func_0012FE20(&m2, 0.0f, (float)((double)_D_003248A4 * _D_001DCE54), 0.0f);
        _func_0012F2E0(&m1, &m2);
        m1.pos.x = (float)((double)v0.x + m1.pos.x);
        m1.pos.y = (float)((double)v0.y + m1.pos.y);
        m1.pos.z = (float)((double)v0.z + m1.pos.z);
        _func_0010FF70(_D_003248A0, &m1);
        mode = 0;
        break;

    case 0x63:
        _func_0009D280(_D_00307DF8);
        _func_00110420(_D_00324844, _D_00324884->unk_0x2C);
        _func_00110420(_D_00324844, _D_0032485C->unk_0x2C);
        _func_00110420(_D_00324844, _D_00324888->unk_0x2C);
        if (_D_003248A0 != NULL && _D_00324850 != NULL) {
            anim = &_D_00324850->unk_0xE0;
            geom = _func_0011BDD0(*anim, 0);
            if (geom != NULL) {
                geom->unk_0x06 = 0;
                for (j = 0; j < geom->unk_0x04; j++) {
                    mat = geom->unk_0x08[j].unk_0x28;
                    if (mat != NULL) {
                        mat->unk_0x54 = 1;
                    }
                }
            }
            (*anim)->unk_0x2A--;
            _func_00110330(_D_003248A0, 1);
        }
        _D_003248A0 = NULL;
        _D_00324850 = NULL;
        _func_0009A160();
        _D_00324848 = 0;
        mode = 1;
        break;
    }

    if (mode == 0) {
        for (i = 0; i < 3; i++) {
            obj = objs[i];
            _func_0009D3E0(obj);
            _func_0012F970(&m4, 0.0f);
            _func_001105E0(obj->unk_0x2C, &m4, 0);
            if (_D_00324848 == 1) {
                _func_00110000(obj->unk_0x2C);
            }
        }
    } else {
        for (i = 0; i < 3; i++) {
            obj = objs[i];
            _func_0009D280(obj);
            _func_0012F120(&m4);
            _func_0012FCF0(&m4, 3.1415927f);
            _func_0012F970(&m4, _D_00324858);
            angle = (float)((double)i * _D_001D2868);
            m4.pos.x = (float)((double)_func_00131230((float)(((double)angle + _D_0032484C) * _D_001D27B4)) * _D_00324858 * _D_001D35FC);
            m4.pos.y = (float)((double)_D_00324858 * _D_001DCE50);
            m4.pos.z = (float)(_D_001D4EB0 - (double)_func_00131250((float)(((double)angle + _D_0032484C) * _D_001D27B4)) * _D_00324858 * _D_001D35FC);
            _func_001105E0(obj->unk_0x2C, &m4, 0);
            if (_D_00324848 == 1) {
                _func_00110000(obj->unk_0x2C);
            }
        }
        if (!(_func_0009F820() & 0x10)) {
            _func_0009D3E0(_D_0032485C);
        }
        if (!(_func_0009F820() & 0x20)) {
            _func_0009D3E0(_D_00324888);
        }
    }
    if (_D_00307D08->unk_0x10[_D_00313B40].unk_0x10 != 0) {
        _func_0009A0D0(8);
    }
    _func_00044FA0(_D_00324840);
    _func_00104770();
}
