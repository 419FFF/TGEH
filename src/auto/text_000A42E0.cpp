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
    volatile int icon;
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
void func_00137A20();
void func_00137A70(float *);
extern float D_00332738, D_0033273C, D_00332740;

/* The HUD's panels: state, slide position and time left are the _D_ globals above. */
extern volatile int D_00312470[];
extern float D_00312080[];
extern unsigned D_003116A0, D_003119DC[], D_00311B30[];
extern int D_003119C0[], D_003119F8[], D_00311A14[], D_00311D00[];
extern float D_00311710[], D_00311B40[], D_00311BB0[], D_00311C20[], D_00311C90[];
extern float D_001D27B4, D_001D27AC, D_001D3F8C, D_001D75F8, D_001D54E4, D_001D2A14, D_001D32C8, D_001D3F88;
extern float D_001D28E4, D_001D2E24, D_001D313C, D_001D31C8, D_001D37AC, D_001D27D4, D_001D4270, D_001D2A2C;
extern char D_001D75F4[], D_001D2E30[], D_001D75DC[], D_001D75E4[];
extern char D_002EB02E, D_003128A0, D_003127A4, D_00311DD8, D_00312824, D_00312584;
extern int D_002EEC00, D_00313AB8;
extern float D_00312620[], D_00312624, D_00312628, D_0031262C, D_00312680, D_00312640[], D_00312654, D_00312668;
extern int D_00312690, D_00312630, D_00312610;
extern float D_00311D40[], D_00311D44, D_00311D48, D_00311D4C, D_00311D60[], D_00311DA0;
extern int D_00311D50, D_00311DB0, D_00311D30;
extern float D_00311E70[], D_00311E74, D_00311E78, D_00311E7C, D_00311E90[], D_00311ED0;
extern int D_00311E80, D_00311EE0, D_00311E60;
extern float D_00311F00[], D_00311F04, D_00311F08, D_00311F0C, D_00311F20[], D_00311F60;
extern int D_00311F10, D_00311F70;
extern int D_00312730, D_003126D0;
extern float D_00312720, D_00312740, D_001D27FC, D_001D27EC;
extern char *D_00307CFC, *D_00313B60;
extern int D_00311660, D_00311600;
extern float D_00311650;
extern float D_003127B0[], D_003127B4, D_003127B8, D_003127BC, D_003127D0[], D_00312810;
extern int D_003127C0, D_003127A8;
extern char D_00312750[];
extern float D_00311DE0[], D_00311DE4, D_00311DE8, D_00311DEC, D_00311E00[], D_00311E40, D_00311E50, D_00311E54;
extern int D_00311DF0, D_00311DD0, D_00311DD4;
extern float D_00312830[], D_00312834, D_00312838, D_0031283C, D_00312850[], D_00312890;
extern int D_00312840, D_00312820;
extern float D_00312590[], D_00312594, D_00312598, D_0031259C, D_003125B0[], D_003125F0;
extern int D_003125A0, D_00312580;
extern float D_00311AA0, D_00311A40[], D_00311A60[];
extern float D_003126B0, D_003126B4, D_003126B8, D_003126BC;
extern int D_00311684, D_00311688, D_0031168C, D_00311690;
extern float D_00311674, D_001E4654, D_001D2A10;

void func_000A2620(float *);
void func_000A26C0(float *);
void func_000845F0(float,float,float,float,float,float,float,int,void *,int);
void func_000A25C0(float);
void func_000A2560(float);
void func_00120E50(float,float);
void func_00121990(char *,...);
void func_00011130(float*,float*,float*,float*,float*);
float func_00095C80(float);
void func_0012F120(float*);
void func_00120E00(int);
void func_00120F60(float);
void func_00120F70(float);
void func_00120F80(float,float);
void func_00120E70(float,float,float,float);
void func_00120ED0(int,int);
void func_00120EA0(int,int,int,int);
unsigned char func_000B5650(int);
void func_00130620(float *, float *, float *, int);
void func_001105E0(int, float *, int);
void func_00110000(int);
int func_00110300(int, char *, int);
void func_0012F5B0(float *, float *, float *);
void func_00095A30(int);
void func_000A30A0(char *, int);
void func_000A31E0();
void func_00137AB0();
void func_00084390();
float func_00131230(float);
float func_00131250(float);
void __stdcall func_0014E4A0(int,int,int,int,float,int);

/* Turns an icon: a third of a turn each second. */
#define HUD_TURN(angle)                                    \
    angle += dt * (1.0f / 3.0f);                           \
    if (angle > _D_001D27B0) angle -= _D_001D27B0;

/* A panel sliding in (state 2): it then stays for `time`. */
#define HUD_SLIDE_IN(state, slide, offset, width, stay)    \
    slide -= dt * 5.0f;                                    \
    offset = width*slide;                                  \
    if (slide <= _D_001D27B8) {                            \
        slide = 0;                                         \
        state = 1;                                         \
        offset = 0;                                        \
        stay                                               \
    }

/* A panel sliding out (state 3). */
#define HUD_SLIDE_OUT(state, slide, offset, width, end)    \
    slide += dt * 5.0f;                                    \
    offset = width*slide;                                  \
    if (slide >= _D_001D27B0) {                            \
        slide = 1;                                         \
        state = 0;                                         \
        end                                                \
    }

/* A panel that's in (state 1) leaves when its time is over. */
#define HUD_STAY(state, left)                              \
    left -= dt;                                            \
    if (left <= _D_001D27B8) state = 3;

/* The font settings of the HUD's numbers. */
#define HUD_FONT(align)                                    \
    func_00120E00(D_00313AB8);                             \
    func_00120F60(1);                                      \
    func_00120F70(1);                                      \
    func_00120F80(1, 1);                                   \
    func_00120E70(1, 1, 1, 1);                             \
    func_00120ED0(4, 5);                                   \
    func_00120EA0(align, 1, 1, 0);

#define COPY_MATRIX(d, s)                                                  \
    d[0] = s[0]; d[1] = s[1]; d[2] = s[2]; d[3] = s[3];                    \
    d[4] = s[4]; d[5] = s[5]; d[6] = s[6]; d[7] = s[7];                    \
    d[8] = s[8]; d[9] = s[9]; d[10] = s[10]; d[11] = s[11];                \
    d[12] = s[12]; d[13] = s[13]; d[14] = s[14]; d[15] = s[15];

/* The same icon with a plain model number. */
struct HudIcon {
    float x, y, w, h;
    int icon;
    int unk14[3];
    float mtx[16];
    float angle;
    int unk64[3];
};
extern HudIcon _D_00312080[];
extern int _D_00312470[];

/* The HUD's panels: icons, model numbers, then the state (0 hidden, 1 shown, 2 sliding in, 3 sliding out),
   the slide position, the time left and the offset on the screen. */
struct HudTrips {
    HudIcon items[9];
    int icons[4];
    int state;
    float slide, time, offset;
};
struct HudCounters {
    unsigned count;
    int unk04[3];
    HudIcon items[7];
    int icons[7];
    unsigned counts[7];
    int hidden[7];
    int totals[7];
    int state;
    float slide, time, offset;
};
struct HudPieces {
    unsigned states[4];
    HudIcon items[4];
    int icons[4];
    int state;
    float slide, time, offset;
    int complete;
};
struct HudNumber {
    int value;
    int unk04[3];
    HudIcon item;
    int icon;
    int state;
    float slide, time, offset;
};
struct HudSign {
    HudIcon item;
    int icon;
    int state;
    float slide, offset;
};
struct HudActorSign {
    HudIcon item;
    int icon;
    int state;
    float slide, offset;
    float height;
    int actor;
};
struct HudClock {
    HudIcon item;
    int icon;
    int state;
    float slide, time, offset;
    float progress;
};
struct HudText {
    char text[0x54];
    char shown;
    char unk55[3];
    int value;
    int unk5C;
    HudIcon item;
};
struct HudRatio {
    int value, total;
    char shown;
    char unk09[7];
    HudIcon item;
    float x, y;
};
struct HudPrice {
    int value;
    char shown;
    char unk05[11];
    HudIcon item;
};
extern HudTrips __D_00312080;
extern HudCounters __D_003116A0;
extern HudPieces __D_00311B30;
extern HudNumber __D_00312610, __D_00311D30, __D_00311E60;
extern HudSign __D_00311F00;
extern HudActorSign __D_003126C0;
extern HudClock __D_003115F0;
extern HudText __D_00312750;
extern HudRatio __D_00311DD0;
extern HudPrice __D_00312820, __D_00312580;
extern HudIcon __D_00311A40;

