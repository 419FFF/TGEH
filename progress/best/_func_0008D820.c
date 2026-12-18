/* _func_0008D820: the closest attempt so far, 56.0% match, by codex-gpt-6-luna-medium-13; it belongs in src/auto/text_0008C970.cpp */

void func_0008D820(int index,float a,float b) { extern int D_002FE134; extern float D_002FE140,D_002FE144; int off=index*0x600; unsigned n=*(unsigned *)((char *)&D_002FE134+off); if(n>=0x80)return; int slot=index*0xc0+n; *(float *)((char *)&D_002FE140+slot*8)=a; *(float *)((char *)&D_002FE144+slot*8)=b; *(unsigned *)((char *)&D_002FE134+off)=n+1; }
