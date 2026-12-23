/* 22 functions from 0x0008E780 to 0x0008F77B, found by Ghidra. */
#include "common.h"
#include <xmmintrin.h>

void func_0008E780(void)
{
  extern unsigned char D_001E3FB8;
  extern int D_00313B60;
  extern int g_player;
  extern int D_003028D8;
  extern int D_003028DC;
  extern unsigned char D_003028E0;
  extern float D_003028E4;
  extern int D_003028EC;
  extern float D_001D27B8;
  extern float D_001D27B0;
  int func_0012F120(...);
  int func_0011FED0(...);
  int func_00136480(...);
  int func_00136510(...);
  int func_0008F1F0(...);
  int func_0008D800(...);
  char func_0008DD60(...);
  int func_0008E140(...);
  int func_00101650(...);
  int func_0008DEC0(...);
  int func_0008E590(...);
  int func_0012E700(...);
  int func_0012F890(...);
  float func_00131210(...);
  float func_0012E910(...);
  float func_001312C0(...);
  __m128 dummy = _mm_setzero_ps();
  char buf100[76];
  char proj[48];
  char view[48];
  char vecF0[16], vecE0[16], vecD0[16], vecC0[16];
  char vec90[48];
  char vec60[16];
  int cand[8];
  float dv[3];
  float best;
  int selected, nhit, ncand, idx, k;
  unsigned off;
  int *pent;
  int *ph;
  int *obj;
  float a, b;

  if (D_001E3FB8 == 0)
    return;
  *(unsigned *)&best = 0;
  func_0012F120(buf100);
  func_0011FED0(D_00313B60, proj);
  func_00136480(D_00313B60, view);
  func_00136510(0xbf800000, 0x3f800000, 0xbf800000, 0x3f800000);
  func_0008F1F0(0);
  selected = 0;
  nhit = 0;
  ncand = 0;
  idx = 0;
  for (off = 0; off < 0xc0; off += 0x18) {
    if (*(&D_003028E0 + off) != 0 && *(int *)((char *)&D_003028D8 + off) != 0) {
      pent = (int *)((char *)&D_003028D8 + off);
      ph = (int *)((char *)&D_003028EC + off);
      if (*ph != -1)
        func_0008D800(*ph);
      obj = (int *)*(int *)((char *)&D_003028DC + off);
      if (obj != 0 && *((char *)obj + 0x28e) != 0 && *((char *)obj + 0x284) != 0) {
        if (func_0008DD60(*pent, vec60, 0x42c80000)) {
          if (off < 0xc0) {
            k = 8 - idx;
            do {
              if (*ph != -1)
                func_0008D800(*ph);
              ph += 6;
              k--;
            } while (k != 0);
          }
          if (nhit == 0) {
            func_0008F1F0(1);
            selected = (int)pent;
          }
          nhit++;
        } else if (!((double)*(float *)((char *)&D_003028E4 + off) < (double)D_001D27B8)) {
          cand[ncand] = (int)pent;
          ncand++;
        }
      }
    }
    idx++;
  }
  if (selected != 0) {
    func_0008E140(proj, nhit != 0);
    func_00101650(0x3f800000);
    return;
  }
  for (idx = 0; (unsigned)idx < (unsigned)ncand; idx++) {
    int *c = (int *)cand[idx];
    if ((double)D_001D27B8 != (double)*(float *)((char *)c + 0xc)) {
      func_0008DEC0(vecF0);
      func_0008E590(vecF0, vecE0, vecD0, 0);
      func_0008E590(vecF0, vecD0, vecC0, 1);
      func_0011FED0(*(int *)(g_player + 0x2c), vec90);
      if (func_0008DD60(*c, vec60, 0x42c80000))
        func_0008F1F0(1);
      func_0012E700(dv, vecF0, *c + 0x48);
      func_0012F890(dv, *c);
      a = func_00131210(*(unsigned *)&dv[0]);
      b = func_00131210(*(unsigned *)(*c + 0x54));
      dv[0] = (float)((double)a - (double)b);
      a = func_00131210(*(unsigned *)&dv[2]);
      b = func_00131210(*(unsigned *)(*c + 0x5c));
      dv[1] = (float)((double)a - (double)b);
      a = (float)((double)D_001D27B0 - (double)func_0012E910(dv) / (double)*(float *)((char *)c + 0xc));
      a = func_001312C0(0x3f800000, *(unsigned *)&a);
      if ((double)best < (double)a)
        best = a;
    }
  }
  func_00101650(*(unsigned *)&best);
}

