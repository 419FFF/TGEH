/* _func_000E5EB0: the closest attempt so far, 91.3% match, by codex-gpt-6-sol-medium-1; it belongs in src/auto/text_000E5DA0.cpp */

void func_000E5EB0(int unused, int base)
{
 int func_0009CBE0(...); void func_00110060(...),func_000A2350(...),func_000A22D0(...),func_0012F120(...),func_0009D9E0(...),func_00110330(...),func_0012E650(...),func_001105E0(...),func_00110000(...);
 float func_00131760(void);
 extern char D_001DC1A4; extern float D_001D27B0,D_001DC1A0,D_001DBF48;
 __declspec(align(16)) int v[40];
 int i, obj, t, node;
 node=func_0009CBE0(&D_001DC1A4); func_00110060(*(int*)(node+0x2c),v+24);
 v[1]=v[36]; v[2]=v[37]; v[5]=v[38]; i=0;
 do {
  obj=base+i*0x74;
  t=*(int*)(obj+0x2f0);
  if(*(int*)(t+0x84)) {
   func_000A2350(t+0x64,0x3f800000);
   func_000A22D0(*(int*)(obj+0x2f0)+0x64);
   func_0012F120(v+7);
   func_0009D9E0(*(int*)(obj+0x2f0));
   func_00110330(*(int*)(*(int*)(obj+0x2f0)+0x2c),1);
   *(int*)(obj+0x2ec)=1;
   if(i>0) *(float*)&v[5]=(float)((long double)*(float*)&v[5]+*(float*)(*(int*)(obj+0x2f0)+0x38)+*(float*)(*(int*)(obj+0x27c)+0x38));
   *(int*)(obj+0x300)=v[1]; *(int*)(obj+0x304)=v[2]; *(int*)(obj+0x308)=v[5];
   t=*(int*)(obj+0x2f0);
   v[5]=*(int*)(t+0x40); v[6]=*(int*)(t+0x44); v[7]=*(int*)(t+0x48); v[6]=0;
   func_0012E650(obj+0x300,v+3);
   v[20]=*(int*)(obj+0x300); v[21]=*(int*)(obj+0x304); v[22]=*(int*)(obj+0x308);
   func_001105E0(*(int*)(*(int*)(obj+0x2f0)+0x2c),v+7,0);
   func_00110000(*(int*)(*(int*)(obj+0x2f0)+0x2c));
   *(int*)(obj+0x2f4)=v[20]; *(int*)(obj+0x2f8)=v[21]; *(int*)(obj+0x2fc)=v[22];
   if(i!=18) {
    *(float*)(obj+0x2e4)=(func_00131760()+D_001D27B0)*D_001DC1A0;
    *(float*)(obj+0x2e0)=func_00131760();
    *(float*)(obj+0x2e8)=(func_00131760()+D_001D27B0)*D_001DBF48;
   } else {
    *(int*)(base+0xb0c)=0; *(int*)(base+0xb10)=0x461c4000; *(int*)(base+0xb08)=0;
   }
  }
  i++;
 } while(i!=19);
}
