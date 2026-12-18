/* _func_00060F70: the closest attempt so far, 82.8% match, by codex-gpt-6.1-sol-medium-1; it belongs in src/auto/text_00060AD0.cpp */

void func_00060F70(void) {
 int func_00060980(...),func_001100A0(...),func_00060AA0(...);
 extern int D_002EEF74,D_002EEF78,D_00307C08,D_00307C04,D_00313B60,D_002EEFD8,D_002EEFDC;
 extern unsigned char D_002EEFED,D_002EEFD0,D_002EEFEC;
 extern float D_002EEFD4,D_001D2888;
 int p; Vec60 a,b; int saved1,saved0;
 func_00060980();
 saved1=D_002EEF78; saved0=D_002EEF74;
 D_002EEF74=D_00307C08; D_002EEF78=D_00307C04;
 func_001100A0(D_00313B60,&p);
 if(D_002EEFED) {
 a.x=*(float*)(p+48);a.y=*(float*)(p+52);a.z=*(float*)(p+56); b.x=*(float*)(p+48);b.y=*(float*)(p+52);b.z=*(float*)(p+56);a.y+=10000.0f;
 D_002EEFEC=func_00060B60((int)&a,(int*)&b,0);
 if(D_002EEFD0 && !D_002EEFEC) {D_002EEFEC=1;D_002EEFD4=10000.0f;}
 D_002EEFED=0;
 } else if(func_00060B60((int)&D_002EEFD8,(int*)(p+48),0)) {
 if(*(float*)&D_002EEFDC>*(float*)(p+52)) D_002EEFEC=1;
 else {D_002EEFEC=0;D_002EEFD4=0;goto done;}
 }
 if(!D_002EEFEC) {D_002EEFD4=0;goto done;}
 a.x=*(float*)(p+48);a.y=*(float*)(p+52);a.z=*(float*)(p+56); b.x=*(float*)(p+48);b.y=*(float*)(p+52);b.z=*(float*)(p+56);a.y+=10000.0f;
 if(func_00060B60((int)&a,(int*)&b,(int*)&b)) {
 if(b.y>*(float*)(p+52)) D_002EEFD4=b.y-*(float*)(p+52);
 }else D_002EEFD4=10000.0f;
 done: D_002EEF74=saved0;D_002EEF78=saved1;func_00060AA0();
}