void func_0008EAD0(int key, int a, unsigned char b, int c)
{
 extern int _D_003028D8, _D_00302998, _D_003028DC, _D_003028EC;
 extern unsigned char _D_003028E0, _D_003028E8;
 extern float _D_003028E4;
 float func_001312E0(...);
 int func_0008D630(float, int, int, int);
 int i;
 int *entry;
 if(key) {
   i=0; entry=&_D_003028D8;
   do {
     if(*entry==key) goto found;
     entry=(int *)((char *)entry+0x18); ++i;
   } while((int)entry < (int)&_D_00302998);
   i=0; entry=&_D_003028D8;
   do {
     if(*entry==0) goto empty;
     entry=(int *)((char *)entry+0x18); ++i;
   } while((int)entry < (int)&_D_00302998);
   return;
 found:
   *(&_D_003028E0+i*0x18)=0;
   *(int *)((char *)&_D_003028DC+i*0x18)=a;
   *(&_D_003028E8+i*0x18)=b;
   *(float *)((char *)&_D_003028E4+i*0x18)=func_001312E0(c,0);
   return;
 empty:
   *(int *)((char *)&_D_003028D8+i*0x18)=key;
   *(&_D_003028E0+i*0x18)=0;
   *(int *)((char *)&_D_003028DC+i*0x18)=a;
   *(&_D_003028E8+i*0x18)=b;
   *(float *)((char *)&_D_003028E4+i*0x18)=func_001312E0(c,0);
   *(int *)((char *)&_D_003028EC+i*0x18)=func_0008D630((float)((double)*(float *)(key+0x58)+(double)*(float *)(key+0x58)),0,0x447a0000,0x44960000);
 }
}

void func_0008EBB0(int key, unsigned char value, int arg)
{
 extern int _D_003028D8, _D_00302998, _D_003028EC;
 extern unsigned char _D_003028E0;
 int func_0008D780(...);
 int i;
 int *entry;
 if(key) {
   i=0; entry=&_D_003028D8;
   do {
     if(*entry==key) goto found;
     entry=(int *)((char *)entry+0x18); ++i;
   } while((int)entry < (int)&_D_00302998);
   return;
 found:
   *(&_D_003028E0+i*0x18)=value;
   func_0008D780(*(int *)((char *)&_D_003028EC+i*0x18),arg);
 }
}

void func_0008EC00(void)
{
  extern int D_003028EC;
  extern int _D_003029AC;
  int func_0008D740(...);
  int func_0008ECF0(...);
  int *piVar1 = &D_003028EC;
  do {
    *((unsigned char *)piVar1 - 12) = 0;
    piVar1[-5] = 0;
    if (*piVar1 != -1) func_0008D740(*piVar1);
    *piVar1 = -1;
    piVar1 += 6;
  } while ((int)piVar1 < (int)&_D_003029AC);
  func_0008ECF0();
}

void func_0008EC40(void)
{
 extern int _D_00302A08,_D_00302A10,_D_001D6F58,_D_003029A4,_D_003029D8,_D_003029DC,_D_003029B0,_D_003029B4,_D_003029E0,_D_003029F8,_D_003029F4,_D_003029FC,_D_00302A00,_D_003029C8,_D_003029B8,_D_00302A0C,_D_003029A8;
 extern unsigned char _D_00302A14;
 int func_0011BF40(...),func_0011BDD0(...),func_00116A90(...);
 if(!_D_00302A08) {
   _D_00302A10=func_0011BF40(&_D_001D6F58,0);
   _D_003029A4=func_0011BDD0(_D_00302A10,0);
   _D_003029D8=4; _D_003029DC=5; _D_003029B0=2; _D_003029B4=2;
   _D_003029E0=0; _D_003029F8=0; _D_003029F4=0; _D_003029FC=2; _D_00302A00=0;
   _D_003029B8=_D_003029A4; _D_003029C8=3;
   _D_00302A08=func_00116A90(0x150,1,1);
   _D_00302A0C=0; _D_003029A8=0; _D_00302A14=0;
 }
}

