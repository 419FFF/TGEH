/* _func_000AA470: the closest attempt so far, 84.4% match, by autopilot; it belongs in src/auto/text_000A9E10.cpp */

void func_000AA470(void)
{
  extern char D_003130F8;
  extern int D_003080AC;
  extern float D_00313088;
  extern float D_0031309C;
  extern float D_001D4F8C;
  int func_001313C0(...);
  extern float D_001D6138;
  extern float D_001D5444;
  extern float D_001D7FAC;
  extern float D_001D3F8C;
  int func_0012F120(...);
  int func_0012FD80(...);
  extern float D_001D2E24;
  extern float D_001D7FA8;
  int func_0012E650(...);
  extern int D_003130A4;
  int func_0012F2E0(...);
  int func_0012E590(...);
  extern char D_00313168;
  int func_001105E0(...);
  extern float D_001D27D4;
  extern float D_001D7FA4;
  extern int D_00313164;
  extern char D_003130B8;
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  undefined1 local_90 [48];
  undefined1 local_60 [16];
  undefined1 local_50 [76];
  
  if ((D_003130F8 != '\0') && (D_003080AC == 1)) {
    D_00313088 = D_0031309C * D_001D4F8C + D_00313088;
    iVar4 = func_001313C0(D_00313088 * D_001D6138);
    fVar1 = D_00313088 - (float)iVar4 * D_001D5444;
    iVar4 = func_001313C0(D_00313088 * D_001D7FAC);
    fVar2 = D_00313088 * D_001D6138;
    fVar3 = (float)iVar4 * D_001D3F8C;
    func_0012F120(local_50);
    func_0012FD80(local_50,(fVar1 + D_001D2E24) * D_001D7FA8);
    func_0012F120(local_90);
    func_0012E650(local_60,D_003130A4 + 0xc0);
    func_0012F2E0(local_90,local_50);
    func_0012E590(local_60,D_003130A4 + 0xc0);
    func_0012E590(local_60,((undefined *)&D_00313168));
    func_001105E0(D_003130A4,local_90,0);
    func_0012F120(local_50);
    func_0012FD80(local_50,((fVar2 - fVar3) + D_001D27D4) * D_001D7FA4);
    func_0012F120(local_90);
    func_0012E650(local_60,D_00313164 + 0xc0);
    func_0012F2E0(local_90,local_50);
    func_0012E590(local_60,D_00313164 + 0xc0);
    func_0012E590(local_60,((undefined *)&D_003130B8));
    func_001105E0(D_00313164,local_90,0);
  }
  return;
}
