/* _func_000D2AF0: the closest attempt so far, 86.6% match, by claude-opus-5-5-low-1; it belongs in src/auto/text_000D2040.cpp */

char func_000D2AF0(void* o) { extern float _D_001DABA0,_D_001DAB9C; extern char _D_0031B094[],_D_0031B3C4[]; float _func_0009A8A0(); void _func_00110060(int, float*); float _func_00131210(float);
 struct E { int id; char* obj; char pad[0xcc]; char flag; char pad2[7]; float z; char pad3[0x30]; };
 char done=0; int count=10; float f; char found;
 do {
  if(count-- <= 0) goto out;
  f=_D_001DAB9C-_func_0009A8A0()*_D_001DABA0; found=0;
  char** p=(char**)_D_0031B094;
  do {
   E* e=(E*)(p-1);
   if(e->flag) { __declspec(align(16)) float v[16]; _func_00110060(e->id, v);
    float d=e->z-v[0]; v[0]=*(float*)(e->obj+0x30);
    float r=_func_00131210(d);
    if(v[0]*4.0f > r) found=1; }
   p+=0x44;
  } while((int)p<(int)_D_0031B3C4);
 } while(found);
 done=1;
out:
 *(float*)((char*)o+0xdc)=f; return done; }