#define trips       __D_00312080
#define counters    __D_003116A0
#define pieces      __D_00311B30
#define timer       __D_00312610
#define lives       __D_00311D30
#define coins       __D_00311E60
#define sign        __D_00311F00
#define actor_sign  __D_003126C0
#define hud_clock   __D_003115F0
#define hud_text    __D_00312750
#define hud_ratio   __D_00311DD0
#define price1      __D_00312820
#define price3      __D_00312580
#define digit       __D_00311A40

/* No panel is on the screen. */
#define HUD_IDLE (__D_00312080.state == 0 && __D_003116A0.state == 0 && __D_00311B30.state == 0 && __D_00312610.state == 0 \
    && __D_00311E60.state == 0 && __D_00311D30.state == 0 && __D_003115F0.state == 0 && __D_00311F00.state == 0 \
    && __D_003126C0.state == 0 && __D_00311B30.complete == 0)

#define HUD_DRAW(item, left) \
    func_000845F0(left, (item).y, (item).w, (item).h, HUD_FOV, 1000, HUD_ASPECT, (item).icon, (item).mtx, 1);

#define PANEL_IN(p, width, stay)  HUD_SLIDE_IN(p.state, p.slide, p.offset, width, stay)
#define PANEL_OUT(p, width, away) HUD_SLIDE_OUT(p.state, p.slide, p.offset, width, p.offset = away;)

/* Turns an icon's matrix to the angle that follows it. */
void func_0012FE20(float *,float,float,float);
static inline void hud_spin(float *mtx) {
    func_0012FE20(mtx,0,mtx[16]*6.28318023681640625f,0);
}

/* One vertex of an immediate-mode primitive. */
static inline void hud_vertex(float x, float y, float z, float *color) {
    func_00137A20();
    D_00332738 = x;
    D_0033273C = y;
    D_00332740 = z;
    func_00137A70(color);
}

extern HudIcon __D_003116B0[7];

static inline void hud_spin_icon(HudIcon *icon) {
    func_0012FE20(icon->mtx, 0, icon->angle*6.28318023681640625f, 0);
}
static inline void hud_spin_to(float *mtx, float angle) {
    func_0012FE20(mtx, 0, angle*6.28318023681640625f, 0);
}
static inline float to_radians(float degrees) {
    return degrees * 0.0174532924f;
}
static const float __D_001D2A10 = 0.0174532924f;
static inline void hud_rotate(float *mtx, float angle) {
    func_0012FE20(mtx, 0, angle, 0);
}
/* An icon's matrix and the angle it's turned to. */
struct HudModel {
    float mtx[16];
    float angle;
    void spin() { func_0012FE20(mtx, 0, angle*6.28318023681640625f, 0); }
};
/* The pieces of the trips' icons: three make one. */
struct HudPieceCount {
    unsigned char shown, total;
    int trips() { return total / 3; }
};
extern HudPieceCount __D_0031151C;
static inline int third(int n) {
    return n / 3;
}

