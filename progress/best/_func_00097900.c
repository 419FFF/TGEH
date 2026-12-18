/* _func_00097900: the closest attempt so far, 74.1% match, by codex-gpt-6.3-astra-low-1; it belongs in src/auto/text_00097900.cpp */

void _func_00097900(void) {
  extern int D_00332380, D_00307C74, D_00332458, D_00159EE8, D_00159EF0, D_0033245C, D_00159EF4, D_00332490, D_00159F28, D_00332494, D_00159F2C, D_00332488, D_00159F20, D_003324A0, D_00159F38, D_003324A4, D_00159F3C, D_00332498, D_00159F30, D_00332508, D_00159FA0, D_00332518, D_00159FB0, D_003324C8, D_003324AC, D_00159F44, D_00307C7C, D_003326AC, D_00332468, D_00159F00, D_00332464, D_00159EFC, D_0033246C, D_00159F04, D_00159EE4;
  void _func_001383B0();
  void _func_0012F120(void *);
  void _func_001364D0(void *);
  int _func_0014B4A0();
  int _func_0014B4C0();
  extern float D_00307C98;
  extern int *D_00307C18[];
  void func_00088F10(int);
  __declspec(dllimport) void __stdcall RtlEnterCriticalSection(void *);
  __declspec(dllimport) void __stdcall RtlLeaveCriticalSection(void *);
  int __stdcall func_0014E340(int,int);
  void __stdcall func_0014BB30(int,int);
  void __stdcall func_0014AED0(int,float *);
  void __stdcall func_0010F399(float *,int *,float *);
  void __stdcall func_0010F29B(float *,float *,float *);
  void __stdcall func_0014ADB0(int,float *);
  void __stdcall func_00149F20(int,int);
  void __stdcall func_0014B1D0(int,int);
  void __stdcall func_0014E4A0(int,int,int,int,int,int);
  void __stdcall func_0014B4E0(int *);
  void __stdcall func_0014CD60(int,int,int);
  void __stdcall func_0014D160(int);
  void __stdcall func_0014BD70(int,int);
  void __stdcall func_0014D9F0(int,int,int);
  void __stdcall func_0014DF80(int);
  extern int D_00307C80,D_00307C88,D_00307C70,D_0033252C,D_00159FC4,D_00332548;
  extern float D_001D54E4;
  int __stdcall func_0014B450(int);
  void __stdcall func_0014E230(int,unsigned *);
  void __stdcall func_001649C8(int,int,int,int,int,int,int *,int,int);
  void __stdcall func_0014B060(int *,int *);
  void __stdcall func_0014C250(int,int);
  void __stdcall func_0014D880(int,int,void *,int);
  void __stdcall func_0014D320(int);
  void __fastcall func_001339F0(int,int);
  void func_00133DD0(int,int,int);
  void func_00136510(float,float,float,float);
  extern int D_00307C8C,D_00307C84,D_00313B54,D_00307C90;
  extern char D_001D723C[],D_001D7248[];
  extern float D_00307CA4,D_00332530,D_00332534,D_00332538,D_0033253C;
  int func_0011B4F0(int,char *);
  void func_00097260(int *,int,int);
  void func_00133AD0(int,int,int);
  void __stdcall func_0014A030(int,int,float);
  void __stdcall func_0014D520(int,void *,int);
  extern int D_003325C8;
  extern float D_00307C9C,*D_00313B60,D_001D27EC,D_001D288C,D_001D3320;
  __m128 alignment = _mm_setzero_ps();
  float world[16], view[16], temp[16], transform[16];
  if (!_D_00307C78) return;
  _func_001383B0();
  _func_0012F120(world);
  _func_001364D0(world);
  volatile int target = _func_0014B4A0();
  int determinant;
  volatile int saved = _func_0014B4C0();
  if (D_00332380 != D_00307C74) {
    int texture = D_00307C74;
    func_0014BB30(0,texture);
    D_00332380 = texture;
  }
  if (D_00332458 != 1) {
    D_00159EE8 |= 1;
    D_00159EF0 = 1;
    D_00332458 = 1;
  }
  if (D_0033245C != 1) {
    D_00159EE8 |= 1;
    D_00159EF4 = 1;
    D_0033245C = 1;
  }
  if (D_00332458 != 1) {
    D_00159EE8 |= 1;
    D_00159EF0 = 1;
    D_00332458 = 1;
  }
  if (D_0033245C != 1) {
    D_00159EE8 |= 1;
    D_00159EF4 = 1;
    D_0033245C = 1;
  }
  if (D_00332490 != 2) {
    D_00159EE8 |= 2048;
    D_00159F28 = 2;
    D_00332490 = 2;
  }
  if (D_00332494 != 0) {
    D_00159EE8 |= 2048;
    D_00159F2C = 0;
    D_00332494 = 0;
  }
  if (D_00332488 != 4) {
    D_00159EE8 |= 2048;
    D_00159F20 = 4;
    D_00332488 = 4;
  }
  if (D_003324A0 != 2) {
    D_00159EE8 |= 2048;
    D_00159F38 = 2;
    D_003324A0 = 2;
  }
  if (D_003324A4 != 0) {
    D_00159EE8 |= 2048;
    D_00159F3C = 0;
    D_003324A4 = 0;
  }
  if (D_00332498 != 4) {
    D_00159EE8 |= 2048;
    D_00159F30 = 4;
    D_00332498 = 4;
  }
  if (D_00332508 != 1) {
    D_00159EE8 |= 2048;
    D_00159FA0 = 1;
    D_00332508 = 1;
  }
  if (D_00332518 != 1) {
    D_00159EE8 |= 2048;
    D_00159FB0 = 1;
    D_00332518 = 1;
  }
  func_00088F10(59);
  func_00088F10(62);
  func_00088F10(63);
  func_00088F10(64);
  func_00088F10(57);
  func_00088F10(60);
  func_00088F10(147);
  transform[1] = transform[2] = transform[3] = transform[4] =
  transform[6] = transform[7] = transform[8] = transform[9] =
  transform[11] = transform[12] = transform[13] = transform[14] = 0;
  transform[0] = transform[5] = transform[10] = transform[15] = 1.0f;
  func_0014AED0(0,view);
  func_0010F399(temp,&determinant,view);
  func_0010F29B(transform,transform,temp);
  memset(temp,0,sizeof(temp));
  temp[12] = temp[14] = D_00307C98;
  temp[0] = 0.00083333335f;
  temp[9] = -0.00083333335f;
  temp[13] = temp[15] = 1.0f;
  func_0010F29B(transform,transform,temp);
  func_0014ADB0(2,transform);
  if (D_003324C8 != 0x20000) {
    func_00149F20(0,0x20000);
    D_003324C8 = 0x20000;
  }
  if (D_003324AC != 259) {
    D_00159EE8 |= 1024;
    D_00159F44 = 259;
    D_003324AC = 259;
  }
  int surface = func_0014E340(D_00307C7C,0);
  func_0014B1D0(surface,0);
  func_0014E4A0(0,0,0xf0,0x7f7f7f7f,0,0);
  int viewport[6] = {0,0,256,256,0,0x3f800000};
  RtlEnterCriticalSection(&D_003326AC);
  func_0014B4E0(viewport);
  RtlLeaveCriticalSection(&D_003326AC);
  if (D_00332468 != 1) {
    D_00159EE8 |= 1;
    D_00159F00 = 1;
    D_00332468 = 1;
  }
  if (D_00332464 != 1) {
    D_00159EE8 |= 1;
    D_00159EFC = 1;
    D_00332464 = 1;
  }
  if (D_0033246C != 1) {
    D_00159EE8 |= 1;
    D_00159F04 = 1;
    D_0033246C = 1;
  }
  for (unsigned i=0; i<(unsigned)_D_00307C78; ++i) {
    int *mesh = D_00307C18[i];
    func_0014CD60(0,mesh[62],16);
    func_0014D160(0x42);
    func_0014BD70(mesh[63],0);
    func_0014D9F0(5,mesh[66]/3*3,D_00159EE4);
  }
  if (D_00332468 != 2) {
    D_00159EE8 |= 1;
    D_00159F00 = 2;
    D_00332468 = 2;
  }
  if (D_00332464 != 2) {
    D_00159EE8 |= 1;
    D_00159EFC = 2;
    D_00332464 = 2;
  }
  if (D_0033246C != 2) {
    D_00159EE8 |= 1;
    D_00159F04 = 2;
    D_0033246C = 2;
  }
  func_0014DF80(surface);
  int src = func_0014B450(0);
  unsigned desc[8];
  func_0014E230(src,desc);
  int texture[8];
  func_001649C8(desc[5],desc[6],1,0,30,0,texture,0,desc[5]*4);
  texture[1] = ((int *)src)[1];
  D_00307C80 = (int)texture;
  int destination = func_0014E340(D_00307C88,0);
  func_0014B1D0(destination,0);
  const int sample = func_0014E340(D_00307C80,0);
  func_0014E230(sample,desc);
  float width = (float)desc[5], height = (float)desc[6];
  float quad[4][6] = {{0,0,1,1,0,16},{256,0,1,1,width,16},
                      {0,256,1,1,0,height-D_001D54E4},{256,256,1,1,width,height-D_001D54E4}};
  if (D_00332380 != D_00307C80) {
    int tex = D_00307C80;
    func_0014BB30(0,tex);
    D_00332380 = tex;
  }
  if (D_00332458 != 1) {
    D_00159EE8 |= 1;
    D_00159EF0 = 1;
    D_00332458 = 1;
  }
  if (D_0033245C != 1) {
    D_00159EE8 |= 1;
    D_00159EF4 = 1;
    D_0033245C = 1;
  }
  if (D_003324AC != 0) {
    D_00159EE8 |= 1024;
    D_00159F44 = 0;
    D_003324AC = 0;
  }
  if (D_003324C8 != 0) { func_00149F20(0,0); D_003324C8 = 0; }
  if (D_00332458 != 3) {
    D_00159EE8 |= 1;
    D_00159EF0 = 3;
    D_00332458 = 3;
  }
  if (D_0033245C != 3) {
    D_00159EE8 |= 1;
    D_00159EF4 = 3;
    D_0033245C = 3;
  }
  if (D_00332488 != 2) {
    D_00159EE8 |= 2048;
    D_00159F20 = 2;
    D_00332488 = 2;
  }
  if (D_00332490 != 2) {
    D_00159EE8 |= 2048;
    D_00159F28 = 2;
    D_00332490 = 2;
  }
  if (D_00332498 != 2) {
    D_00159EE8 |= 2048;
    D_00159F30 = 2;
    D_00332498 = 2;
  }
  if (D_003324A0 != 2) {
    D_00159EE8 |= 2048;
    D_00159F38 = 2;
    D_003324A0 = 2;
  }
  if (D_00332508 != 1) {
    D_00159EE8 |= 2048;
    D_00159FA0 = 1;
    D_00332508 = 1;
  }
  if (D_00332518 != 1) {
    D_00159EE8 |= 2048;
    D_00159FB0 = 1;
    D_00332518 = 1;
  }
  int previous, flags;
  func_0014B060(&previous,&flags);
  func_0014C250(0,0);
  func_00088F10(143);
  func_0014D160(260);
  func_0014D880(9,4,quad,24);
  func_0014C250(previous,flags);
  func_0014DF80(destination);
  func_0014DF80(sample);
  func_0014DF80(src);
  D_00307C80 = 0;
  surface = func_0014E340(D_00307C70,0);
  func_0014B1D0(surface,0);
  RtlEnterCriticalSection(&D_003326AC);
  func_0014B4E0(viewport);
  RtlLeaveCriticalSection(&D_003326AC);


  float oldWorld[16],oldModel[16],oldProjection[16];
  func_0014AED0(0,oldWorld);
  func_0014AED0(6,oldModel);
  func_0014AED0(1,oldProjection);
  
  func_0014ADB0(0,world);
  func_0014ADB0(6,world);
  func_0014ADB0(1,world);
  func_0014ADB0(2,world);
  func_0014ADB0(3,world);
  float quad2[4][8]={{0,0,1,1,0,0,0,0},{256,0,1,1,1,0,1,0},{0,256,1,1,0,1,0,1},{256,256,1,1,1,1,1,1}};
  if (D_00332380 != D_00307C8C) {
    int tex = D_00307C8C;
    func_0014BB30(0,tex);
    D_00332380 = tex;
  }
  if (D_00332458 != 1) {
    D_00159EE8 |= 1;
    D_00159EF0 = 1;
    D_00332458 = 1;
  }
  if (D_0033245C != 1) {
    D_00159EE8 |= 1;
    D_00159EF4 = 1;
    D_0033245C = 1;
  }
  if (D_003324AC != 0) {
    D_00159EE8 |= 1024;
    D_00159F44 = 0;
    D_003324AC = 0;
  }
  if (D_003324C8 != 0) { func_00149F20(0,0); D_003324C8 = 0; }

  func_001339F0(0,0);
  func_001339F0(0,1);
  func_00133AD0(1,0,D_00307C88);
  if (D_0033252C) { D_00159EE8 |= 1024; D_00159FC4 = D_0033252C = 0; }
  if (D_00332548 != 1) { func_00149F20(1,1); D_00332548=1; }
  func_001339F0(1,0);
  func_001339F0(1,1);
  func_0014D320(D_00307C90);
  if (D_00332530 != 0.02f) { func_0014A030(1,22,0.02f); D_00332530=0.02f; }
  if (D_00332534 != 0.0f) { func_0014A030(1,23,0.0f); D_00332534=0.0f; }
  if (D_0033253C != 0.0f) { func_0014A030(1,25,0.0f); D_0033253C=0.0f; }
  if (D_00332538 != 0.02f) { func_0014A030(1,24,0.02f); D_00332538=0.02f; }
  extern int D_00332588,D_00332598,D_0015A020,D_0015A030;
  if (D_00332588 != 1) { D_00159EE8 |= 0x800; D_0015A020 = 1; D_00332588 = 1; }
  if (D_00332598 != 1) { D_00159EE8 |= 0x800; D_0015A030 = 1; D_00332598 = 1; }
  func_001339F0(0,4);
  func_001339F0(0,3);
  func_00088F10(143);
  func_0014D160(516);
  func_0014D880(9,4,quad2,32);
  func_001339F0(0,4);
  func_001339F0(0,3);
  func_0014D320(0);
  if (D_00332508 != 1) {
    D_00159EE8 |= 2048;
    D_00159FA0 = 1;
    D_00332508 = 1;
  }
  if (D_00332518 != 1) {
    D_00159EE8 |= 2048;
    D_00159FB0 = 1;
    D_00332518 = 1;
  }
  if (D_003324C8) { func_00149F20(0,0); D_003324C8 = 0; }
  if (D_00332548) { func_00149F20(1,0); D_00332548 = 0; }
  func_00088F10(143);
  func_0014ADB0(0,oldWorld);
  func_0014ADB0(6,oldModel);
  func_0014ADB0(1,oldProjection);
  func_0014DF80(surface);
  func_0014B1D0(target,saved);
  func_0014DF80(target);
  func_0014DF80(saved);
  func_00136510(-1,1,-1,1);

  func_00133AD0(0,0,D_00307C70);
  int *lastMesh = D_00307C18[_D_00307C78-1];
  func_00133DD0(1,lastMesh[65],0);
  func_00133DD0(2,lastMesh[65],0);
  func_00088F10(62);
  func_00088F10(63);
  func_001339F0(0,0);
  func_001339F0(0,1);
  func_001339F0(1,0);
  func_001339F0(1,1);
  func_001339F0(2,0);
  func_001339F0(2,1);
  func_00088F10(64);
  func_00088F10(57);
  func_00088F10(60);
  func_00088F10(147);
  memset(temp,0,sizeof(temp));
  temp[0] = D_00313B60[57]*D_001D27EC;
  temp[5] = D_00313B60[58]*D_001D288C;
  temp[8] = 0.5f;
  temp[9] = D_00313B60[67]*D_001D3320+D_001D27EC;
  temp[10]=temp[15]=1;
  func_0014ADB0(2,temp);
  if (D_003324C8 != 0x20000) {
    func_00149F20(0,0x20000);
    D_003324C8 = 0x20000;
  }
  if (D_003324AC != 259) {
    D_00159EE8 |= 1024;
    D_00159F44 = 259;
    D_003324AC = 259;
  }


  memcpy(transform,world,sizeof(transform));
  func_0014AED0(0,view);
  func_0010F399(temp,&determinant,view);
  func_0010F29B(transform,transform,temp);
  memset(temp,0,sizeof(temp));
  temp[12] = temp[14] = D_00307C9C;
  temp[0] = 1.0f/1200;
  temp[9] = -temp[0];
  temp[13] = temp[15] = 1.0f;
  func_0010F29B(transform,transform,temp);
  func_0014ADB0(3,transform);
  if (D_00332548 != 0x20000) {
    func_00149F20(1,0x20000);
    D_00332548 = 0x20000;
  }
  func_001339F0(1,21);
  memcpy(transform,world,sizeof(transform));
  func_0014AED0(0,view);
  func_0010F399(temp,&determinant,view);
  func_0010F29B(transform,transform,temp);
  memset(temp,0,sizeof(temp));
  temp[12] = temp[14] = D_00307C9C;
  temp[0] = 1.0f/600;
  temp[9] = -temp[0];
  temp[13] = temp[15] = 1.0f;
  func_0010F29B(transform,transform,temp);
  func_0014ADB0(4,transform);
  if (D_003325C8 != 0x20000) {
    func_00149F20(2,0x20000);
    D_003325C8 = 0x20000;
  }
  func_001339F0(2,21);
  for (unsigned j=0; j<(unsigned)_D_00307C78; ++j) {
    int *mesh = D_00307C18[j];
    float *values = (float *)mesh;
    if (values[67] < values[68]) {
      values[67] += D_00307CA4 * values[69];
      if (values[67] > values[68]) values[67] = values[68];
    } else if (values[67] > values[68]) {
      values[67] += D_00307CA4 * values[69];
      if (values[67] < values[68]) values[67] = values[68];
    }
    if (values[67] != 0.0f) {
      func_0014AED0(6,oldModel);
      memcpy(temp,oldModel,sizeof(temp));
      temp[13] += values[67];
      func_0014ADB0(6,temp);
    }
    float colors[3][4];
    if (D_00313B54 == 4) {
      bool special = func_0011B4F0(mesh[14],D_001D723C) == 0;
      colors[0][0]=colors[0][1]=130/255.0f;
      colors[0][2]=special ? 210/255.0f : 190/255.0f;
      colors[1][0]=colors[1][1]=colors[2][0]=colors[2][1]=140/255.0f;
      colors[1][2]=colors[2][2]=special ? 90/255.0f : 100/255.0f;
    } else if (D_00313B54 == 8) {
      if (func_0011B4F0(mesh[14],D_001D7248)==0) {
        colors[0][0]=colors[0][1]=colors[0][2]=30/255.0f;
        colors[1][0]=colors[1][1]=colors[1][2]=colors[2][0]=colors[2][1]=colors[2][2]=155/255.0f;
      } else {
        colors[0][0]=200/255.0f;
        colors[0][1]=colors[0][2]=mesh[60] ? 100/255.0f : 200/255.0f;
        colors[1][0]=colors[1][1]=colors[1][2]=colors[2][0]=colors[2][1]=colors[2][2]=0.4f;
      }
    } else {
      colors[0][0]=colors[0][1]=colors[0][2]=180/255.0f;
      colors[1][0]=colors[1][1]=colors[2][0]=0.4f;
      colors[1][2]=colors[2][1]=colors[2][2]=50/255.0f;
    }
    colors[0][3]=colors[1][3]=colors[2][3]=1.0f;
    func_0014D320(D_00307C84);
    func_0014D520(0,colors,3);
    func_00097260(D_00307C18[j],0,0);
    if (values[67] != 0.0f) func_0014ADB0(6,oldModel);
  }
  func_0014D320(0);
  if (D_00332508 != 1) {
    D_00159EE8 |= 2048;
    D_00159FA0 = 1;
    D_00332508 = 1;
  }
  if (D_00332518 != 1) {
    D_00159EE8 |= 2048;
    D_00159FB0 = 1;
    D_00332518 = 1;
  }
  if (D_003324AC != 0) {
    D_00159EE8 |= 1024;
    D_00159F44 = 0;
    D_003324AC = 0;
  }
  if (D_0033252C != 0) {
    D_00159EE8 |= 1024;
    D_00159FC4 = 0;
    D_0033252C = 0;
  }
  if (D_003324C8) { func_00149F20(0,0); D_003324C8 = 0; }
  if (D_00332548) { func_00149F20(1,0); D_00332548 = 0; }
  func_001339F0(1,12);
  func_001339F0(1,16);
  func_00133DD0(1,0,0);
  func_00133DD0(2,0,0);
  func_00136510(-1.0f,1.0f,-1.0f,1.0f);
  _D_00307C78 = 0;
}
