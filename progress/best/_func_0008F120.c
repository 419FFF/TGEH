/* _func_0008F120: the closest attempt so far, 67.1% match, by codex-gpt-6-luna-medium-5; it belongs in src/auto/text_0008E780.cpp */

void _func_0008F120(unsigned int *param) {
 extern int D_00302A0C; extern unsigned int D_00302A08;
 float _func_00131760(...); int _func_00090180(...);
 extern float D_001D27B0,D_001D386C,D_001D2E24,D_001D4270,D_001D2B64,D_001D28E0;
 float *item; unsigned int local0,local1,local2,local3;
 if(D_00302A0C<12){
  item=(float*)(D_00302A08+D_00302A0C*0x1c);D_00302A0C++;
  *(int*)item=0;*(int*)(item+1)=0;
  item[2]=(_func_00131760()+D_001D27B0)*D_001D386C;
  item[3]=_func_00131760()*D_001D2E24+D_001D4270;
  *(unsigned int*)(item+4)=param[0];
  item[5]=(float)((double)*(float*)&param[1]+(double)D_001D2B64);
  *(unsigned int*)(item+6)=param[2];
  local0=0;local1=0x3f800000;local2=0;local3=0;
  _func_00090180(&local0,item+4,item[3]*D_001D28E0,0x3f333333,0x848484,0);
 }
}