void func_0008ECF0(void)
{
 extern int _D_00302A10,_D_00302A08,_D_00302A0C;
 extern unsigned char _D_00302A14;
 extern float _D_003029A8;
 int func_0011B990(...),func_00116FB0(...);
 int p=_D_00302A10;
 if(p) {
   --*(short *)(p+0x2a);
   func_0011B990(p);
   _D_00302A10=0;
 }
 p=_D_00302A08;
 if(p) { func_00116FB0(p); _D_00302A08=0; }
 _D_00302A0C=0;
 _D_00302A14=0;
 _D_003029A8=0.0f;
}

void func_0008ED40(void)
{
 extern int _D_00302A08,_D_00302A0C;
 extern int _D_001E4618;
 extern float _D_001D27B0,_D_003029A8,_D_001D290C;
 extern unsigned char _D_00302A14;
 struct E { float v[7]; };
 if(_D_00302A08) {
   double t=(double)_D_001E4618;
   if(_D_001E4618<0) t+=_D_001D290C;
   double d=_D_001D27B0/t;
   float dt=(float)d;
   _D_003029A8=(float)(_D_003029A8+d);
   E *p=(E *)_D_00302A08;
   int i=0;
   int count=_D_00302A0C;
   if(count>0) {
     E *last=p+count;
     do {
       if(!((double)p->v[1]<p->v[2])) {
         _D_00302A0C=--count;
         *p=*--last;
         p--; i--;
         count=_D_00302A0C;
       } else {
         double n=p->v[0]+(double)dt;
         p->v[1]=p->v[0];
         p->v[0]=(float)n;
         if(n>p->v[2]) p->v[0]=p->v[2];
       }
       i++; p++;
     } while(i<count);
   }
   _D_00302A14=0;
 }
}

