/* _func_00021E40: the closest attempt so far, 97.8% match, by codex-gpt-6-luna-medium-7; it belongs in src/auto/text_00021430.cpp */

void func_00021E40(int p, int other) {
 int func_001100A0(...); float func_0012E870(...); void func_00021BD0(...); int func_000A22B0(...); int func_000A22D0(...); int func_0008A190(...); int func_0011DED0(...); int func_00107C40(...);
 extern float D_001D332C; extern int D_00308158; extern int D_003251F0;
 int *state=*(int**)(p+0x110); volatile int a,b;
 func_001100A0(*(int*)(p+0x2c),&a); func_001100A0(*(int*)(other+0x2c),&b);
 int radius=*(int*)(other+0x34);
 float dist=func_0012E870((float*)(a+0x30),(float*)(b+0x30)); float r=*(float*)&radius;
 if(!(dist >= r*r + D_001D332C)) {
  *state=7; state[0x1b]=0; func_00021BD0(p);
  func_000A22B0(p+0x64,2,0,0,0,0); func_000A22D0(p+0x64);
  int result=func_0008A190(*(int*)(p+0x2c),p);
  if(result) func_0011DED0(*(int*)(result+4));
  func_00107C40(D_003251F0,D_00308158,p); func_00107C40(D_003251F0,p,p);
 }
}
