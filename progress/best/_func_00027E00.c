/* _func_00027E00: the closest attempt so far, 26.0% match, by codex-gpt-6-luna-medium-4; it belongs in src/auto/text_00027E00.cpp */

void _func_00027E00(void* p) {
 volatile char scratch[0x94]; volatile int* state=(volatile int*)((char*)p+0x114);
 if(*state==_D_0000FFFF) _func_00027A70(p);
 unsigned char* obj=*(unsigned char**)((char*)p+0x2c);
 if(obj[0x22]==_D_003268B0) { if((obj[0x124]&1)&&*(int*)(obj+0x128)==0)_func_00088840(obj); int n=*(int*)(obj+0x128),i=0; if(n)do{*(int*)(*(char**)(obj+0x12c)+i*0x64+0x10)=2;++i;}while(i<n); if(i)_func_00088900(obj); }
 if(*state>9)return;
 switch(*state){
 case 0:{unsigned char*q=*(unsigned char**)((char*)p+0x2c); if(q[0x20]&1)return;if(*(int*)((char*)p+0x118)==21)return;if(_D_0031151C)return;scratch[0]=0;break;}
 case 1:{int x=*(int*)((char*)p+0x118); if(x==15||x==18||x==19||x==20)return; *state=5; *(int*)((char*)p+0x11c)=0; _func_000276E0(p); _func_000F4400(p); void* r=_func_0008A190(p,obj); if(r)_func_0011DED0(*(int*)((char*)r+4)); _func_00107C40(p,_D_00308158,_D_003251F0); _func_00107C40(p,(int)p,_D_003251F0); _func_001010B0(); if(*(int*)((char*)p+0x118)!=14)return; if(_func_00104600())return; _func_00101270(_D_001E3A30,_D_001E3A1C,_D_001E3A08); break;}
 case 4:{int x=*(int*)((char*)p+0x118); if(x==1)_func_000A28D0(1); else if(x==2)_func_000A2910(1); else if(x==3)_func_000A2950(1); else if(x>=4&&x<=7)_func_000A40A0(x-4,1); else if(x==8)_func_000A2890(1); else if(x==9)_func_000A2850(1); _func_000F3250(); int a=_func_00103210(0,_D_001D37D4); _func_00103990(a); _func_0009A0D0(2); _func_00027C80(p); _func_000F4400(p); _func_0009D280(p); _func_00107C40(p,_D_00308158,_D_003251F0); _func_00107C40(p,(int)p,_D_003251F0); _func_0009D3E0(p); break;}
 case 2:{int x=*(int*)((char*)p+0x118)-15; if(x==0){_func_0009F840(4);_func_000F33B0(15);}else if(x==1){_func_0009F840(2);_func_000F33B0(16);}else if(x==2){_func_0009F840(1);_func_000F33B0(17);}else if(x==3){_func_0009F840(8);_func_000F33B0(18);} _func_000F3250(); break;}case 3:scratch[0]=3;break;case 5:scratch[0]=5;break;case 6:scratch[0]=6;break;case 7:{int x=*(int*)((char*)p+0x118); if(x==1)_func_000A28D0(1); else if(x==2)_func_000A2910(1); else if(x==3)_func_000A2950(1); else if(x>=4&&x<=7)_func_000A40A0(x-4,1); else if(x==8)_func_000A2890(1); else if(x==9)_func_000A2850(1); *state=1; int tick=_D_001E4618; float delta=(float)tick/2.5f; float accum=*(float*)((char*)p+0x11c)+delta; *(float*)((char*)p+0x11c)=accum; if(accum>=1.0f){*state=2;*(float*)((char*)p+0x11c)=1.0f;} break;}case 8:scratch[0]=8;break;case 9:scratch[0]=9;break;
 }}
