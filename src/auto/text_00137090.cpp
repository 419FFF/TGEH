/* 21 functions from 0x00137090 to 0x00137EE7, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include "render_state.h"
#include "string.h"
extern "C" void (__stdcall * __imp__RtlInitializeCriticalSection)(void*);
extern "C" void (__stdcall * __imp__RtlEnterCriticalSection)(void*);
extern "C" void (__stdcall * __imp__RtlLeaveCriticalSection)(void*);
extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)

void func_00137090(unsigned int x, unsigned int y, int w, int h)
{
  extern unsigned int g_render_target_width, g_render_target_height, D_003326C8, D_003326A4, D_00332430, D_003323E0;
  extern float D_001D27D0, D_001D2A28, D_001D3320;
  extern int g_texture_lock;
  void __stdcall func_0014BF50(int, int, int *);
  int r[4];
  if (y > 0x1e0) y = 0x1e0;
  if (y + h > 0x1e0) h = 0x1e0 - y;
  if (x > 0x280) x = 0x280;
  if (x + w > 0x280) w = 0x280 - x;
  D_003326C8 = x;
  r[0] = g_render_target_width * x / 640;
  D_003326A4 = y;
  D_00332430 = w;
  D_003323E0 = h;
  r[2] = g_render_target_width * (x + w) / 640;
  r[1] = (int)((((float)y - D_001D27D0) * D_001D2A28 + D_001D27D0) * (float)g_render_target_height * D_001D3320);
  r[3] = (int)((((float)(y + h) - D_001D27D0) * D_001D2A28 + D_001D27D0) * (float)g_render_target_height * D_001D3320);
  __imp__RtlEnterCriticalSection(&g_texture_lock);
  func_0014BF50(1, 0, r);
  __imp__RtlLeaveCriticalSection(&g_texture_lock);
}

unsigned int func_001371E0(void)
{
 extern unsigned char D_0033272C; extern unsigned int D_00332728; int func_00109B91(...);
 int v;
 if(D_0033272C)return D_00332728;
 v=func_00109B91()-1;
 switch(v){case 0:return 0;case 1:return 5;case 2:return 2;case 3:return 1;case 4:return 3;case 5:return 4;case 6:return 7;case 7:return 8;case 8:return 6;default:return 0;}
}

void func_00137260(float a0, float a1, float a2, float a3, int *a4, int *a5)
{
    extern float g_vertex_x, g_vertex_y, g_vertex_z;
    void func_001378E0(int, unsigned int);
    void flush_vertex(void);
    void func_00137A90(int, int);
    void end_vertex_batch(void);
    func_001378E0(8, 1);
    flush_vertex();
    g_vertex_x = a0;
    g_vertex_y = a1;
    g_vertex_z = 0.5f;
    func_00137A90(a4[0], a4[1]);
    flush_vertex();
    g_vertex_x = a2;
    g_vertex_y = a1;
    g_vertex_z = 0.5f;
    func_00137A90(a5[0], a4[1]);
    flush_vertex();
    g_vertex_x = a2;
    g_vertex_y = a3;
    g_vertex_z = 0.5f;
    func_00137A90(a5[0], a5[1]);
    flush_vertex();
    g_vertex_x = a2;
    g_vertex_y = a3;
    g_vertex_z = 0.5f;
    func_00137A90(a5[0], a5[1]);
    flush_vertex();
    g_vertex_x = a0;
    g_vertex_y = a3;
    g_vertex_z = 0.5f;
    func_00137A90(a4[0], a5[1]);
    flush_vertex();
    g_vertex_x = a0;
    g_vertex_y = a1;
    g_vertex_z = 0.5f;
    func_00137A90(a4[0], a4[1]);
    end_vertex_batch();
}

extern "C" void __wbinvd(void);
#pragma intrinsic(__wbinvd)
void * func_001373A0(void)
{
  extern undefined D_00332298;
  int __stdcall func_00165A09(int, int, int, int, int, int, int, int);
  extern undefined D_001E8B70;
  extern int D_0033231C;
  int func_00133CF0(...);
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)((undefined *)&D_00332298);
  for (iVar1 = 0x20; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  func_00165A09((int)(((undefined *)&D_001E8B70)), (int)(0), (int)(0), (int)(D_0033231C), (int)(0x200), (int)(0x200), (int)(0), (int)(1));
  __wbinvd();
  func_00133CF0(0x200,0x200,1,1,((undefined *)&D_00332298),D_0033231C);
  return ((undefined *)&D_00332298);
}
/* Runs the screen's render loop: locks the texture cache, works out the UV rectangle for the
   current frame, then each pass draws the layer and syncs its render state registers. */
