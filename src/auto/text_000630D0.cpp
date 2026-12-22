/* 28 functions from 0x000630D0 to 0x00064083, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

void func_000630D0(void)
{
  extern int D_002EEC00, D_003080AC, D_002EF494, D_002EF47C, D_002EF41C;
  extern char D_002EF470, D_002EF4C8;
  extern float D_002EF4D0, D_002EF4D4, D_001D54D8, D_001D2800, D_001D27D0, D_001D54D4;
  int func_0011FED0(...);
  int func_00133F30(...);
  int func_001383B0(...);
  int func_0011E4A0(float, float, float, float, void *, void *, int, int);
  __declspec(align(16)) float m[16];
  float v[2];
  float b[4];
  int s[22];

  if (D_002EEC00 == 4 && D_002EF470 != 0 && D_003080AC != 2) {
    func_0011FED0(D_002EF494, m);
    s[2] = 1;
    s[3] = 1;
    v[0] = (float)(((double)D_002EF4D0 + m[12] - D_001D54D8) + D_001D2800);
    b[0] = 0;
    b[1] = 0;
    *(int *)&b[2] = 0x3f800000;
    *(int *)&b[3] = 0x3f800000;
    v[1] = (float)(((double)D_002EF4D4 + m[13] - D_001D54D8) + D_001D27D0);
    if (D_002EF4C8 != 0)
      s[2] = D_002EF41C;
    else
      s[2] = D_002EF47C;
    s[6] = 3;
    s[10] = 4;
    s[11] = 5;
    s[12] = 0;
    s[18] = 6;
    s[17] = 0;
    s[19] = 0;
    func_00133F30(s);
    func_001383B0();
    func_0011E4A0((float)(((double)v[0] + D_001D54D8) - D_001D54D8), v[1], (float)(D_001D54D8 + ((double)v[0] + D_001D54D8)), (float)(D_001D54D4 + (double)v[1]), &b[0], &b[2], 0, 0x3f800000);
  }
}

void func_00063240(void)
{
  extern undefined4 D_002EF480;
  int func_0011B990(...);
  extern undefined4 D_002EF420;
  int func_00110760(...);
  extern undefined4 D_002EF494;
  int iVar1;
  
  iVar1 = D_002EF480;
  *(short *)(D_002EF480 + 0x2a) = *(short *)(D_002EF480 + 0x2a) + -1;
  func_0011B990(iVar1);
  iVar1 = D_002EF420;
  *(short *)(D_002EF420 + 0x2a) = *(short *)(D_002EF420 + 0x2a) + -1;
  func_0011B990(iVar1);
  func_00110760(D_002EF494);
  return;
}

void _func_00063270(int *out) { extern int g_player; int func_001100A0(...); int result; int zero=0; func_001100A0(*(int *)(g_player+0x2c), &result); if(result) { out[0]=*(int *)(result+0x30); out[1]=*(int *)(result+0x34); out[2]=*(int *)(result+0x38); out[3]=*(int *)(result+0x3c); } else { out[0]=zero; out[1]=zero; out[2]=zero; out[3]=0x3f800000; } }

void func_000632D0(void)
{
  extern int D_002F7308;
  extern int D_002EF508[][0x7e];
  int j;
  int i;

  D_002F7308 = 0;
  for (j = 0; j < 0x41; j++) {
    D_002EF508[j][0] = 0;
    D_002EF508[j][0x3d] = 0;
    D_002EF508[j][0x7b] = 0;
    for (i = 0; i < 0x3c; i++) {
      D_002EF508[j][1 + i] = 0;
      D_002EF508[j][0x3f + i] = 0;
    }
  }
}

void func_00063320(void) {
    extern int D_001E3B30;
    extern int g_cameraPosition;
    extern int g_cameraLookAt;
    int func_0005D410(...);
    func_0005D410(D_001E3B30, (int)&g_cameraLookAt, (int)&g_cameraPosition);
}

void func_00063340(void) {
    extern int D_001E3B30;
    extern int D_002EF4F4;
    extern int D_002EF4E4;
    int func_0005D410(...);
    func_0005D410(D_001E3B30, (int)&D_002EF4E4, (int)&D_002EF4F4);
}

void func_00063360(int param_1, int param_2)
{
  extern int D_002F7308;
  extern int D_002EF508[][0x7e];
  int i;

  for (i = 0; i < D_002F7308; i++) {
    if (*(int *)D_002EF508[i][0] == param_1) {
      D_002EF508[i][1 + D_002EF508[i][0x3d]] = param_2;
      D_002EF508[i][0x3d]++;
      return;
    }
  }
}

void func_000633C0(float param_1, int *self)
{
  extern float D_001D27B8;
  float func_00068B80(int);
  int func_00135270(int);
  float func_00068C50(int, float);
  int func_00068AC0(int, float, int *, int *);
  int func_0012EAE0(int *);
  double len;
  double t;
  int iVar1;

  param_1 = (float)((double)param_1 + (double)*(float *)(self + 10));
  len = func_00068B80(*self);
  iVar1 = *self;
  if (*(char *)(iVar1 + 0xc) == 0) {
    if ((double)param_1 <= (double)D_001D27B8) {
      self[10] = 0;
      self[9] = 0;
      goto done;
    }
    if ((double)param_1 < len) goto mid;
    *(float *)(self + 10) = (float)len;
    t = (double)(func_00135270(iVar1) - 1);
  } else if ((double)param_1 < (double)D_001D27B8) {
    *(float *)(self + 10) = (float)len;
    t = (double)func_00135270(iVar1);
  } else {
    if (len < (double)param_1) {
      self[10] = 0;
      self[9] = 0;
      goto done;
    }
mid:
    *(float *)(self + 10) = param_1;
    t = func_00068C50(iVar1, param_1);
  }
  *(float *)(self + 9) = (float)t;
done:
  func_00068AC0(*self, *(float *)(self + 9), self + 1, self + 5);
  func_0012EAE0(self + 5);
}

void __fastcall _func_00063490(float *self, float *a)
{
  extern unsigned int D_001E4618;
  extern float D_001D27B0;
  extern void vec3_sub(float *, float *, float *);
  extern float vec3_length(float *);
  extern float _func_0012EB70(float *, float *);
  extern float _func_0012E8C0(float *, float *);
  extern void _func_000633C0(float);
  float t;
  int v[4];
  float d[4];
  float w[4];
  float r;
  vec3_sub(d, a, self + 1);
  v[0] = ((int *)self)[5];
  v[1] = ((int *)self)[6];
  v[2] = ((int *)self)[7];
  t = (vec3_length(d) - self[0xb]) * self[0xc];
  _func_0012EB70(w, d);
  r = _func_0012E8C0(w, (float *)v) * t;
  _func_000633C0(D_001D27B0 / (float)D_001E4618 * r);
}

static __declspec(noinline) void _func_00063530(int *obj, float value) {
 extern float D_001D27B8;
 int func_00135270(int);
 float func_00068BA0(int, float);
 void func_00068AC0(int, float, int *, int *);
 float func_0012EA60(int *);
 int n = func_00135270(obj[0]);
 if (value < D_001D27B8) value = 0;
 else if (value > (float)(n - 1)) value = (float)(n - 1);
 *(float *)&obj[9] = value;
 *(float *)&obj[10] = func_00068BA0(obj[0], value);
 func_00068AC0(obj[0], *(float *)&obj[9], obj + 1, obj + 5);
 func_0012EA60(obj + 5);
}

void __fastcall _func_000635B0(float *v, int *out, int *p)
{
  extern int g_player;
  extern float D_002EF4E0, D_001D41D4, D_001E3B34, D_001D290C;
  extern char D_001D3D68;
  int func_001100A0(...);
  void _func_00063270(float *);
  float func_00131210(float);
  int *object_get_property(int, void *, int);
  int func_0005D410(...);
  void __fastcall _func_00063490(float *, float *);
  int tmp;
  int *st = *(int **)(g_player + 0x110);
  func_001100A0(*(int *)(g_player + 0x2c), &tmp);
  _func_00063270(v);
  if (func_00131210(v[1] - D_002EF4E0) <= D_001D41D4)
    v[1] = D_002EF4E0 = (v[1] - D_002EF4E0) * D_001E3B34 + D_002EF4E0;
  else
    v[1] = D_002EF4E0 = v[1];
  if (st[0] == 0xf) {
    int *r = object_get_property(g_player, &D_001D3D68, 0);
    if (st[0xd5] == 1) {
      unsigned int d = r[1] - r[0];
      func_0005D410((float)d / *(float *)&r[2], v, out);
    }
  }
  _func_00063490(v, (float *)p);
  out[0] = p[1];
  out[1] = p[2];
  out[2] = p[3];
  out[3] = p[4];
}

void _func_00063530(float value);

static __declspec(noinline) void _func_00063690(int *self)
{
  extern int D_00313B60;
  extern int D_002EF4F4;
  extern int D_002EF4F8;
  extern int D_002EF4FC;
  extern int D_002EF500;
  int func_00110060(...);
  float func_00068CF0(...);
  __declspec(align(16)) int m[16];
  func_00110060(D_00313B60, m);
  D_002EF4F4 = m[12];
  D_002EF4F8 = m[13];
  D_002EF4FC = m[14];
  D_002EF500 = m[15];
  float f = func_00068CF0(*self, &D_002EF4F4, 10);
  _func_00063530(self, f);
}

void _func_00063700(void) {
 extern int D_002EF6F4[];
 extern int D_002F7308;
 int func_00116FB0(...), func_00068A40(...);
 int i, j;
 for (j = 0; j < D_002F7308; j++) {
  int *record = &D_002EF6F4[j * 0x7e];
  for (i = 0; i < record[0]; i++)
   func_00116FB0(record[i - 0x3c]);
  int *object=(int *)record[-0x7b];
  if(object) { func_00068A40(object[0]); func_00116FB0(object); }
  record[-0x7b]=0;
  record[-0x3e]=0;
 }
}

void _func_00063780(int p){int _func_00116A90(...),_func_00068920(...),_func_00068AC0(...);float _func_0012EAE0(...);extern int _D_002F7308;extern char _D_002EF508,_D_002EF5FC;int *o=(int*)_func_00116A90(0x40,1,1);_func_00068920(p);o[14]=0x3f800000;o[15]=0x3f800000;int *b=o+5;int z=0;o[0]=p;o[9]=z;o[10]=z;o[11]=0x44160000;o[12]=0x40a00000;o[13]=z;_func_00068AC0(p,z,o+1,b);(void)_func_0012EAE0(b);*(int**)((char*)&_D_002EF508+_D_002F7308*0x1f8)=o;*(int*)((char*)&_D_002EF5FC+_D_002F7308*0x1f8)=z;_D_002F7308++;}

void _func_00063810(void){extern int _D_002F7310,_D_002F730C,_D_002EF508,_D_002EF4E4,_D_002EF4F4,_D_00313B60;int _func_000635B0(...),_func_0005D480(...),_func_001105E0(...),_func_00066290(...),_func_00064210(...);__declspec(align(16)) char local[64];if(_D_002F7310!=-1){_D_002F730C=_D_002F7310;_D_002F7310=-1;}int i=_D_002F730C;int *o=*(int**)((char*)&_D_002EF508+i*0x1f8);if(o[13]==0)_func_000635B0(o);_func_0005D480(local,&_D_002EF4E4,&_D_002EF4F4);_func_001105E0(_D_00313B60,local,1);int *r=*(int**)((char*)&_D_002EF508+_D_002F730C*0x1f8);_func_00066290(**(int**)r);r=*(int**)((char*)&_D_002EF508+_D_002F730C*0x1f8);_func_00064210(**(int**)r);}

void func_000638D0(void)
{
  extern undefined4 g_player;
  int func_00063270(...);
  extern undefined4 D_002F7308;
  extern undefined D_002EF5FC;
  int func_000679D0(...);
  int func_0005CCC0(...);
  extern int D_002EF508[][0x7e];
  extern undefined4 D_002F7310;
  char cVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  undefined1 local_10 [16];
  
  if ((**(int **)(g_player + 0x110) != 0x1c) && (**(int **)(g_player + 0x110) != 0x1d)) {
    func_00063270(local_10);
    iVar2 = 0;
    if (0 < D_002F7308) {
      piVar4 = (int *)((undefined *)&D_002EF5FC);
      do {
        iVar3 = 0;
        if (0 < *piVar4) {
          piVar5 = piVar4 + -0x3c;
          do {
            *(undefined1 *)(piVar4 + 1) = 0;
            cVar1 = func_000679D0(*piVar5,local_10);
            if (cVar1 != '\0') {
              *(undefined1 *)(piVar4 + 1) = 1;
LAB_00002825:
              func_0005CCC0(0x17);
              _func_00063690((int *)D_002EF508[iVar2][0]);
              D_002F7310 = iVar2;
              return;
            }
            if ((char)piVar4[1] != '\0') goto LAB_00002825;
            iVar3 = iVar3 + 1;
            piVar5 = piVar5 + 1;
          } while (iVar3 < *piVar4);
        }
        iVar2 = iVar2 + 1;
        piVar4 = piVar4 + 0x7e;
        if (D_002F7308 <= iVar2) {
          return;
        }
      } while( true );
    }
  }
  return;
}

void func_000639A0(void)
{
  extern int g_player, D_002F730C, D_002F7308, D_001E3B30, D_00313B60, D_002F7310;
  extern int D_002EF4F8, D_002EF4FC, D_002EF500;
  extern char D_002EF600[], D_002EF5FC[], D_002EF50C[], D_002EF508[], D_002EF4F4[], D_002EF4E4[];
  int func_00060980(...);
  int func_00060AA0(...);
  int func_00063270(...);
  char func_000679D0(...);
  int func_0005D410(...);
  int func_0005CCC0(...);
  int func_00110060(...);
  float func_00068CF0(...);
  int func_00063530(int);
  int func_0005F310(...);
  int *piVar1;
  int iVar4, iVar5, local_68;
  int *piVar6, *piVar7;
  int *puVar2;
  float fRes;
  char *slot;
  __declspec(align(16)) int local_60[4];
  __declspec(align(16)) int local_50[16];

  func_00060980();
  func_00060AA0();
  piVar1 = *(int **)(g_player + 0x110);
  if (*piVar1 != 0x1c && *piVar1 != 0x1d) {
    if (D_002EF600[D_002F730C * 0x1f8] == 0)
      return;
    func_00063270(local_60);
    iVar5 = 0;
    if (0 < *(int *)(D_002EF5FC + D_002F730C * 0x1f8)) {
      do {
        if (func_000679D0(*(int *)(D_002EF50C + (D_002F730C * 0x7e + iVar5) * 4), local_60) != 0)
          return;
        iVar5++;
      } while (iVar5 < *(int *)(D_002EF5FC + D_002F730C * 0x1f8));
    }
    local_68 = 0;
    if (0 < D_002F7308) {
      piVar6 = (int *)D_002EF5FC;
      do {
        iVar4 = 0;
        if (0 < *piVar6) {
          piVar7 = piVar6 - 0x3c;
          do {
            *(char *)(piVar6 + 1) = 0;
            if (func_000679D0(*piVar7, local_60) != 0) {
              *(char *)(piVar6 + 1) = 1;
              goto found;
            }
            if (*(char *)(piVar6 + 1) != 0) goto found;
            iVar4++;
            piVar7++;
          } while (iVar4 < *piVar6);
        }
        local_68++;
        piVar6 += 0x7e;
      } while (local_68 < D_002F7308);
    }
    slot = D_002EF508 + D_002F730C * 0x1f8;
    goto fail2;
found:
    if (*piVar1 != 0xf || piVar1[0xd5] != 2)
      func_0005D410(D_001E3B30, D_002EF4E4, D_002EF4F4);
    func_0005CCC0(0x17);
    puVar2 = *(int **)(D_002EF508 + local_68 * 0x1f8);
    func_00110060(D_00313B60, local_50);
    *(int *)D_002EF4F4 = local_50[12];
    D_002EF4F8 = local_50[13];
    D_002EF4FC = local_50[14];
    D_002EF500 = local_50[15];
    fRes = func_00068CF0(*puVar2, D_002EF4F4, 10);
    func_00063530(*(int *)&fRes);
    D_002F7310 = local_68;
    return;
  }
  slot = D_002EF508 + D_002F730C * 0x1f8;
fail2:
  func_0005F310(1);
  func_0005CCC0(1);
  slot[0xf8] = 0;
}

void _func_00063BC0(int p){extern int _D_00307D08,_D_00313AF8,_D_00313A94;extern unsigned char _D_002F7314,_D_002F7315;if(*(int*)(p+0x4e0)<=0)return;int d=_D_00307D08;int a=_D_00313AF8;int *c=*(int**)(d+0x10);int x=a*0x18;if(*(short*)((char*)c+x+0x10)==0){a=_D_00313A94;x=a*0x18;if(*(short*)((char*)c+x+0x10)==0)return;}unsigned char v=1;_D_002F7314=v;int *e=*(int**)(d+0x10);a=_D_00313A94;x=a*0x18;if(*(short*)((char*)e+x+0x10)!=0)_D_002F7315=v;}

char func_00063C20(int param)
{
    extern int D_002F7314;
    char m = (*(int*)(param+0x4e0) <= 0);
    m--;
    return m & D_002F7314;
}

void func_00063C40(void) {
    extern char D_002F7314;
    D_002F7314 = 0;
}

char func_00063C50(void) {
    extern char D_002F7315;
    return D_002F7315;
}

void func_00063C60(void) {
    extern char D_002F7315;
    D_002F7315 = 0;
}

void _func_00063C70(void)
{
  extern char D_002EEEB0, D_002F7318, D_002F7320;
  extern int D_002EEE88, D_00307C04, D_00324AFC, D_00313B60;
  extern int D_002F731C;
  extern float D_001D27B8, D_001D3418, D_001D4270, D_001D31C8;
  extern int *D_00307C08;
  int func_00110060(...);
  int func_000F8F40(...);
  int func_0012E680(...);
  char func_0011B020(...);
  int *piVar1;
  int iVar3;
  int iVar4;
  float local_118, local_114;
  int a[4], b[4], c[4];
  __declspec(align(16)) float m[16];
  __declspec(align(16)) float m2[12];
  float hit[2];
  char t1[64], t2[64];

  D_002F7318 = D_002EEEB0;
  D_002F731C = D_002EEE88;
  D_002F7320 = 0;
  *(int *)&local_114 = 0xc1200000;
  do {
    *(int *)&local_118 = 0xc1200000;
    do {
      func_00110060(D_00313B60, m);
      iVar4 = 0;
      m[13] = (float)((double)m[9] * D_001D27B8 + m[13]);
      m[12] = (float)((double)m[10] * D_001D27B8 + m[12] + local_114);
      m[14] = (float)((double)m[10] * D_001D27B8 + m[14] + local_118);
      if (0 < D_00307C04) {
        do {
          iVar3 = D_00307C08[iVar4];
          piVar1 = *(int **)(iVar3 + 0x2c);
          if (piVar1 == 0 || (*(unsigned char *)(*piVar1 + 0x20) & 1) == 0) {
            iVar3 = func_000F8F40(iVar3);
            if (iVar3 == D_00324AFC) {
              func_00110060(D_00307C08[iVar4], m2);
              *(float *)&b[1] = (float)((double)m[13] + D_001D3418);
              a[1] = *(int *)&m[13];
              a[0] = *(int *)&m[12];
              a[2] = *(int *)&m[14];
              a[3] = *(int *)&m[15];
              *(float *)&c[1] = (float)((double)m[13] - D_001D3418);
              b[0] = *(int *)&m[12];
              c[0] = *(int *)&m[12];
              b[2] = *(int *)&m[14];
              c[2] = *(int *)&m[14];
              b[3] = *(int *)&m[15];
              c[3] = *(int *)&m[15];
              func_0012E680(a, t1);
              func_0012E680(b, t1);
              func_0012E680(c, t1);
              if (func_0011B020(D_00307C08[iVar4], a, b, hit, 0, t2)) {
                D_002F7318 = 1;
                *(float *)&D_002F731C = (float)((double)hit[1] - *(float *)&a[1]);
                D_002F7320 = 1;
              }
              if (func_0011B020(D_00307C08[iVar4], a, c, hit, 0, t2)) {
                D_002F7318 = 0;
                D_002F731C = 0;
                D_002F7320 = 1;
              }
            }
          }
          iVar4 = iVar4 + 1;
        } while (iVar4 < D_00307C04);
      }
      local_118 = (float)((double)local_118 + D_001D4270);
    } while (local_118 < D_001D31C8);
    local_114 = (float)((double)local_114 + D_001D4270);
  } while (local_114 < D_001D31C8);
  if (D_002EEEB0 != D_002F7318) {
    D_002EEEB0 = D_002F7318;
    D_002EEE88 = D_002F731C;
  }
}

void func_00063F10(void) {
    extern char D_002EEEB0;
    extern int D_002EEE88;
    extern char D_002F7318;
    extern int D_002F731C;
    D_002F7318 = D_002EEEB0;
    D_002F731C = D_002EEE88;
}

void func_00063F30(void) {
    int func_00122A50(...);
    func_00122A50();
}

void func_00063F40(void) {
    extern int D_002F7324;
    extern int D_002F7328;
    D_002F7324 = 1060320051;
    D_002F7328 = 0;
}

void _func_00063F60(int *p,int a,int b){extern int _D_002F732C,_D_002F7330,_D_002F7334,_D_002F7338,_D_002F733C,_D_002F7340,_D_002F7344;if(p){_D_002F732C=p[0];_D_002F7330=p[1];_D_002F7334=p[2];}else{_D_002F732C=0;_D_002F7330=0;_D_002F7334=0;}_D_002F7338=a;_D_002F733C=b;_D_002F7340=0;_D_002F7344=0x3f800000;}

extern float D_002F7324, D_001D27B8, D_001E461C, D_002EECA4, D_002EECAC, D_001D54E4, D_002F7328, D_001D54E0, D_001D27B0, D_001D54DC;
float func_00131250(float);
float func_00131230(float);
void func_000885F0(void);
