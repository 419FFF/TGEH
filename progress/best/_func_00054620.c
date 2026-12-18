/* _func_00054620: the closest attempt so far, 81.4% match, by codex-gpt-6-luna-medium-6; it belongs in src/auto/text_00054550.cpp */

void _func_00054620(int param_1,int param_2)
{
 int _func_00110060(...); int _func_0012F7A0(...);
 int local[32]; int trip[3]; int count, i; int *p;
 *(int *)(param_2+0x98)=0x57;
 trip[0]=*(int *)(param_1+0xe8); trip[2]=*(int *)(param_1+0xf0); trip[1]=0;
 _func_00110060(*(int *)(param_1+0x2c),local);
 _func_0012F7A0(trip,local);
 *(int *)(param_2+0x138)=trip[0]; *(int *)(param_2+0x13c)=trip[1]; *(int *)(param_2+0x140)=trip[2];
 *(unsigned char *)(param_2+0x12c)=0xff;
 p=*(int **)(*(int *)(param_2+0x68)+8); count=p[0xd4/4]; i=0;
 while(i<count) { if(param_1==*(int *)(*(int *)(p[0xd8/4])+i*8)) *(unsigned char *)(param_2+0x12c)=(unsigned char)i; ++i; }
}
