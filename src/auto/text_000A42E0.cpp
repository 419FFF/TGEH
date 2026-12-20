/* 1 function from 0x000A42E0 to 0x000A6567, found by Ghidra. */
#include "common.h"
#include <xmmintrin.h>

/* A float constant from its IEEE-754 bits, folded at compile time. */
#define FBITS(b) ((float)((((b) >> 31) ? -1.0 : 1.0) * (double)(((b) & 0x7fffffu) | 0x800000u) / (double)((__int64)1 << (150 - (((b) >> 23) & 0xff)))))
#define HUD_FOV FBITS(0x3f060a8bu)
#define HUD_FOV_SMALL FBITS(0x3ebba85cu)
#define HUD_ASPECT FBITS(0x3faaaaabu)
#define HUD_TILT FBITS(0x40702846u)

/* One 3D icon of the HUD: screen rectangle, model and its matrix. */
struct HudItem {
    float x, y, w, h;
    int icon;
    int unk14[3];
    float mtx[16];
    float angle;
    int unk64[3];
};

__declspec(align(16)) struct HudMatrix {
    float m[16];
};

void _func_00120E20(int, int, float, float);
void _func_00028960(void);
void _func_00138440(int);
void _func_00138490(int);
void _func_000688D0(void);
int _func_000A6690(void);
extern int _D_00312480, _D_00311A30, _D_00311D10, _D_00312694, _D_00311EE4, _D_00311DB4, _D_00311664, _D_00311F74, _D_00312734, _D_00311D20;
extern float _D_0032923C, _D_00312570;
extern int _D_00312480, _D_00311A30, _D_00311D10, _D_00312694, _D_00311EE4, _D_00311DB4, _D_00311664, _D_00311F74, _D_00312734, _D_00311D20, _D_003080AC;
extern int _D_00312480, _D_00311A30, _D_00311D10, _D_00312694, _D_00311EE4, _D_00311DB4, _D_00311664, _D_00311F74, _D_00312734, _D_00311D20, _D_003080AC, _D_00311680;
extern float _D_0032923C, _D_00312570, _D_00312484, _D_00312488, _D_0031248C, _D_001D2B64, _D_001D75FC, _D_001D27B0, _D_001D27B8;
extern float _D_0032923C, _D_00312570, _D_00312484, _D_00312488, _D_0031248C, _D_001D2B64, _D_001D75FC, _D_001D27B0, _D_001D27B8, _D_00311A34, _D_00311A38, _D_00311A3C;
extern float _D_0032923C, _D_00312570, _D_00312484, _D_00312488, _D_0031248C, _D_001D2B64, _D_001D75FC, _D_001D27B0, _D_001D27B8, _D_00311A34, _D_00311A38, _D_00311A3C, _D_00311D14, _D_00311D18, _D_00311D1C;
extern float _D_00312698, _D_0031269C, _D_003126A0;
extern float _D_00311EE8, _D_00311EEC, _D_00311EF0;
extern float _D_00311DB8, _D_00311DBC, _D_00311DC0, _D_001D4EB0, _D_00311F78, _D_00311F7C, _D_001D5728;
extern float _D_00311F78, _D_00311F7C, _D_001D5728, _D_00311668, _D_0031166C, _D_00311670, _D_001D4EB0;
extern float _D_00312738, _D_0031273C, _D_001D5444;
extern int _D_00312744;
void _func_0009D280(int);
void _func_0009D3E0(int);
extern unsigned char _D_0031151C, _D_0031151D;
int _func_00011190(float, float);
void _func_000A66A0(void);
void _func_00084660(void);
void _func_000846D0(void);
void _func_00084740(void);
extern float _D_003115F0, _D_003115F4, _D_003115F8, _D_003115FC, _D_00311670;
extern int _D_00311610;
void _func_00084110(float,float,float,float,float,float,float);
void _func_001383B0(void);
void _func_001364D0(void*);
void _func_001378E0(int,int);
void _func_00133F30(void*);
void _func_0011E4A0(int,int,float,float,int,int,float*,float);
void _func_0014E4A0_24(int,int,int,int,float,int);
void _func_000A42E0(int param_1) { volatile float dt; __m128 aligned = _mm_setzero_ps(); int frame[89]; _func_00120E20(0,0,640.0f,480.0f); _func_00028960(); dt = _D_0032923C - _D_00312570; _D_00312570 = _D_0032923C; if (_D_00312480==0 && _D_00311A30==0 && _D_00311D10==0 && _D_00312694==0 && _D_00311EE4==0 && _D_00311DB4==0 && _D_00311664==0 && _D_00311F74==0 && _D_00312734==0 && _D_00311D20==0) _func_000A6690(); _func_00138440(0); _func_00138490(0); _func_000688D0(); if (_D_00311680!=0 && _D_003080AC!=3) { int* opts = frame; opts[0]=0; opts[1]=0; opts[2]=0; opts[6]=0; opts[10]=10; opts[11]=11; opts[12]=0; opts[20]=0x3e23d70a; opts[18]=6; opts[17]=0; opts[19]=2; _func_00133F30(opts); float f[4]={0.8f,0.8f,0.4f,1.0f}; _func_0011E4A0(0,0,640.0f,480.0f,0,0,f,1.0f); _func_0014E4A0_24(0,0,3,0,1.0f,0); }
    if(1==param_1 && _D_00312480==0 && _D_00311A30==0 && _D_00311D10==0 && _D_00312694==0 && _D_00311EE4==0 && _D_00311DB4==0 && _D_00311664==0 && _D_00311F74==0 && _D_00312734==0 && _D_00311D20==0 && !_func_000A6690()) { _func_000688D0(); return; } if (_D_003080AC==3) { _func_000688D0(); return; } switch (_D_00312480) { case 1: if (_D_00311680==0 && _D_00311D20==0) { _D_00312488 -= (float)dt; if (_D_00312488 < _D_001D27B8) _D_00312480=3; } break; case 2: _D_00312484 -= (float)dt*_D_001D2B64; _D_0031248C = _D_001D75FC*_D_00312484; if (_D_00312484 < _D_001D27B8) { _D_00312484=0; _D_00312480=1; _D_0031248C=0; _D_00312488=10; } break; case 3: _D_00312484 += (float)dt*_D_001D2B64; _D_0031248C = _D_001D75FC*_D_00312484; if (_D_001D27B0 <= _D_00312484) { _D_00312484=1; _D_00312480=0; _D_0031248C=-400; }  break; } if (_D_00312480) {
        extern int D_00312470[];
        extern float D_00312080[], D_001D27B4;
        void func_000A2620(float *);
        void func_000845F0(float,float,float,float,float,float,float,int,void *,int);
        unsigned remaining = _D_0031151C;
        for (int i = 0; i < 9; ++i) {
            float *entry = D_00312080 + 28*i;
            volatile int &icon = *(int *)(entry + 4);
            if (remaining >= 3) {
                icon = D_00312470[3];
                remaining -= 3;
            } else if (remaining) {
                icon = D_00312470[remaining];
                remaining = 0;
            } else {
                icon = i < _D_0031151D / 3 ? D_00312470[0] : -1;
            }
            if (icon != -1) {
                if (icon != D_00312470[0]) entry[24] += dt * D_001D27B4;
                if (entry[24] > _D_001D27B0) entry[24] -= _D_001D27B0;
                func_000A2620(entry);
                func_000845F0(entry[0]-_D_0031248C,entry[1],entry[2],entry[3],0.5235984f,1000.0f,1.33333337f,icon,entry+8,1);
            }
        }
    }
    switch (_D_00311A30) { case 1: if (_D_00311680==0) { _D_00311A38 -= (float)dt; if (_D_00311A38 < _D_001D27B8) _D_00311A30=3; } break; case 2: _D_00311A34 -= (float)dt*_D_001D2B64; _D_00311A3C = _D_001D75FC*_D_00311A34; if (_D_00311A34 < _D_001D27B8) { _D_00311A34=0; _D_00311A30=1; _D_00311A3C=0; _D_00311A38=10; } break; case 3: _D_00311A34 += (float)dt*_D_001D2B64; _D_00311A3C = _D_001D75FC*_D_00311A34; if (_D_00311A34 >= _D_001D27B0) { _D_00311A34=1; _D_00311A30=0; _D_00311A3C=-400; }  break; } if (_D_00311A30) {
        extern unsigned D_003116A0, D_003119DC[];
        extern int D_003119C0[], D_003119F8[], D_00311A14[];
        extern float D_00311710[], D_001D27B4, D_001D27AC, D_001D3F8C, D_001D75F8, D_001D54E4, D_001D2A14, D_001D32C8, D_001D3F88;
        extern char D_001D75F4[], D_001D2E30[];
        void func_000A2620(float *);
        void func_0012FE20(float *,float,float,float);
        void func_000845F0(float,float,float,float,float,float,float,int,void *,int);
        void func_000A25C0(float);
        void func_000A2560(float);
        void func_00120E50(float,float);
        void func_00121990(char *,...);
        for (unsigned i=0; i<D_003116A0; ++i) {
            if (D_003119F8[i]) continue;
            float *entry = D_00311710 + 28*i - 24;
            int &icon = *(int *)(entry+4);
            icon = D_003119C0[i];
            unsigned count = D_003119DC[i];
            int total = D_00311A14[i];
            entry[24] += dt*D_001D27B4;
            if (entry[24] > _D_001D27B0) entry[24] -= _D_001D27B0;
            float fov = 0.5235984f;
            if (D_003119C0[0] == 34) {
                entry[24] = D_00311710[0];
                func_0012FE20(entry+8,0,entry[24]*D_001D27AC,0);
                fov = 0.36651886f;
            } else func_000A2620(entry);
            if (D_003119C0[0] == 34 && !D_003119DC[i]) continue;
            func_000845F0(entry[0]-_D_00311A3C,entry[1],entry[2],entry[3],fov,1000,1.33333337f,icon,entry+8,1);
            if (D_003119C0[0] == 34) continue;
            func_000A25C0(1);
            func_00120E50(entry[0]-D_001D75F8-_D_00311A3C,entry[1]-D_001D3F8C);
            func_00121990(D_001D75F4,count);
            func_000A2560(1);
            func_00120E50(entry[0]-D_001D75F8-_D_00311A3C-D_001D54E4+D_001D2A14,entry[1]-D_001D3F8C+D_001D3F8C);
            func_00121990(D_001D2E30);
            func_00120E50(entry[0]-D_001D75F8-_D_00311A3C-D_001D54E4+D_001D3F88,entry[1]-D_001D3F8C+D_001D32C8);
            func_00121990(D_001D75F4,total);
        }
    }
    extern unsigned D_00311B30[];
    extern int D_00311D00[];
    switch (_D_00311D10) { case 1: if (_D_00311680==0) { _D_00311D18 -= (float)dt; if (_D_00311D18 < _D_001D27B8) _D_00311D10=3; }
        if (D_00311B30[0]==2 && D_00311B30[1]==2 && D_00311B30[2]==2 && D_00311B30[3]==2) {
            extern float D_00312080[], D_00311B40[], D_00311BB0[], D_00311C20[], D_00311C90[];
            void func_00011130(float*,float*,float*,float*,float*);
            int index = _D_0031151D / 3;
            if (index == 9) index = 8;
            *(int*)(D_00311B40+4)=D_00311D00[0];
            *(int*)(D_00311BB0+4)=D_00311D00[1];
            *(int*)(D_00311C20+4)=D_00311D00[2];
            *(int*)(D_00311C90+4)=D_00311D00[3];
            if (_D_00312480!=1) _D_00312480=2;
            else _D_00312488=10;
            func_00011130(D_00311B40,D_00311BB0,D_00311C20,D_00311C90,D_00312080+28*index);
            D_00311B30[0]=D_00311B30[1]=D_00311B30[2]=D_00311B30[3]=0;
            _D_00311D20=1;
        }
        break; case 2: _D_00311D14 -= (float)dt*_D_001D2B64; _D_00311D1C = _D_001D4EB0*_D_00311D14; if (_D_00311D14 < _D_001D27B8) { _D_00311D14=0; _D_00311D10=1; _D_00311D1C=0; _D_00311D18=10; } break; case 3: _D_00311D14 += (float)dt*_D_001D2B64; _D_00311D1C = _D_001D4EB0*_D_00311D14; if (_D_00311D14 >= _D_001D27B0) { _D_00311D14=1; _D_00311D10=0; _D_00311D1C=400; }  break; } if (_D_00311D10) {
        extern float D_00311B40[], D_001D27B4, D_001D27AC;
        void func_0012FE20(float *,float,float,float);
        void func_000845F0(float,float,float,float,float,float,float,int,void *,int);
        const float step = dt * D_001D27B4;
        for (unsigned i=0; i<4; ++i) {
            float *entry=D_00311B40+28*i;
            *(int*)(entry+4)=D_00311D00[i];
            entry[24]+=step;
            if (entry[24]>_D_001D27B0) entry[24]-=_D_001D27B0;
            if (D_00311B30[i]) {
                func_0012FE20(entry+8,0,entry[24]*D_001D27AC,0);
                func_000845F0(entry[0]-_D_00311D1C,entry[1],entry[2],entry[3],0.52359837f,1000,1.33333337f,*(int*)(entry+4),entry+8,1);
            }
        }
    }
    extern char D_002EB02E, D_003128A0;
    extern int D_002EEC00;
    switch (_D_00312694) { case 1: if (!_D_00311680 && !D_002EB02E) { _D_0031269C -= (float)dt; if (_D_0031269C < _D_001D27B8) _D_00312694=3; } break; case 2: _D_00312698 -= (float)dt*_D_001D2B64; _D_003126A0 = _D_001D4EB0*_D_00312698; if (_D_00312698 < _D_001D27B8) { _D_00312698=0; _D_00312694=1; _D_003126A0=0; _D_0031269C=5; } break; case 3: _D_00312698 += (float)dt*_D_001D2B64; _D_003126A0 = _D_001D4EB0*_D_00312698; if (_D_00312698 >= _D_001D27B0) { _D_00312698=1; _D_00312694=0; _D_003126A0=400; }  break; } if (!D_003128A0 && (D_002EEC00!=6 || _D_003080AC==2) && _D_00312694) {
        extern float D_00312620[], D_00312624, D_00312628, D_0031262C, D_00312680, D_00312640[], D_00312654, D_00312668;
        extern float D_001D27B4,D_001D27AC,D_001D2C00,D_001D37AC,D_001D313C,D_001D2E24,D_001D31C8;
        extern int D_00312690,D_00312630,D_00313AB8,D_00312610;
        extern char D_001D75F4[];
        float func_00095C80(float);
        void func_0012F120(float*);
        void func_000845F0(float,float,float,float,float,float,float,int,void *,int);
        void func_00120E00(int);
        void func_00120F60(float);
        void func_00120F70(float);
        void func_00120F80(float,float);
        void func_00120E70(float,float,float,float);
        void func_00120ED0(int,int);
        void func_00120EA0(int,int,int,int);
        void func_00120E50(float,float);
        void func_00121990(char *,...);
        D_00312630=D_00312690;
        D_00312680+=dt*D_001D27B4;
        if (D_00312680>_D_001D27B0) D_00312680-=_D_001D27B0;
        float wave=func_00095C80(D_00312680*D_001D27AC);
        func_0012F120(D_00312640);
        float scale=wave*D_001D2C00;
        D_00312640[0]=D_001D37AC+scale;
        D_00312654=D_001D37AC-scale;
        D_00312668=D_00312640[0];
        func_000845F0(D_00312620[0]-_D_003126A0,D_00312624,D_00312628,D_0031262C,0.52359837f,1000,1.33333337f,D_00312630,D_00312640,1);
        func_00120E00(D_00313AB8);
        func_00120F60(1);
        func_00120F70(1);
        func_00120F80(1,1);
        func_00120E70(1,1,1,1);
        func_00120ED0(4,5);
        func_00120EA0(1,1,1,0);
        func_00120E50(D_00312620[0]+D_001D2E24-_D_003126A0-D_001D31C8,D_00312624+D_001D313C);
        func_00121990(D_001D75F4,D_00312610);
    }
    switch (_D_00311EE4) { case 1: if (_D_00311680==0) { _D_00311EEC -= (float)dt; if (_D_00311EEC < _D_001D27B8) _D_00311EE4=3; } break; case 2: _D_00311EE8 -= (float)dt*_D_001D2B64; _D_00311EF0 = _D_001D75FC*_D_00311EE8; if (_D_00311EE8 < _D_001D27B8) { _D_00311EE8=0; _D_00311EE4=1; _D_00311EF0=0; _D_00311EEC=10; } break; case 3: _D_00311EE8 += (float)dt*_D_001D2B64; _D_00311EF0 = _D_001D75FC*_D_00311EE8; if (_D_00311EE8 >= _D_001D27B0) { _D_00311EE8=1; _D_00311EE4=0; _D_00311EF0=400; }  break; } switch (_D_00311DB4) { case 1: if (_D_00311680==0) { _D_00311DBC -= (float)dt; if (_D_00311DBC < _D_001D27B8) _D_00311DB4=3; } break; case 2: _D_00311DB8 -= (float)dt*_D_001D2B64; _D_00311DC0 = _D_001D4EB0*_D_00311DB8; if (_D_00311DB8 < _D_001D27B8) { _D_00311DB8=0; _D_00311DB4=1; _D_00311DC0=0; _D_00311DBC=10; } break; case 3: _D_00311DB8 += (float)dt*_D_001D2B64; _D_00311DC0 = _D_001D4EB0*_D_00311DB8; if (_D_00311DB8 >= _D_001D27B0) { _D_00311DB8=1; _D_00311DB4=0; _D_00311DC0=400; }  break; } if (_D_00311F74==2) { _D_00311F78 -= (float)dt*_D_001D2B64; _D_00311F7C = _D_001D5728*_D_00311F78; if (_D_00311F78 < _D_001D27B8) { _D_00311F78=0; _D_00311F74=1; _D_00311F7C=0; } } else if (_D_00311F74==3) { _D_00311F78 += (float)dt*_D_001D2B64; _D_00311F7C = _D_001D5728*_D_00311F78; if (_D_00311F78 >= _D_001D27B0) { _D_00311F78=1; _D_00311F74=0; _D_00311F7C=480; } } if (_D_00311664==2) { _D_00311668 -= (float)dt*_D_001D2B64; _D_00311670 = _D_001D4EB0*_D_00311668; if (_D_00311668 < _D_001D27B8) { _D_00311668=0; _D_00311664=1; _D_00311670=0; _D_0031166C=10; } } else if (_D_00311664==3) { _D_00311668 += (float)dt*_D_001D2B64; _D_00311670 = _D_001D4EB0*_D_00311668; if (_D_00311668 >= _D_001D27B0) { _D_00311668=1; _D_00311664=0; _D_00311670=400; } } if (_D_00312734==2) { _func_0009D280(_D_00312744); _D_00312738 -= (float)dt*_D_001D2B64; _D_0031273C = _D_001D5444*_D_00312738; if (_D_00312738 < _D_001D27B8) { _D_00312738=0; _D_00312734=1; _D_0031273C=0; } } else if (_D_00312734==3) { _D_00312738 += (float)dt*_D_001D2B64; _D_0031273C = _D_001D5444*_D_00312738; if (_D_00312738 >= _D_001D27B0) { _D_00312738=1; _D_00312734=0; _func_0009D3E0(_D_00312744); _D_0031273C=480; } } if (_D_00311D20 && _func_00011190((float)dt, 0.523514f)) { _D_0031151D += 3; _D_00311D20=0; if (_D_0031151D > 27) _D_0031151D=27; unsigned char b = _D_0031151D < 27 ? _D_0031151D : 27; if (_D_0031151C != b) { _D_0031151C=b; if (b != 0xff) { if (_D_00312480==1) _D_00312488=10; else _D_00312480=2; } } } if (_D_003080AC!=2) _func_000A66A0(); _func_000688D0(); _func_00084660(); _func_000688D0(); _func_000846D0(); _func_00084740(); if (_D_00311664!=0) { _func_00084110(0.523514f,1.333333f,1000.0f,_D_003115F0-_D_00311670,_D_003115F4,_D_003115F8,_D_003115FC); _func_001383B0(); _func_001364D0(&_D_00311610); _func_001378E0(3,3); } }
