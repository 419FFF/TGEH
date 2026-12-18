/* _func_000D6C00: the closest attempt so far, 98.4% match, by permuter; it belongs in src/auto/text_000D65D0.cpp */

void func_000D6C00(void)
{
  extern undefined4 D_0031B8A0;
  extern undefined4 D_0031B8A4;
  extern undefined4 D_0031B8A8;
  float func_0012E780(...);
  extern undefined4 D_0031B8F4;
  extern float D_001D2808;
  extern undefined4 D_0031B900;
  int func_000D50D0(...);
  extern undefined4 D_0031B860;
  extern undefined D_001D2968;
  extern undefined D_001DAFB8;
  extern undefined D_001DAF9C;
  float func_000A2310(...);
  extern undefined4 D_0031B864;
  extern undefined4 D_0031B8F0;
  extern float D_001D290C;
  char func_000D4FB0(void *,void *,float,float,int,float);
  extern undefined D_001DAC04;
  int func_0012FE20(...);
  extern undefined D_0031B870;
  int func_000D6490(...);
  int func_000D51E0(...);
  int func_00110000(...);
  char func_000D5E00(void);
  extern undefined4 D_0031B9B0;
  extern undefined4 D_0031B8F8;
  extern undefined4 D_0031B8FC;
  extern undefined D_0031B920;
  extern undefined4 D_0031B914;
  char cVar1;
  float fVar4;
  float lVar3;
  float lVar2;
  unsigned int vec[3];
  unsigned int tmp[3];
  
  vec[0] = D_0031B8A0;
  vec[1] = D_0031B8A4;
  vec[2] = D_0031B8A8;
  fVar4 = func_0012E780(&vec[0],((undefined *)&D_0031B8F4));
  if (fVar4 < D_001D2808) {
    fVar4 = 0.0;
  }
  switch(D_0031B900) {
  case 0x1a:
    func_000D50D0(((undefined *)&D_0031B860),((undefined *)&D_001D2968),2);
    break;
  case 0x1b:
    func_000D50D0(((undefined *)&D_0031B860),((undefined *)&D_001DAFB8),2);
    break;
  case 0x1c:
    func_000D50D0(((undefined *)&D_0031B860),((undefined *)&D_001DAF9C),1);
    D_0031B900 = 0x1d;
    break;
  case 0x1d:
    if (func_000A2310((short)D_0031B864 + 100) >= (float)*(unsigned int *)(D_0031B8F0 + 4)) {
      func_000D4FB0(((undefined *)&D_0031B860),((undefined *)&D_001DAC04),0.1f,6.0f,1,0.0f);
      func_0012FE20(((undefined *)&D_0031B870),0,0x3fc90fdb,0);
      tmp[0] = 0;
      tmp[1] = 0;
      tmp[2] = 0xc32a0000;
      func_000D6490(((undefined *)&D_0031B8A0),&tmp[0],0x3fc90fdb);
      func_000D51E0(((undefined *)&D_0031B870),D_0031B864);
      func_00110000(D_0031B860);
      D_0031B900 = 0x1f;
      vec[0] = D_0031B8A0;
      vec[1] = D_0031B8A4;
      vec[2] = D_0031B8A8;
    }
    break;
  case 0x1f:
    cVar1 = func_000D5E00();
    if (cVar1 != '\0') {
      D_0031B900 = 0x20;
      D_0031B9B0 = 0x17;
    }
    tmp[0] = 0;
    tmp[1] = 0;
    tmp[2] = 0xc32a0000;
    func_000D6490(&vec[0],&tmp[0],0x3fc90fdb);
    cVar1 = func_000D4FB0(((undefined *)&D_0031B860),((undefined *)&D_001DAC04),fVar4,6.0f,1,0.2f);
    if (cVar1 != '\0') {
      D_0031B8F4 = vec[0];
      D_0031B8F8 = vec[1];
      D_0031B8FC = vec[2];
    }
  }
  D_0031B8A0 = vec[0];
  D_0031B8A4 = vec[1];
  D_0031B8A8 = vec[2];
  func_000D51E0(((undefined *)&D_0031B870),D_0031B864);
  func_000D51E0(((undefined *)&D_0031B920),D_0031B914);
  return;
}