void func_00137400(void)
{
 extern unsigned char D_00332711; extern int D_00332714; extern int g_texture_lock;
 extern float D_001E82E4[], D_001E8308[];
 extern char (*D_00332730)(void);
 extern int D_00332380, D_00332384, D_00332388, D_0033238C, D_00332458, D_00332490, D_00332488, D_00332508, D_003324A0, D_00332498, D_00332518;
 extern unsigned int D_00159EE8; extern int D_00159EF0, D_00159F28, D_00159F20, D_00159FA0, D_00159F38, D_00159F30, D_00159FB0;
 int func_0010BA93(void); void func_00136360(void); void *func_001373A0(void);
 void func_001360A0(...); void render_disable_lights(void); int func_00157EC0(void); void func_0014AF70(void);
 void __stdcall func_0014BB30(int, int);
 unsigned int i; union { double d; float f[2]; } uv1; float uv0[2]; float rect[4]; int base;
 if (D_00332711) {
  if (D_00332714 == func_0010BA93()) func_00136360();
 }
 __imp__RtlEnterCriticalSection(&g_texture_lock);
 i = func_001371E0();
 uv0[0] = 0;
 uv0[1] = D_001E82E4[i] * 0.001953125f;
 uv1.f[0] = 1.0f;
 uv1.f[1] = (D_001E8308[i] + D_001E82E4[i]) * 0.001953125f;
 rect[0] = 0; rect[1] = 0; rect[2] = 0; rect[3] = 0;
 base = (int)func_001373A0();
 while (1) {
  func_001360A0(rect, 0);
  render_disable_lights();
  if (func_00157EC0() == 0) func_0014AF70();
  if (D_00332730 != 0 && !D_00332730()) {
   if (D_00332380 != base + 0x20) { func_0014BB30(0, base + 0x20); D_00332380 = base + 0x20; }
   if (D_00332458 != 3) { D_00159EE8 |= 1; D_00159EF0 = 3; D_00332458 = 3; }
   if (D_00332384 != 0) { func_0014BB30(1, 0); D_00332384 = 0; }
   if (D_00332388 != 0) { func_0014BB30(2, 0); D_00332388 = 0; }
   if (D_0033238C != 0) { func_0014BB30(3, 0); D_0033238C = 0; }
   if (D_00332490 != 2) { D_00159EE8 |= 0x800; D_00159F28 = 2; D_00332490 = 2; }
   if (D_00332488 != 2) { D_00159EE8 |= 0x800; D_00159F20 = 2; D_00332488 = 2; }
   if (D_00332508 != 1) { D_00159EE8 |= 0x800; D_00159FA0 = 1; D_00332508 = 1; }
   if (D_003324A0 != 2) { D_00159EE8 |= 0x800; D_00159F38 = 2; D_003324A0 = 2; }
   if (D_00332498 != 2) { D_00159EE8 |= 0x800; D_00159F30 = 2; D_00332498 = 2; }
   if (D_00332518 != 1) { D_00159EE8 |= 0x800; D_00159FB0 = 1; D_00332518 = 1; }
   func_00088F10(0xa0, 0);
   func_00088F10(0x3e, 1);
   func_00088F10(0x3f, 0);
   func_00088F10(0x40, 0);
   func_00088F10(0x39, 0x207);
   func_00088F10(0x3b, 0);
   func_00088F10(0x3c, 0);
   func_00088F10(0x93, 0);
   func_00137260(0.0f, 207.0f, 640.0f, D_001E8308[i] + 207.0f, (int *)uv0, (int *)uv1.f);
  }
  func_00136360();
 }
}

/* Sets up the renderer. Creates its lock and device, and sets the default render states,
   the display mode and the viewport. Registers the two callbacks it needs. Returns 0 when the
   device can't be created. */
unsigned char render_init(int *renderer) {
  int func_001359A0(...);
  int func_00116A90(...); void func_00040000(void);
  int __stdcall func_00157D30(int), __stdcall func_00157D40(int,int,void*), __stdcall func_00157DF0(int,int), __stdcall func_00157E10(int,int,int,int,void*,void*);
  int __stdcall func_0014E4A0(int,int,int,int,float,int), __stdcall func_0014F2F0(int), __stdcall func_0014AF50(int), __stdcall func_0014B100(void*);
  int xbox_get_video_standard(void),render_setup_present_parameters(...),render_state_reset(void),func_00137C50(void),func_001314C0(void),func_000688D0(void),func_0014B4A0(void),func_0014B4C0(void),camera_set_viewport(...);

  extern int g_texture_lock,D_0033231C,D_00332288,D_00332290,g_present_params,D_003323F4,D_00332334,D_00332240,D_003326A0,D_00332328;
  extern unsigned char D_00332710; extern unsigned short D_00332320,D_00332318;
  extern int D_00332658[10];
  void func_00135990(void);
  int display_mode[5]; char device_caps[212]; unsigned int i;
  D_0033231C=func_00116A90((int)&func_00040000,0x80,1);
  ((void (__stdcall *)(void*))__imp__RtlInitializeCriticalSection)(&g_texture_lock);
  D_00332288=func_00157D30(0);
  if(!D_00332288)return 0;
  renderer[12]=3;renderer[26]=8;
  xbox_get_video_standard();render_setup_present_parameters(renderer);
  func_00157D40(0,1,device_caps);
  if(renderer[15])func_00157DF0(renderer[15],0x20000);
  func_00157E10(0,1,0,0x40,&g_present_params,&D_00332290);
  for(i=0;i<=D_003323F4+1;i++){func_0014E4A0(0,0,0xf3,0,1.0f,0);func_0014F2F0(0);}
  render_state_reset();func_00137C50();func_001314C0();func_000688D0();func_000688D0();
  D_00332334=func_0014B4A0();D_00332240=func_0014B4C0();
  D_00332710=1;D_00332320=0;D_00332318=0;
  func_0014B100(display_mode); D_003326A0=display_mode[0];D_00332328=display_mode[1];
  camera_set_viewport(0xbf800000,0x3f800000,0xbf800000,0x3f800000);
  memset(D_00332658,0,sizeof(D_00332658));
  func_0014AF50((int)&func_001359A0);
  for(i=0;i<10;i++){if(D_00332658[i]==0){D_00332658[i]=(int)&func_00135990;break;}}
  func_00137090(0,0,0x280,0x1e0);
  return 1;
}

extern "C" void *memcpy(void *, const void *, unsigned int);
#pragma optimize("g", off)
#pragma optimize("y", on)