template <int V> static __forceinline void hud_update(int param_1) {
    float dt;
    int frame[21];
    float f[4];
    _func_00120E20(0,0,640.0f,480.0f);
    _func_00028960();
    dt = _D_0032923C - _D_00312570;
    _D_00312570 = _D_0032923C;
    if (HUD_IDLE) _func_000A6690();
    _func_00138440(0);
    _func_00138490(0);
    _func_000688D0();
    if (_D_00311680!=0 && _D_003080AC!=3) {
        int* opts = frame;
        opts[0]=0;
        opts[1]=0;
        opts[2]=0;
        opts[6]=0;
        opts[10]=10;
        opts[11]=11;
        opts[20]=0x3e23d70a;
        opts[12]=0;
        opts[18]=6;
        opts[17]=0;
        opts[19]=2;
        _func_00133F30(opts);
        f[0] = 0.8f; f[1] = 0.8f; f[2] = 0.4f; f[3] = 1.0f;
        _func_0011E4A0(0,0,640.0f,480.0f,0,0,f,1.0f);
        func_0014E4A0(0,0,3,0,1.0f,0);
    }
    if (V==1) {
        if (param_1 == 1) {
            if (HUD_IDLE && !_func_000A6690()) { _func_000688D0(); return; }
        }
        if (_D_003080AC == 3) { _func_000688D0(); return; }
    } else if (V==2) {
        if (param_1 == 1 && HUD_IDLE) {
            if (!_func_000A6690()) goto hidden;
        }
        if (_D_003080AC == 3) {
hidden:
            _func_000688D0();
            return;
        }
    } else if (V==3) {
        if (!((param_1 != 1 || !(HUD_IDLE) || _func_000A6690()) && _D_003080AC != 3)) {
            _func_000688D0();
            return;
        }
    } else
    if ((param_1 == 1 && HUD_IDLE && !_func_000A6690()) || _D_003080AC == 3) {
        _func_000688D0();
        return;
    }
    switch (trips.state) {
    case 1:
        if (_D_00311680==0 && pieces.complete==0) {
            HUD_STAY(trips.state, trips.time)
        }
        break;
    case 2:
        PANEL_IN(trips, _D_001D75FC, trips.time = 10;)
        break;
    case 3:
        PANEL_OUT(trips, _D_001D75FC, -400)
        break;
    }
    if (trips.state) {
        unsigned remaining = _D_0031151C;
        for (int i = 0; i < sizeof(trips.items) / sizeof(trips.items[0]); ++i) {
            if (remaining >= 3) {
                trips.items[i].icon = trips.icons[3];
                remaining -= 3;
            } else if (remaining > 0) {
                trips.items[i].icon = trips.icons[remaining];
                remaining = 0;
            } else {
                int n = i;
                if (V==7 ? (int)i < __D_0031151C.trips() : V==8 ? _D_0031151D / 3 - (int)i > 0 :V==1 ? (int)i < third(_D_0031151D) : V==2 ? n < _D_0031151D / 3 : V==3 ? _D_0031151D / 3 > (int)i : V==4 ? (int)i - _D_0031151D / 3 < 0 : (int)i < _D_0031151D / 3) trips.items[i].icon = trips.icons[0];
                else trips.items[i].icon = -1;
            }
            if (trips.items[i].icon != -1) {
                if (trips.items[i].icon != trips.icons[0]) trips.items[i].angle += dt * (1.0f / 3.0f);
                if (trips.items[i].angle > _D_001D27B0) trips.items[i].angle -= _D_001D27B0;
                func_000A2620(&trips.items[i].x);
                HUD_DRAW(trips.items[i], trips.items[i].x - trips.offset)
            }
        }
    }
    switch (counters.state) {
    case 1:
        if (_D_00311680==0) {
            HUD_STAY(counters.state, counters.time)
        }
        break;
    case 2:
        PANEL_IN(counters, _D_001D75FC, counters.time = 10;)
        break;
    case 3:
        PANEL_OUT(counters, _D_001D75FC, -400)
        break;
    }
    if (counters.state) {
        for (unsigned i = 0; i<counters.count; ++i) {
            if (counters.hidden[i]) continue;
            HudIcon &item = counters.items[i];
            item.icon = D_003119C0[i];
            unsigned count = D_003119DC[i];
            int total = D_00311A14[i];
            HUD_TURN(item.angle)
            float fov;
            if (counters.icons[0] != 34) {
                func_000A2620(&item.x);
                fov = HUD_FOV;
            } else {
                float *mtx = item.mtx;
                item.angle = counters.items[0].angle;
                if (V==7) hud_spin(mtx); else
                if (V==1) hud_rotate(mtx, mtx[16]*6.28318023681640625f);
                else if (V==7) ((HudModel *)mtx)->spin();
                else if (V>=4) { float angle = mtx[16]*6.28318023681640625f; func_0012FE20(mtx, 0, angle, 0); }
                else if (V==2) hud_spin_to(item.mtx, item.angle); else if (V==3) func_0012FE20(item.mtx, 0, item.angle*6.28318023681640625f, 0); else hud_spin(item.mtx);
                fov = HUD_FOV_SMALL;
            }
            if (counters.icons[0] == 34 && counters.counts[i] <= 0) continue;
            func_000845F0(item.x-counters.offset,item.y,item.w,item.h,fov,1000,HUD_ASPECT,item.icon,item.mtx,1);
            if (counters.icons[0] == 34) continue;
            func_000A25C0(1);
            func_00120E50(item.x-D_001D75F8-counters.offset,item.y-D_001D3F8C);
            func_00121990(D_001D75F4,count);
            func_000A2560(1);
            func_00120E50(item.x-D_001D75F8-counters.offset-D_001D54E4+D_001D2A14,item.y-D_001D3F8C+D_001D3F8C);
            func_00121990(D_001D2E30);
            func_00120E50(item.x-D_001D75F8-counters.offset-D_001D54E4+D_001D3F88,item.y-D_001D3F8C+D_001D32C8);
            func_00121990(D_001D75F4,total);
        }
    }
    switch (pieces.state) {
    case 1:
        if (_D_00311680==0) {
            HUD_STAY(pieces.state, pieces.time)
        }
        if (pieces.states[0]==2 && pieces.states[1]==2 && pieces.states[2]==2 && pieces.states[3]==2) {
            int index = V==7 ? (__D_0031151C.trips() == 9 ? 8 : __D_0031151C.trips()) : (_D_0031151D / 3 == 9 ? 8 : _D_0031151D / 3);
            pieces.items[0].icon = pieces.icons[0];
            pieces.items[1].icon = pieces.icons[1];
            pieces.items[2].icon = pieces.icons[2];
            pieces.items[3].icon = pieces.icons[3];
            if (trips.state != 1) trips.state = 2;
            else trips.time = 10;
            func_00011130(&pieces.items[0].x, &pieces.items[1].x, &pieces.items[2].x, &pieces.items[3].x, &trips.items[index].x);
            pieces.states[0]=pieces.states[1]=pieces.states[2]=pieces.states[3]=0;
            pieces.complete = 1;
        }
        break;
    case 2:
        PANEL_IN(pieces, _D_001D4EB0, pieces.time = 10;)
        break;
    case 3:
        PANEL_OUT(pieces, _D_001D4EB0, 400)
        break;
    }
    if (pieces.state) {
        const float step = dt * (1.0f / 3.0f);
        HudIcon *entry = (HudIcon *)D_00311B40;
        for (unsigned i = 0; i<4; ++i, ++entry) {
            entry->icon = D_00311D00[i];
            entry->angle += step;
            if (entry->angle > _D_001D27B0) entry->angle -= _D_001D27B0;
            if (D_00311B30[i] > 0) {
                if (V==1) hud_rotate(entry->mtx, entry->angle*6.28318023681640625f);
                else if (V==7) ((HudModel *)entry->mtx)->spin();
                else if (V>=4) { float *mtx = entry->mtx; float angle = entry->angle*6.28318023681640625f; func_0012FE20(mtx, 0, angle, 0); }
                else if (V==2) hud_spin_to(entry->mtx, entry->angle); else if (V==3) func_0012FE20(entry->mtx, 0, entry->angle*6.28318023681640625f, 0); else hud_spin(entry->mtx);
                HUD_DRAW(*entry, entry->x - pieces.offset)
            }
        }
    }
    switch (timer.state) {
    case 1:
        if (!_D_00311680 && !D_002EB02E) {
            HUD_STAY(timer.state, timer.time)
        }
        break;
    case 2:
        PANEL_IN(timer, _D_001D4EB0, timer.time = 5;)
        break;
    case 3:
        PANEL_OUT(timer, _D_001D4EB0, 400)
        break;
    }
    if (!D_003128A0 && (D_002EEC00!=6 || _D_003080AC==2) && timer.state) {
        timer.item.icon = timer.icon;
        HUD_TURN(timer.item.angle)
        float wave = func_00095C80(timer.item.angle*6.28318023681640625f);
        func_0012F120(timer.item.mtx);
        float scale = wave*0.2f;
        timer.item.mtx[0]=D_001D37AC+scale;
        timer.item.mtx[5] = D_001D37AC-scale;
        timer.item.mtx[10] = timer.item.mtx[0];
        HUD_DRAW(timer.item, timer.item.x - timer.offset)
        HUD_FONT(1)
        func_00120E50(timer.item.x+D_001D2E24-timer.offset-D_001D31C8,timer.item.y+D_001D313C);
        func_00121990(D_001D75F4,timer.value);
    }
    switch (lives.state) {
    case 1:
        if (_D_00311680==0) {
            HUD_STAY(lives.state, lives.time)
        }
        break;
    case 2:
        PANEL_IN(lives, _D_001D4EB0, lives.time = 10;)
        break;
    case 3:
        PANEL_OUT(lives, _D_001D4EB0, 400)
        break;
    }
    if (lives.state) {
        lives.item.icon = lives.icon;
        HUD_TURN(lives.item.angle)
        func_000A2620(&lives.item.x);
        HUD_DRAW(lives.item, lives.item.x - lives.offset)
        HUD_FONT(0)
        func_00120E50(lives.item.x + D_001D2E24 - lives.offset - D_001D31C8, lives.item.y + D_001D2E24);
        func_00121990(D_001D75F4, lives.value);
    }
    switch (coins.state) {
    case 1:
        if (_D_00311680==0) {
            HUD_STAY(coins.state, coins.time)
        }
        break;
    case 2:
        PANEL_IN(coins, _D_001D4EB0, coins.time = 10;)
        break;
    case 3:
        PANEL_OUT(coins, _D_001D4EB0, 400)
        break;
    }
    if (coins.state) {
        coins.item.icon = coins.icon;
        HUD_TURN(coins.item.angle)
        func_000A2620(&coins.item.x);
        HUD_DRAW(coins.item, coins.item.x - coins.offset)
        HUD_FONT(0)
        func_00120E50(coins.item.x + D_001D2E24 - coins.offset - D_001D31C8, coins.item.y + D_001D313C);
        func_00121990(D_001D75F4, coins.value);
    }
    switch (sign.state) {
    case 2:
        PANEL_IN(sign, _D_001D5728, ;)
        break;
    case 3:
        PANEL_OUT(sign, _D_001D5728, 480)
        break;
    }
    if (sign.state && !func_000B5650(2)) {
        sign.item.icon = sign.icon;
        HUD_TURN(sign.item.angle)
        float angle = func_00095C80(sign.item.angle * 6.28318023681640625f) * D_001D28E4;
        func_0012FE20(sign.item.mtx, angle, HUD_TILT, angle);
        HUD_DRAW(sign.item, sign.item.x - sign.offset)
    }
    switch (actor_sign.state) {
    case 2:
        _func_0009D280(actor_sign.actor);
        if (V>=4) {
            float slide = actor_sign.slide - dt * 5.0f;
            actor_sign.slide = slide;
            actor_sign.offset = _D_001D5444 * slide;
            if (slide <= _D_001D27B8) {
                actor_sign.slide = 0;
                actor_sign.state = 1;
                actor_sign.offset = 0;
            }
        } else {
        PANEL_IN(actor_sign, _D_001D5444, ;)
        }
        break;
    case 3:
        HUD_SLIDE_OUT(actor_sign.state, actor_sign.slide, actor_sign.offset, _D_001D5444, _func_0009D3E0(actor_sign.actor); actor_sign.offset = 480;)
        break;
    }
    if (actor_sign.state) {
        HudMatrix matrix, first, second;
        actor_sign.item.icon = actor_sign.icon;
        HUD_TURN(actor_sign.item.angle)
        char *model = *(char **)(D_00307CFC + 0x2c);
        float *src = ((HudMatrix *)model)[1 + (unsigned char)model[0x23]].m;
        COPY_MATRIX(first.m, src)
        src = ((HudMatrix *)D_00313B60)[1 + (unsigned char)D_00313B60[0x23]].m;
        COPY_MATRIX(second.m, src)
        func_0012F120(matrix.m);
        func_00130620(matrix.m, first.m + 12, second.m + 12, 0);
        matrix.m[12] = first.m[12];
        matrix.m[13] = first.m[13] + 100.0f;
        matrix.m[14] = first.m[14];
        matrix.m[15] = first.m[15];
        int obj = *(int *)(actor_sign.actor + 0x2c);
        func_001105E0(obj, matrix.m, 0);
        func_00110000(obj);
        float local[4], offset[4];
        local[0] = (actor_sign.height - D_001D27EC) * D_001D27FC;
        local[1] = 0;
        local[2] = 0;
        local[3] = 1;
        int part = func_00110300(obj, D_001D75E4, 24);
        func_0012F5B0(offset, local, matrix.m);
        matrix.m[12] += offset[0];
        matrix.m[13] += offset[1];
        matrix.m[14] += offset[2];
        func_001105E0(part, matrix.m, 0);
        func_00095A30(obj);
    }
    switch (hud_clock.state) {
    case 1:
        if (_D_00311680) break;
        break;
    case 2:
        PANEL_IN(hud_clock, _D_001D4EB0, hud_clock.time = 10;)
        break;
    case 3:
        PANEL_OUT(hud_clock, _D_001D4EB0, 400)
        break;
    }
    if (hud_clock.state) {
        hud_clock.item.icon = hud_clock.icon;
        HUD_TURN(hud_clock.item.angle)
        func_000A26C0(&hud_clock.item.x);
        HUD_DRAW(hud_clock.item, hud_clock.item.x - hud_clock.offset)
    }
    if (_D_003080AC != 2) {
        if (hud_text.shown) {
            func_000A30A0(hud_text.text, hud_text.value);
            HUD_TURN(hud_text.item.angle)
            func_000A2620(&hud_text.item.x);
            HUD_DRAW(hud_text.item, hud_text.item.x)
        }
        if (hud_ratio.shown) {
            HUD_TURN(hud_ratio.item.angle)
            func_000A2620(&hud_ratio.item.x);
            HUD_DRAW(hud_ratio.item, hud_ratio.item.x)
            HUD_FONT(0)
            func_00120E50(hud_ratio.x + hud_ratio.item.x, hud_ratio.y + hud_ratio.item.y);
            func_00121990(D_001D75DC, hud_ratio.value, hud_ratio.total);
        }
        if (price1.shown) {
            HUD_TURN(price1.item.angle)
            func_000A2620(&price1.item.x);
            HUD_DRAW(price1.item, price1.item.x)
            HUD_FONT(2)
            func_00120E50(price1.item.x - D_001D313C - D_001D2A14 + D_001D2A14, price1.item.y - D_001D4270);
            func_00121990(D_001D75F4, price1.value);
            HUD_FONT(0)
            func_00120E50(price1.item.x - D_001D313C - D_001D2A14 + D_001D27D4, price1.item.y - D_001D2A14);
            func_00121990(D_001D2E30);
            func_00120E50(price1.item.x - D_001D313C - D_001D2A14 + D_001D3F88, price1.item.y + D_001D2A2C);
            func_00121990(D_001D75F4, 1);
        }
        if (price3.shown) {
            HUD_TURN(price3.item.angle)
            func_000A2620(&price3.item.x);
            HUD_DRAW(price3.item, price3.item.x)
            HUD_FONT(2)
            func_00120E50(price3.item.x - _D_001D5444 - D_001D2A14 + D_001D2A14, price3.item.y - D_001D4270);
            func_00121990(D_001D75F4, price3.value);
            HUD_FONT(0)
            func_00120E50(price3.item.x - _D_001D5444 - D_001D2A14 + D_001D27D4, price3.item.y - D_001D2A14);
            func_00121990(D_001D2E30);
            func_00120E50(price3.item.x - _D_001D5444 - D_001D2A14 + D_001D3F88, price3.item.y + D_001D2A2C);
            func_00121990(D_001D75F4, 3);
        }
    }
    func_000A31E0();
    if (func_000B5650(16)) {
        HudMatrix matrix;
        func_0012F120(matrix.m);
        digit.angle += dt;
        if (digit.angle > _D_001D27B0) digit.angle -= _D_001D27B0;
        float saved;
        D_003126B0 += dt * 1.6f;
        D_003126B4 += dt * 1.3f;
        D_003126B8 += dt;
        D_003126BC += dt * 0.8f;
        saved = digit.angle;
        digit.angle = D_003126B0;
        func_000A2620(&digit.x);
        func_000845F0(588, 230, 800, 800, HUD_FOV, 1000, HUD_ASPECT, D_00311684 + 53, digit.mtx, 1);
        digit.angle = D_003126B4;
        func_000A2620(&digit.x);
        func_000845F0(588, 290, 800, 800, HUD_FOV, 1000, HUD_ASPECT, D_00311688 + 53, digit.mtx, 1);
        digit.angle = D_003126B8;
        func_000A2620(&digit.x);
        func_000845F0(588, 350, 800, 800, HUD_FOV, 1000, HUD_ASPECT, D_0031168C + 53, digit.mtx, 1);
        digit.angle = D_003126BC;
        func_000A2620(&digit.x);
        func_000845F0(588, 410, 800, 800, HUD_FOV, 1000, HUD_ASPECT, D_00311690 + 53, digit.mtx, 1);
        digit.angle = saved;
    }
    if (pieces.complete && _func_00011190(dt, HUD_FOV)) {
        pieces.complete = 0;
        _D_0031151D += 3;
        if (_D_0031151D > 27) _D_0031151D = 27;
        unsigned b = 27;
        if ((unsigned)_D_0031151D < b) b = _D_0031151D;
        if (_D_0031151C != b) {
            _D_0031151C = b;
            if ((unsigned char)b != 0xff) {
                if (trips.state!=1) trips.state = 2;
                else trips.time = 10;
            }
        }
    }
    if (_D_003080AC!=2) _func_000A66A0();
    _func_000688D0();
    _func_00084660();
    _func_000688D0();
    _func_000846D0();
    if (hud_clock.state) {
        _func_00084110(HUD_FOV, HUD_ASPECT, 1000, hud_clock.item.x - hud_clock.offset, hud_clock.item.y, hud_clock.item.w, hud_clock.item.h);
        int opts[21];
        for (int j = 0; j < 21; ++j) opts[j] = 0;
        opts[0] = 0;
        opts[1] = 0;
        opts[2] = 0;
        opts[6] = 0;
        opts[10] = 4;
        opts[11] = 5;
        opts[12] = 0;
        opts[18] = 0;
        opts[17] = 0;
        opts[19] = 2;
        _func_00133F30(opts);
        _func_001383B0();
        _func_001364D0(hud_clock.item.mtx);
        _func_001378E0(3,3);
        for (unsigned i = 0; i < 60; ++i) {
            float color[4];
            float step = (float)i;
            float time = V==7 ? (step = (float)i) * (5.0f / 3.0f) : (float)i * (5.0f / 3.0f);
            color[2] = 1;
            color[1] = 0;
            color[0] = 0;
            color[3] = 0;
            if (V==7) { if (!(time >= hud_clock.progress)) color[3] = 0.5f; }
            else if (V==1 || V>=4) { if (!(time >= hud_clock.progress)) color[3] = 0.5f; }
            else if (V==2) { if ((float)i * (5.0f / 3.0f) < hud_clock.progress) color[3] = 0.5f; }
            else if (V==3) { if (hud_clock.progress > step * (5.0f / 3.0f)) color[3] = 0.5f; }
            else if (!(step * (5.0f / 3.0f) >= hud_clock.progress)) color[3] = 0.5f;
            hud_vertex(0, 0, D_001E4654, color);
            float angle = V>=4 ? D_001D2A10 * (step * 6.0f) : V==1 ? (float)i * 6.0f * __D_001D2A10 : to_radians(step * 6.0f);
            float x = func_00131230(angle);
            float y = func_00131250(angle);
            hud_vertex(x * 20.0f, y * 20.0f, D_001E4654, color);
            angle = V==1 ? (float)(i+1) * 6.0f * __D_001D2A10 : (float)(i+1) * 6.0f * D_001D2A10;
            x = func_00131230(angle);
            y = func_00131250(angle);
            hud_vertex(x * 20.0f, y * 20.0f, D_001E4654, color);
        }
        func_00137AB0();
        func_00084390();
    }
    _func_00084740();
}