void __fastcall func_0008EDF0(float *p) {
 extern float D_001D27B0,D_00329234,D_00302A04,D_003029A0,D_00332738,D_0033273C,D_00332740;
 int func_00137870(float,float,float,float);void func_00137A20();void func_00137A60(int);void func_00137A90(float,float);
 float c,b,a;float v[3];
 a=(double)D_001D27B0-((double)D_00329234*p[0]+((double)D_001D27B0-D_00329234)*p[1])/p[2];
 int color=func_00137870(0.49019608f,0.83529413f,0.74901962f,a);
 a=(double)D_001D27B0-a;b=(double)a*p[3];a=(double)a*a*p[3];c=(double)D_00302A04*a;a=(double)D_003029A0*a;
 v[2]=(double)a+p[6];v[1]=(double)b+p[5];v[0]=(double)c+p[4];
 func_00137A20();*(unsigned*)&D_00332738=((unsigned*)v)[0];*(unsigned*)&D_0033273C=((unsigned*)v)[1];*(unsigned*)&D_00332740=((unsigned*)v)[2];func_00137A60(color);func_00137A90(1,0);
 v[2]=(double)p[6]-a;v[1]=(double)b+p[5];v[0]=(double)p[4]-c;
 func_00137A20();*(unsigned*)&D_00332738=((unsigned*)v)[0];*(unsigned*)&D_0033273C=((unsigned*)v)[1];*(unsigned*)&D_00332740=((unsigned*)v)[2];func_00137A60(color);func_00137A90(0,0);
 v[2]=(double)p[6]-a;v[0]=(double)p[4]-c;v[1]=p[5];
 func_00137A20();*(unsigned*)&D_00332738=((unsigned*)v)[0];*(unsigned*)&D_0033273C=((unsigned*)v)[1];*(unsigned*)&D_00332740=((unsigned*)v)[2];func_00137A60(color);func_00137A90(0,1);
 v[2]=(double)p[6]-a;v[1]=p[5];v[0]=(double)p[4]-c;
 func_00137A20();*(unsigned*)&D_00332738=((unsigned*)v)[0];*(unsigned*)&D_0033273C=((unsigned*)v)[1];*(unsigned*)&D_00332740=((unsigned*)v)[2];func_00137A60(color);func_00137A90(0,1);
 v[2]=(double)a+p[6];v[1]=p[5];v[0]=(double)c+p[4];
 func_00137A20();*(unsigned*)&D_00332738=((unsigned*)v)[0];*(unsigned*)&D_0033273C=((unsigned*)v)[1];*(unsigned*)&D_00332740=((unsigned*)v)[2];func_00137A60(color);func_00137A90(1,1);
 v[2]=(double)a+p[6];v[1]=(double)b+p[5];v[0]=(double)c+p[4];
 func_00137A20();*(unsigned*)&D_00332738=((unsigned*)v)[0];*(unsigned*)&D_0033273C=((unsigned*)v)[1];*(unsigned*)&D_00332740=((unsigned*)v)[2];func_00137A60(color);func_00137A90(1,0);
}
#pragma optimize("", on)
void func_0008F070(void)
{
 extern int _D_00302A0C,_D_00302A08,_D_00313B60,_D_00302A04,_D_003029A0,_D_003029B0;
 int func_0012F120(...),func_001364D0(...),func_0011FED0(...),func_00138440(...),func_00133F30(...),func_001378E0(...),func_00137AB0(...);
 void func_0008EDF0(char*);
 __declspec(align(16)) int local90[16]; __declspec(align(16)) char local50[64];
 char *p=(char*)_D_00302A08;
 if(_D_00302A0C) {
  func_0012F120(local50); func_001364D0(local50);
  func_0011FED0(_D_00313B60,local90);
  _D_00302A04=local90[0]; _D_003029A0=local90[2];
  func_00138440(0); func_00133F30(&_D_003029B0); func_001378E0(3,7);
  for(int i=0;i<_D_00302A0C;i++,p+=0x1c) func_0008EDF0(p);
  func_00137AB0(); func_00138440(1);
 }
}

void _func_0008F120(unsigned int *param) {
 extern int D_00302A0C; extern unsigned int D_00302A08;
 float _func_00131760(...); int _func_00090180(volatile unsigned int *, float *, float, unsigned int, int, int);
 extern float D_001D27B0,D_001D386C,D_001D2E24,D_001D4270,D_001D2B64,D_001D28E0;
 float *item; volatile unsigned int v[4];
 if(D_00302A0C<12){
  item=(float*)(D_00302A08+D_00302A0C*0x1c);D_00302A0C++;
  *(volatile int*)item=0;*(volatile int*)(item+1)=0;
  item[2]=(_func_00131760()+D_001D27B0)*D_001D386C;
  item[3]=_func_00131760()*D_001D2E24+D_001D4270;
  *(unsigned int*)(item+4)=param[0];
  item[5]=(float)((double)*(float*)&param[1]+(double)D_001D2B64);
  *(unsigned int*)(item+6)=param[2];
  v[0]=0;v[1]=0x3f800000;v[2]=0;v[3]=0;
  _func_00090180(v,item+4,(float)((double)item[3]*(double)D_001D28E0),0x3f333333,0x848484,0);
 }
}

#pragma optimize("", on)
void func_0008F1F0(char a0) { extern char D_00302A14; D_00302A14 = a0; }

