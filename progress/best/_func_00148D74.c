/* _func_00148D74: the closest attempt so far, 40.3% match, by codex-gpt-6-luna-medium-2; it belongs in src/auto/text_00148D74.cpp */

unsigned int __cdecl _func_00148D74(unsigned int *p,unsigned int count,unsigned int arg3,unsigned int arg4){
    p[0]=0; p[1]=0; p[2]=0; p[3]=0; p[4]=0; p[5]=0;
    p[8]=0x56433230; p[9]=0;
    if(count==0){p[6]=0; p[7]=0xffffffff;}
    else if(count==1){p[9]=arg3; p[7]=*(unsigned int *)(arg3+12);}
    else {p[7]=arg4; count--; if(count){unsigned int *src=&arg4; unsigned int *dst=p+10; if(count>6) count=6; while(count--)*dst++=*src++;}}
    return 0;
}