void _func_000A42E0(int param_1) {
    hud_update<4>(param_1);
}

static void old_000A42E0(int param_1) {
    float dt;
    int frame[21];
    float f[4];
    _func_00120E20(0,0,640.0f,480.0f);
    _func_00028960();
    dt = _D_0032923C - _D_00312570;
    _D_00312570 = _D_0032923C;
    if (_D_00312480==0 && _D_00311A30==0 && _D_00311D10==0 && _D_00312694==0 && _D_00311EE4==0 && _D_00311DB4==0 && _D_00311664==0 && _D_00311F74==0 && _D_00312734==0 && _D_00311D20==0) _func_000A6690();
    _func_00138440(0);
    _func_00138490(0);
    _func_000688D0();
    if (_D_00311680!=0 && _D_003080AC!=3) {
        int* opts = frame;
        opts[0]=0;
        opts[1]=0;
        opts[2]=0;
        opts[6]=0;
        opts[10]=10;
        opts[11]=11;
        opts[20]=0x3e23d70a;
        opts[12]=0;
        opts[18]=6;
        opts[17]=0;
        opts[19]=2;
        _func_00133F30(opts);
        f[0] = 0.8f; f[1] = 0.8f; f[2] = 0.4f; f[3] = 1.0f;
        _func_0011E4A0(0,0,640.0f,480.0f,0,0,f,1.0f);
        void __stdcall func_0014E4A0(int,int,int,int,float,int);
        func_0014E4A0(0,0,3,0,1.0f,0);
    }
    if ((param_1 == 1 && _D_00312480==0 && _D_00311A30==0 && _D_00311D10==0 && _D_00312694==0 && _D_00311EE4==0 && _D_00311DB4==0 && _D_00311664==0 && _D_00311F74==0 && _D_00312734==0 && _D_00311D20==0 && !_func_000A6690()) || _D_003080AC == 3) {
        _func_000688D0();
        return;
    }
    switch (_D_00312480) {
    case 1:
        if (_D_00311680==0 && _D_00311D20==0) {
            _D_00312488 -= dt;
            if (_D_00312488 <= _D_001D27B8) _D_00312480 = 3;
        }
        break;
    case 2:
        _D_00312484 -= dt * 5.0f;
        _D_0031248C = _D_001D75FC*_D_00312484;
        if (_D_00312484 <= _D_001D27B8) {
            _D_00312484 = 0;
            _D_00312480 = 1;
            _D_0031248C = 0;
            _D_00312488 = 10;
        }
        break;
    case 3:
        _D_00312484 += dt * 5.0f;
        _D_0031248C = _D_001D75FC*_D_00312484;
        if (_D_00312484 >= _D_001D27B0) {
            _D_00312484 = 1;
            _D_00312480 = 0;
            _D_0031248C = -400;
        }
        break;
    }
    if (_D_00312480) {
        extern volatile int D_00312470[];
        extern float D_00312080[], D_001D27B4;
        void func_000A2620(float *);
        void func_000845F0(float,float,float,float,float,float,float,int,void *,int);
        unsigned remaining = _D_0031151C;
        for (unsigned i = 0; i < 9; ++i) {
            if (remaining >= 3) {
                _D_00312080[i].icon = _D_00312470[3];
                remaining -= 3;
            } else if (remaining > 0) {
                _D_00312080[i].icon = _D_00312470[remaining];
                remaining = 0;
            } else {
                if ((int)i < _D_0031151D / 3) _D_00312080[i].icon = _D_00312470[0];
                else _D_00312080[i].icon = -1;
            }
            if (_D_00312080[i].icon != -1) {
                if (_D_00312080[i].icon != _D_00312470[0]) _D_00312080[i].angle += dt * (1.0f / 3.0f);
                if (_D_00312080[i].angle > _D_001D27B0) _D_00312080[i].angle -= _D_001D27B0;
                func_000A2620(&_D_00312080[i].x);
                func_000845F0(_D_00312080[i].x-_D_0031248C,_D_00312080[i].y,_D_00312080[i].w,_D_00312080[i].h,HUD_FOV,1000.0f,HUD_ASPECT,_D_00312080[i].icon,_D_00312080[i].mtx,1);
            }
        }
    }
    switch (_D_00311A30) {
    case 1:
        if (_D_00311680==0) {
            _D_00311A38 -= dt;
            if (_D_00311A38 <= _D_001D27B8) _D_00311A30 = 3;
        }
        break;
    case 2:
        _D_00311A34 -= dt * 5.0f;
        _D_00311A3C = _D_001D75FC*_D_00311A34;
        if (_D_00311A34 <= _D_001D27B8) {
            _D_00311A34 = 0;
            _D_00311A30 = 1;
            _D_00311A3C = 0;
            _D_00311A38 = 10;
        }
        break;
    case 3:
        _D_00311A34 += dt * 5.0f;
        _D_00311A3C = _D_001D75FC*_D_00311A34;
        if (_D_00311A34 >= _D_001D27B0) {
            _D_00311A34 = 1;
            _D_00311A30 = 0;
            _D_00311A3C = -400;
        }
        break;
    }
    if (_D_00311A30) {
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
        for (unsigned i = 0; i<D_003116A0; ++i) {
            if (D_003119F8[i]) continue;
            float *entry = D_00311710 + 28*i - 24;
            int &icon = *(int *)(entry+4);
            icon = D_003119C0[i];
            unsigned count = D_003119DC[i];
            int total = D_00311A14[i];
            entry[24] += dt*(1.0f / 3.0f);
            if (entry[24] > _D_001D27B0) entry[24] -= _D_001D27B0;
            float fov;
            if (D_003119C0[0] != 34) {
                func_000A2620(entry);
                fov = HUD_FOV;
            } else {
                entry[24] = D_00311710[0];
                hud_spin(entry+8);
                fov = HUD_FOV_SMALL;
            }
            if (D_003119C0[0] == 34 && D_003119DC[i] <= 0) continue;
            func_000845F0(entry[0]-_D_00311A3C,entry[1],entry[2],entry[3],fov,1000,HUD_ASPECT,icon,entry+8,1);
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
    switch (_D_00311D10) {
    case 1:
        if (_D_00311680==0) {
            _D_00311D18 -= dt;
            if (_D_00311D18 <= _D_001D27B8) _D_00311D10 = 3;
        }
        if (D_00311B30[0]==2 && D_00311B30[1]==2 && D_00311B30[2]==2 && D_00311B30[3]==2) {
            extern float D_00312080[], D_00311B40[], D_00311BB0[], D_00311C20[], D_00311C90[];
            void func_00011130(float*,float*,float*,float*,float*);
            int index = _D_0031151D / 3;
            if (index == 9) index = 8;
            *(int*)(D_00311B40+4)=D_00311D00[0];
            *(int*)(D_00311BB0+4)=D_00311D00[1];
            *(int*)(D_00311C20+4)=D_00311D00[2];
            *(int*)(D_00311C90+4)=D_00311D00[3];
            if (_D_00312480!=1) _D_00312480 = 2;
            else _D_00312488 = 10;
            func_00011130(D_00311B40,D_00311BB0,D_00311C20,D_00311C90,D_00312080+28*index);
            D_00311B30[0]=D_00311B30[1]=D_00311B30[2]=D_00311B30[3]=0;
            _D_00311D20 = 1;
        }
        break;
    case 2:
        _D_00311D14 -= dt * 5.0f;
        _D_00311D1C = _D_001D4EB0*_D_00311D14;
        if (_D_00311D14 <= _D_001D27B8) {
            _D_00311D14 = 0;
            _D_00311D10 = 1;
            _D_00311D1C = 0;
            _D_00311D18 = 10;
        }
        break;
    case 3:
        _D_00311D14 += dt * 5.0f;
        _D_00311D1C = _D_001D4EB0*_D_00311D14;
        if (_D_00311D14 >= _D_001D27B0) {
            _D_00311D14 = 1;
            _D_00311D10 = 0;
            _D_00311D1C = 400;
        }
        break;
    }
    if (_D_00311D10) {
        extern float D_00311B40[], D_001D27B4, D_001D27AC;
        void func_0012FE20(float *,float,float,float);
        void func_000845F0(float,float,float,float,float,float,float,int,void *,int);
        const float step = dt * (1.0f / 3.0f);
        float *entry = D_00311B40;
        for (unsigned i = 0; i<4; ++i, entry+=28) {
            *(int*)(entry+4)=D_00311D00[i];
            entry[24]+=step;
            if (entry[24]>_D_001D27B0) entry[24]-=_D_001D27B0;
            if (D_00311B30[i] > 0) {
                hud_spin(entry+8);
                func_000845F0(entry[0]-_D_00311D1C,entry[1],entry[2],entry[3],HUD_FOV,1000,HUD_ASPECT,*(int*)(entry+4),entry+8,1);
            }
        }
    }
    extern char D_002EB02E, D_003128A0;
    extern int D_002EEC00;
    switch (_D_00312694) {
    case 1:
        if (!_D_00311680 && !D_002EB02E) {
            _D_0031269C -= dt;
            if (_D_0031269C <= _D_001D27B8) _D_00312694 = 3;
        }
        break;
    case 2:
        _D_00312698 -= dt * 5.0f;
        _D_003126A0 = _D_001D4EB0*_D_00312698;
        if (_D_00312698 <= _D_001D27B8) {
            _D_00312698 = 0;
            _D_00312694 = 1;
            _D_003126A0 = 0;
            _D_0031269C = 5;
        }
        break;
    case 3:
        _D_00312698 += dt * 5.0f;
        _D_003126A0 = _D_001D4EB0*_D_00312698;
        if (_D_00312698 >= _D_001D27B0) {
            _D_00312698 = 1;
            _D_00312694 = 0;
            _D_003126A0 = 400;
        }
        break;
    }
    if (!D_003128A0 && (D_002EEC00!=6 || _D_003080AC==2) && _D_00312694) {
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
        D_00312630 = D_00312690;
        D_00312680+=dt*(1.0f / 3.0f);
        if (D_00312680>_D_001D27B0) D_00312680-=_D_001D27B0;
        float wave = func_00095C80(D_00312680*6.28318023681640625f);
        func_0012F120(D_00312640);
        float scale = wave*0.2f;
        D_00312640[0]=D_001D37AC+scale;
        D_00312654 = D_001D37AC-scale;
        D_00312668 = D_00312640[0];
        func_000845F0(D_00312620[0]-_D_003126A0,D_00312624,D_00312628,D_0031262C,HUD_FOV,1000,HUD_ASPECT,D_00312630,D_00312640,1);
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
    extern float D_001D27B4, D_001D27AC, D_001D28E4, D_001D2E24, D_001D313C, D_001D31C8;
    extern int D_00313AB8;
    extern char D_001D75F4[];
    unsigned char func_000B5650(int);
    void func_000A2620(float *);
    void func_0012FE20(float *,float,float,float);
    void func_000845F0(float,float,float,float,float,float,float,int,void *,int);
    float func_00095C80(float);
    void func_00120E00(int);
    void func_00120F60(float);
    void func_00120F70(float);
    void func_00120F80(float,float);
    void func_00120E70(float,float,float,float);
    void func_00120ED0(int,int);
    void func_00120EA0(int,int,int,int);
    void func_00120E50(float,float);
    void func_00121990(char *,...);
    switch (_D_00311DB4) {
    case 1:
        if (_D_00311680==0) {
            _D_00311DBC -= dt;
            if (_D_00311DBC <= _D_001D27B8) _D_00311DB4 = 3;
        }
        break;
    case 2:
        _D_00311DB8 -= dt * 5.0f;
        _D_00311DC0 = _D_001D4EB0*_D_00311DB8;
        if (_D_00311DB8 <= _D_001D27B8) {
            _D_00311DB8 = 0;
            _D_00311DB4 = 1;
            _D_00311DC0 = 0;
            _D_00311DBC = 10;
        }
        break;
    case 3:
        _D_00311DB8 += dt * 5.0f;
        _D_00311DC0 = _D_001D4EB0*_D_00311DB8;
        if (_D_00311DB8 >= _D_001D27B0) {
            _D_00311DB8 = 1;
            _D_00311DB4 = 0;
            _D_00311DC0 = 400;
        }
        break;
    }
    if (_D_00311DB4) {
        extern float D_00311D40[], D_00311D44, D_00311D48, D_00311D4C, D_00311D60[], D_00311DA0;
        extern int D_00311D50, D_00311DB0, D_00311D30;
        D_00311D50 = D_00311DB0;
        D_00311DA0 += dt * (1.0f / 3.0f);
        if (D_00311DA0 > _D_001D27B0)
        D_00311DA0 -= _D_001D27B0;
        func_000A2620(D_00311D40);
        func_000845F0(D_00311D40[0] - _D_00311DC0, D_00311D44, D_00311D48, D_00311D4C, HUD_FOV, 1000, HUD_ASPECT, D_00311D50, D_00311D60, 1);
        func_00120E00(D_00313AB8);
        func_00120F60(1);
        func_00120F70(1);
        func_00120F80(1, 1);
        func_00120E70(1, 1, 1, 1);
        func_00120ED0(4, 5);
        func_00120EA0(0, 1, 1, 0);
        func_00120E50(D_00311D40[0] + D_001D2E24 - _D_00311DC0 - D_001D31C8, D_00311D44 + D_001D2E24);
        func_00121990(D_001D75F4, D_00311D30);
    }
    switch (_D_00311EE4) {
    case 1:
        if (_D_00311680==0) {
            _D_00311EEC -= dt;
            if (_D_00311EEC <= _D_001D27B8) _D_00311EE4 = 3;
        }
        break;
    case 2:
        _D_00311EE8 -= dt * 5.0f;
        _D_00311EF0 = _D_001D4EB0*_D_00311EE8;
        if (_D_00311EE8 <= _D_001D27B8) {
            _D_00311EE8 = 0;
            _D_00311EE4 = 1;
            _D_00311EF0 = 0;
            _D_00311EEC = 10;
        }
        break;
    case 3:
        _D_00311EE8 += dt * 5.0f;
        _D_00311EF0 = _D_001D4EB0*_D_00311EE8;
        if (_D_00311EE8 >= _D_001D27B0) {
            _D_00311EE8 = 1;
            _D_00311EE4 = 0;
            _D_00311EF0 = 400;
        }
        break;
    }
    if (_D_00311EE4) {
        extern float D_00311E70[], D_00311E74, D_00311E78, D_00311E7C, D_00311E90[], D_00311ED0;
        extern int D_00311E80, D_00311EE0, D_00311E60;
        D_00311E80 = D_00311EE0;
        D_00311ED0 += dt * (1.0f / 3.0f);
        if (D_00311ED0 > _D_001D27B0)
        D_00311ED0 -= _D_001D27B0;
        func_000A2620(D_00311E70);
        func_000845F0(D_00311E70[0] - _D_00311EF0, D_00311E74, D_00311E78, D_00311E7C, HUD_FOV, 1000, HUD_ASPECT, D_00311E80, D_00311E90, 1);
        func_00120E00(D_00313AB8);
        func_00120F60(1);
        func_00120F70(1);
        func_00120F80(1, 1);
        func_00120E70(1, 1, 1, 1);
        func_00120ED0(4, 5);
        func_00120EA0(0, 1, 1, 0);
        func_00120E50(D_00311E70[0] + D_001D2E24 - _D_00311EF0 - D_001D31C8, D_00311E74 + D_001D313C);
        func_00121990(D_001D75F4, D_00311E60);
    }
    switch (_D_00311F74) {
    case 2:
        _D_00311F78 -= dt * 5.0f;
        _D_00311F7C = _D_001D5728*_D_00311F78;
        if (_D_00311F78 <= _D_001D27B8) {
            _D_00311F78 = 0;
            _D_00311F74 = 1;
            _D_00311F7C = 0;
        }
        break;
    case 3:
        _D_00311F78 += dt * 5.0f;
        _D_00311F7C = _D_001D5728*_D_00311F78;
        if (_D_00311F78 >= _D_001D27B0) {
            _D_00311F78 = 1;
            _D_00311F74 = 0;
            _D_00311F7C = 480;
        }
        break;
    }
    if (_D_00311F74 && !func_000B5650(2)) {
        extern float D_00311F00[], D_00311F04, D_00311F08, D_00311F0C, D_00311F20[], D_00311F60;
        extern int D_00311F10, D_00311F70;
        D_00311F10 = D_00311F70;
        D_00311F60 += dt * (1.0f / 3.0f);
        if (D_00311F60 > _D_001D27B0)
        D_00311F60 -= _D_001D27B0;
        float angle = func_00095C80(D_00311F60 * 6.28318023681640625f) * D_001D28E4;
        func_0012FE20(D_00311F20, angle, HUD_TILT, angle);
        func_000845F0(D_00311F00[0] - _D_00311F7C, D_00311F04, D_00311F08, D_00311F0C, HUD_FOV, 1000, HUD_ASPECT, D_00311F10, D_00311F20, 1);
    }
    switch (_D_00312734) {
    case 2:
        _func_0009D280(_D_00312744);
        _D_00312738 -= dt * 5.0f;
        _D_0031273C = _D_001D5444*_D_00312738;
        if (_D_00312738 <= _D_001D27B8) {
            _D_00312738 = 0;
            _D_00312734 = 1;
            _D_0031273C = 0;
        }
        break;
    case 3:
        _D_00312738 += dt * 5.0f;
        _D_0031273C = _D_001D5444*_D_00312738;
        if (_D_00312738 >= _D_001D27B0) {
            _D_00312738 = 1;
            _D_00312734 = 0;
            _func_0009D3E0(_D_00312744);
            _D_0031273C = 480;
        }
        break;
    }
    if (_D_00312734) {
        extern int D_00312730, D_003126D0;
        HudMatrix matrix;
        float first[16], second[16];
        extern float D_00312720, D_00312740, D_001D27FC, D_001D27EC;
        extern char *D_00307CFC, *D_00313B60, D_001D75E4[];
        void func_0012F120(float *);
        void func_00130620(float *, float *, float *, int);
        void func_001105E0(int, float *, int);
        void func_00110000(int);
        int func_00110300(int, char *, int);
        void func_0012F5B0(float *, float *, float *);
        void func_00095A30(int);
        D_003126D0 = D_00312730;
        D_00312720 += dt * (1.0f / 3.0f);
        if (D_00312720 > _D_001D27B0) D_00312720 -= _D_001D27B0;
        char *model = *(char **)(D_00307CFC + 0x2c);
        float *src = ((HudMatrix *)model)[1 + (unsigned char)model[0x23]].m;
        first[0] = src[0];
        first[1] = src[1];
        first[2] = src[2];
        first[3] = src[3];
        first[4] = src[4];
        first[5] = src[5];
        first[6] = src[6];
        first[7] = src[7];
        first[8] = src[8];
        first[9] = src[9];
        first[10] = src[10];
        first[11] = src[11];
        first[12] = src[12];
        first[13] = src[13];
        first[14] = src[14];
        first[15] = src[15];
        src = ((HudMatrix *)D_00313B60)[1 + (unsigned char)D_00313B60[0x23]].m;
        second[0] = src[0];
        second[1] = src[1];
        second[2] = src[2];
        second[3] = src[3];
        second[4] = src[4];
        second[5] = src[5];
        second[6] = src[6];
        second[7] = src[7];
        second[8] = src[8];
        second[9] = src[9];
        second[10] = src[10];
        second[11] = src[11];
        second[12] = src[12];
        second[13] = src[13];
        second[14] = src[14];
        second[15] = src[15];
        func_0012F120(matrix.m);
        func_00130620(matrix.m, first + 12, second + 12, 0);
        matrix.m[12] = first[12];
        matrix.m[13] = first[13] + 100.0f;
        matrix.m[14] = first[14];
        matrix.m[15] = first[15];
        int obj = *(int *)(_D_00312744 + 0x2c);
        func_001105E0(obj, matrix.m, 0);
        func_00110000(obj);
        float local[4], offset[4];
        local[0] = (D_00312740 - D_001D27EC) * D_001D27FC;
        local[1] = 0;
        local[2] = 0;
        local[3] = 1;
        int part = func_00110300(obj, D_001D75E4, 24);
        func_0012F5B0(offset, local, matrix.m);
        matrix.m[12] += offset[0];
        matrix.m[13] += offset[1];
        matrix.m[14] += offset[2];
        func_001105E0(part, matrix.m, 0);
        func_00095A30(obj);
    }
    switch (_D_00311664) {
    case 1:
        if (_D_00311680) break;
        break;
    case 2:
        _D_00311668 -= dt * 5.0f;
        _D_00311670 = _D_001D4EB0*_D_00311668;
        if (_D_00311668 <= _D_001D27B8) {
            _D_00311668 = 0;
            _D_00311664 = 1;
            _D_00311670 = 0;
            _D_0031166C = 10;
        }
        break;
    case 3:
        _D_00311668 += dt * 5.0f;
        _D_00311670 = _D_001D4EB0*_D_00311668;
        if (_D_00311668 >= _D_001D27B0) {
            _D_00311668 = 1;
            _D_00311664 = 0;
            _D_00311670 = 400;
        }
        break;
    }
    if (_D_00311664) {
        extern int D_00311660, D_00311600;
        extern float D_00311650;
        void func_000A26C0(float *);
        D_00311600 = D_00311660;
        D_00311650 += dt * (1.0f / 3.0f);
        if (D_00311650 > _D_001D27B0) D_00311650 -= _D_001D27B0;
        func_000A26C0(&_D_003115F0);
        func_000845F0(_D_003115F0 - _D_00311670, _D_003115F4, _D_003115F8, _D_003115FC, HUD_FOV, 1000, HUD_ASPECT, D_00311600, &_D_00311610, 1);
    }
    if (_D_003080AC != 2) {
        extern char D_003127A4, D_00311DD8, D_00312824, D_00312584;
        extern float D_001D2A14, D_001D27D4, D_001D3F88, D_001D4270, D_001D2A2C;
        extern char D_001D2E30[];
        if (D_003127A4) {
            extern float D_003127B0[], D_003127B4, D_003127B8, D_003127BC, D_003127D0[], D_00312810;
            extern int D_003127C0;
            extern int D_003127A8;
            extern char D_00312750[];
            void func_000A30A0(char *, int);
            func_000A30A0(D_00312750, D_003127A8);
            D_00312810 += dt * (1.0f / 3.0f);
            if (D_00312810 > _D_001D27B0)
            D_00312810 -= _D_001D27B0;
            func_000A2620(D_003127B0);
            func_000845F0(D_003127B0[0], D_003127B4, D_003127B8, D_003127BC, HUD_FOV, 1000, HUD_ASPECT, D_003127C0, D_003127D0, 1);
        }
        if (D_00311DD8) {
            extern float D_00311DE0[], D_00311DE4, D_00311DE8, D_00311DEC, D_00311E00[], D_00311E40;
            extern int D_00311DF0, D_00311DD0;
            D_00311E40 += dt * (1.0f / 3.0f);
            if (D_00311E40 > _D_001D27B0)
            D_00311E40 -= _D_001D27B0;
            func_000A2620(D_00311DE0);
            func_000845F0(D_00311DE0[0], D_00311DE4, D_00311DE8, D_00311DEC, HUD_FOV, 1000, HUD_ASPECT, D_00311DF0, D_00311E00, 1);
            func_00120E00(D_00313AB8);
            func_00120F60(1);
            func_00120F70(1);
            func_00120F80(1, 1);
            func_00120E70(1, 1, 1, 1);
            func_00120ED0(4, 5);
            func_00120EA0(0, 1, 1, 0);
            extern int D_00311DD4;
            extern float D_00311E50, D_00311E54;
            extern char D_001D75DC[];
            func_00120E50(D_00311E50 + D_00311DE0[0], D_00311E54 + D_00311DE4);
            func_00121990(D_001D75DC, D_00311DD0, D_00311DD4);
        }
        if (D_00312824) {
            extern float D_00312830[], D_00312834, D_00312838, D_0031283C, D_00312850[], D_00312890;
            extern int D_00312840, D_00312820;
            D_00312890 += dt * (1.0f / 3.0f);
            if (D_00312890 > _D_001D27B0)
            D_00312890 -= _D_001D27B0;
            func_000A2620(D_00312830);
            func_000845F0(D_00312830[0], D_00312834, D_00312838, D_0031283C, HUD_FOV, 1000, HUD_ASPECT, D_00312840, D_00312850, 1);
            func_00120E00(D_00313AB8);
            func_00120F60(1);
            func_00120F70(1);
            func_00120F80(1, 1);
            func_00120E70(1, 1, 1, 1);
            func_00120ED0(4, 5);
            func_00120EA0(2, 1, 1, 0);
            func_00120E50(D_00312830[0] - D_001D313C - D_001D2A14 + D_001D2A14, D_00312834 - D_001D4270);
            func_00121990(D_001D75F4, D_00312820);
            func_00120E00(D_00313AB8);
            func_00120F60(1);
            func_00120F70(1);
            func_00120F80(1, 1);
            func_00120E70(1, 1, 1, 1);
            func_00120ED0(4, 5);
            func_00120EA0(0, 1, 1, 0);
            func_00120E50(D_00312830[0] - D_001D313C - D_001D2A14 + D_001D27D4, D_00312834 - D_001D2A14);
            func_00121990(D_001D2E30);
            func_00120E50(D_00312830[0] - D_001D313C - D_001D2A14 + D_001D3F88, D_00312834 + D_001D2A2C);
            func_00121990(D_001D75F4, 1);
        }
        if (D_00312584) {
            extern float D_00312590[], D_00312594, D_00312598, D_0031259C, D_003125B0[], D_003125F0;
            extern int D_003125A0, D_00312580;
            D_003125F0 += dt * (1.0f / 3.0f);
            if (D_003125F0 > _D_001D27B0)
            D_003125F0 -= _D_001D27B0;
            func_000A2620(D_00312590);
            func_000845F0(D_00312590[0], D_00312594, D_00312598, D_0031259C, HUD_FOV, 1000, HUD_ASPECT, D_003125A0, D_003125B0, 1);
            func_00120E00(D_00313AB8);
            func_00120F60(1);
            func_00120F70(1);
            func_00120F80(1, 1);
            func_00120E70(1, 1, 1, 1);
            func_00120ED0(4, 5);
            func_00120EA0(2, 1, 1, 0);
            func_00120E50(D_00312590[0] - _D_001D5444 - D_001D2A14 + D_001D2A14, D_00312594 - D_001D4270);
            func_00121990(D_001D75F4, D_00312580);
            func_00120E00(D_00313AB8);
            func_00120F60(1);
            func_00120F70(1);
            func_00120F80(1, 1);
            func_00120E70(1, 1, 1, 1);
            func_00120ED0(4, 5);
            func_00120EA0(0, 1, 1, 0);
            func_00120E50(D_00312590[0] - _D_001D5444 - D_001D2A14 + D_001D27D4, D_00312594 - D_001D2A14);
            func_00121990(D_001D2E30);
            func_00120E50(D_00312590[0] - _D_001D5444 - D_001D2A14 + D_001D3F88, D_00312594 + D_001D2A2C);
            func_00121990(D_001D75F4, 3);
        }
    }
    void func_000A31E0();
    void func_0012F120(float *);
    func_000A31E0();
    if (func_000B5650(16)) {
        extern float D_00311AA0, D_00311A40[], D_00311A60[];
        HudMatrix matrix;
        extern float D_003126B0, D_003126B4, D_003126B8, D_003126BC;
        extern float D_001D6018, D_001D57F0, D_001D29D8;
        extern int D_00311684, D_00311688, D_0031168C, D_00311690;
        func_0012F120(matrix.m);
        D_00311AA0 += dt;
        if (D_00311AA0 > _D_001D27B0) D_00311AA0 -= _D_001D27B0;
        float saved;
        D_003126B0 += dt * 1.6f;
        D_003126B4 += dt * 1.3f;
        D_003126B8 += dt;
        D_003126BC += dt * 0.8f;
        saved = D_00311AA0;
        D_00311AA0 = D_003126B0;
        func_000A2620(D_00311A40);
        func_000845F0(588, 230, 800, 800, HUD_FOV, 1000, HUD_ASPECT, D_00311684 + 53, D_00311A60, 1);
        D_00311AA0 = D_003126B4;
        func_000A2620(D_00311A40);
        func_000845F0(588, 290, 800, 800, HUD_FOV, 1000, HUD_ASPECT, D_00311688 + 53, D_00311A60, 1);
        D_00311AA0 = D_003126B8;
        func_000A2620(D_00311A40);
        func_000845F0(588, 350, 800, 800, HUD_FOV, 1000, HUD_ASPECT, D_0031168C + 53, D_00311A60, 1);
        D_00311AA0 = D_003126BC;
        func_000A2620(D_00311A40);
        func_000845F0(588, 410, 800, 800, HUD_FOV, 1000, HUD_ASPECT, D_00311690 + 53, D_00311A60, 1);
        D_00311AA0 = saved;
    }
    if (_D_00311D20 && _func_00011190(dt, HUD_FOV)) {
        _D_00311D20 = 0;
        _D_0031151D += 3;
        if (_D_0031151D > 27) _D_0031151D = 27;
        unsigned b = 27;
        if ((unsigned)_D_0031151D < b) b = _D_0031151D;
        if (_D_0031151C != b) {
            _D_0031151C = b;
            if ((unsigned char)b != 0xff) {
                if (_D_00312480!=1) _D_00312480 = 2;
                else _D_00312488 = 10;
            }
        }
    }
    if (_D_003080AC!=2) _func_000A66A0();
    _func_000688D0();
    _func_00084660();
    _func_000688D0();
    _func_000846D0();
    if (_D_00311664) {
        void func_00137A20();
        void func_00137A70(float *);
        void func_00137AB0();
        void func_00084390();
        float func_00131230(float);
        float func_00131250(float);
        extern float D_001D6738, D_00311674, D_001E4654, D_001D27D4, D_001D2A10, D_001D4270;
        extern float D_00332738, D_0033273C, D_00332740;
        _func_00084110(HUD_FOV, HUD_ASPECT, 1000, _D_003115F0 - _D_00311670, _D_003115F4, _D_003115F8, _D_003115FC);
        int opts[21];
        for (int j = 0; j < 21; ++j) opts[j] = 0;
        opts[0] = 0;
        opts[1] = 0;
        opts[2] = 0;
        opts[6] = 0;
        opts[10] = 4;
        opts[11] = 5;
        opts[12] = 0;
        opts[18] = 0;
        opts[17] = 0;
        opts[19] = 2;
        _func_00133F30(opts);
        _func_001383B0();
        _func_001364D0(&_D_00311610);
        _func_001378E0(3,3);
        for (unsigned i = 0; i < 60; ++i) {
            float color[4];
            float step = (float)i;
            color[2] = 1;
            color[1] = 0;
            color[0] = 0;
            color[3] = 0;
            if (!(step * (5.0f / 3.0f) >= D_00311674)) color[3] = 0.5f;
            hud_vertex(0, 0, D_001E4654, color);
            float angle = step * D_001D27D4 * D_001D2A10;
            float x = func_00131230(angle);
            float y = func_00131250(angle);
            hud_vertex(x * 20.0f, y * 20.0f, D_001E4654, color);
            angle = (float)(i+1) * D_001D27D4 * D_001D2A10;
            x = func_00131230(angle);
            y = func_00131250(angle);
            hud_vertex(x * 20.0f, y * 20.0f, D_001E4654, color);
        }
        func_00137AB0();
        func_00084390();
    }
    _func_00084740();
}