void func_0008F200(int obj, int arg)
{
 extern unsigned char _D_00302A14;
 extern float _D_001D27AC, _D_001D2B98, _D_001D42A0;
 int func_00110060(...);
 float func_00131760(void);
 float func_00131230(float);
 float func_00131250(float);
 char func_00069E60(...);
 int func_0008F120(...);
 __declspec(align(16)) float m[16];
 char hit[72];
 float from[3];
 float to[3];
 float ang, s, c;
 if(_D_00302A14) {
   func_00110060(*(int *)(obj+0x2c), m);
   ang = func_00131760() * _D_001D27AC;
   s = func_00131230(ang);
   from[0] = (float)((double)func_00131760() * (double)_D_001D2B98 * (double)s + (double)m[12]);
   from[1] = (float)((double)m[13] + (double)_D_001D2B98);
   c = func_00131250(ang);
   from[2] = (float)((double)func_00131760() * (double)_D_001D2B98 * (double)c + (double)m[14]);
   to[0] = from[0];
   to[1] = (float)((double)from[1] - (double)_D_001D42A0);
   to[2] = from[2];
   if(func_00069E60(from, to, arg, hit, 0))
     func_0008F120(hit + 0x48);
 }
}

char func_0008F2E0(void) {
    extern char D_00302A14;
    return D_00302A14;
}

extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
void _func_0008F2F0(void)
{
  struct Material { int texture; float r, g, b, a; int pipeline; float ambient, specular, diffuse; };
  int _func_0011F890(...);
  extern int D_001D6F74, D_00302DA4, D_00302DA8;
  Material m;
  memset(&m, 0, sizeof(m));
  m.texture = 0;
  m.r = 1.0f;
  m.g = 1.0f;
  m.b = 1.0f;
  m.a = 1.0f;
  m.ambient = 1.0f;
  D_00302DA4 = _func_0011F890(&D_001D6F74, &m);
  D_00302DA8 = 0;
}
void func_0008F370(void) {
    extern int D_00302DA4;
    int func_00110760(...);
    func_00110760(D_00302DA4);
}

void _func_0008F380(unsigned int *param) {
 extern unsigned int D_00302DA8; extern unsigned int D_00302A18[];
 int _func_00131310(...); float _func_00131760(...);
 extern float D_001D55C0,D_001D4F8C,D_001D2BF8;
 if(D_00302DA8<=32){
  float *item=(float*)((char*)D_00302A18+D_00302DA8*28);
  *(int*)item=(_func_00131310()%2)?22:23;
  *(unsigned int*)(item+1)=param[0];*(unsigned int*)(item+2)=param[1];*(unsigned int*)(item+3)=param[2];*(int*)(item+4)=0;
  item[5]=_func_00131760()*D_001D55C0+D_001D4F8C;
  item[6]=_func_00131760()*2.0f+D_001D2BF8;
  ++D_00302DA8;
 }
}

void func_0008F400(void)
{
  struct E { int w[7]; };
  extern unsigned int D_00302DA8;
  extern int D_00302DA4;
  extern float D_001D27B0, D_001D27B8, D_001D27FC;
  extern unsigned int D_00302A18[];
  int func_001383B0(...);
  int func_00138440(...);
  int func_0012F120(...);
  int func_00084080(...);
  int func_00095AA0(...);
  int func_0011F8D0(...);
  int func_0010FB70(...);
  int func_0011FD20(...);
  int func_0011F920(...);
  float func_000957F0(...);
  int func_001105E0(...);
  int func_00110000(...);
  int func_00096940(...);
  int func_00095A30(...);
  int func_001206B0(...);
  int func_0011F960(...);
  int func_00110420(...);
  unsigned int i;
  int *p;
  int obj;
  int h;
  float *q;
  double f;
  __declspec(align(16)) float m[16];
  int c[9];

  p = (int *)D_00302A18;
  if (D_00302DA8 != 0) {
    func_001383B0();
    func_00138440(1);
    func_0012F120(m);
    i = 0;
    if (D_00302DA8 != 0) {
      do {
        q = (float *)p;
        if ((q[4] = (double)q[5] + q[4]) > q[6]) {
          D_00302DA8--;
          *(E *)p = *(E *)((char *)D_00302A18 + D_00302DA8 * 0x1c);
          i--;
          p -= 7;
        } else {
          obj = func_00084080(p[0]);
          if (obj != 0) {
            func_00095AA0(obj);
            f = D_001D27B0 - (double)q[4] / q[6];
            c[1] = 0;
            c[2] = 0;
            c[3] = 0;
            c[4] = 0;
            c[5] = 0;
            c[6] = 0;
            c[7] = 0;
            c[8] = 0;
            c[0] = 0;
            c[1] = 0x3f800000;
            c[2] = 0x3f800000;
            c[3] = 0x3f800000;
            c[4] = 0x3f800000;
            *(float *)&c[6] = f;
            if (f < D_001D27B8) {
              c[6] = 0;
            }
            func_0011F8D0(D_00302DA4, c);
            func_0010FB70(obj, D_00302DA4, 3);
            func_0011FD20();
            h = func_0011F920(obj);
            m[13] = q[2] - D_001D27FC;
            m[0] = q[4];
            m[12] = q[1];
            m[14] = q[3];
            m[5] = m[0];
            m[10] = m[0];
            m[13] = (double)func_000957F0(&m[12], c, 1) + m[13];
            func_001105E0(obj, m, 0);
            func_00110000(obj);
            if (c[0] == 0 || func_00096940(c[0]) == 0) {
              func_00095A30(obj);
              func_001206B0();
            }
            func_0011F960(h);
            func_00110420(obj, D_00302DA4);
          }
        }
        i++;
        p += 7;
      } while (i < D_00302DA8);
    }
  }
}

