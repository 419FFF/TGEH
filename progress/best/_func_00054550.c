/* _func_00054550: the closest attempt so far, 88.9% match, by claude-opus-5-5-low-1; it belongs in src/auto/text_00054550.cpp */

void func_00054550(int a,int b){
  int func_00110060(...);int func_0012F7A0(...);float func_00131220(float);
  long double r;
  __declspec(align(16)) unsigned char buf[0x40];
  int v[3];
  int t;
  *(int*)(b+0x98)=0x49;
  v[0]=*(int*)(a+0xe8);v[2]=*(int*)(a+0xf0);v[1]=0;
  func_00110060(*(int*)(a+0x2c),buf);
  func_0012F7A0(v,buf);
  *(int*)(b+0x138)=v[0];*(int*)(b+0x13c)=v[1];*(int*)(b+0x140)=v[2];
  r=func_00131220((float)((long double)*(float*)(a+0xf8)**(float*)(a+0xf8)+(long double)*(float*)(a+0xf4)**(float*)(a+0xf4)));
  t=*(int*)(b+0x74);
  if(r>*(float*)&t)*(float*)(b+0x188)=(float)r;else *(int*)(b+0x188)=t;
}