void func_0008F610(void) {
    extern int D_001E7D64;
    D_001E7D64 = 10;
}

void func_0008F620(int param_1, int p2, int p3, int p4, int p5, int p6, int p7, int p8, int p9)
{
    extern int g_player;
    extern int D_00324AFC;
    int func_00123830(...);
    int base;
    unsigned int off;
    int *node;
    int obj;
    unsigned char c;
    int cur;
    cur = p5;
    if (*(int *)(g_player + 0x60) != param_1) return;
    {
        base = D_00324AFC;
        param_1 = 0;
        if (*(unsigned int *)(base + 0xe4) > 0) {
            do {
                if (*(unsigned int *)(base + param_1 * 8 + 0xec) > 1)
                    return;
                for (off = 0x294; off < 0x2d0; off += 0xc) {
                    if (off != 0x2a0 && off != 0x2ac && off != 0x2c4) {
                        node = *(int **)(*(int *)(base + param_1 * 8 + 0xe8) + off);
                        while (node) {
                            obj = node[2];
                            if (*(unsigned char *)(obj + 0x14) == 1) {
                                c = *(unsigned char *)(obj + 0x13);
                                if ((c == 0x39 || c == 5 || c == 0xd || c == 0x2d || c == 0x30 ||
                                     c == 0x35 || c == 0x36 || c == 0x38 || c == 0x3e || c == 0x44 ||
                                     c == 0x48) && obj != g_player)
                                    cur = func_00123830(*(int *)(obj + 0x2c), p4, cur, p7, p9);
                            }
                            node = (int *)*node;
                        }
                    }
                    base = D_00324AFC;
                }
                param_1 = param_1 + 1;
            } while ((unsigned int)param_1 < *(unsigned int *)(base + 0xe4));
        }
    }
}

void _func_0008F740(int value)
{
    extern int _D_0033116C;
    _D_0033116C = (value == 0) ? 0 : 0x8f620;
}

void func_0008F760(void)
{
  extern int _D_0033116C;
  _D_0033116C = 0;
}

void func_0008F770(void) {
    extern int D_0033116C;
    D_0033116C = 0;
}
extern unsigned int D_00302A14;
extern unsigned int D_001D27AC;
extern unsigned int D_001D2B98;
extern unsigned int D_001D42A0;
struct S_D_00011D80_arg0 {
    void* ptr_c; // +0xC pointer (10 functions)
    char s8_1;   // +0x12 s8 (1)
    char s8_2;   // +0x13 s8 (1)
    unsigned char u8_1; // +0x15 u8 (1)
    void* ptr_c2; // +0x1C pointer (1)
    void* ptr_c3; // +0x2C pointer (181)
    float f32_1[3]; // +0x30 f32 (3)
    float f32_2[9]; // +0x34 f32 (9)
};
