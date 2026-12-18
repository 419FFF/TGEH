/* _func_00047DA0: the closest attempt so far, 42.7% match, by codex-gpt-6-luna-medium-13; it belongs in src/auto/text_000471B0.cpp */

void __cdecl _func_00047DA0(int v0, int v1, int v2, int v3, int *out, int d)
{
    float _func_0012E870(...);extern float _D_001D27B8;
    int *list=(int *)v3; *(int *)(out+0x58/4)=v0;*(int *)out=v1;
    *(int *)((char *)out+0x5c)=0xbf800000;*(int *)((char *)out+0x60)=v2;*(int *)((char *)out+0x54)=v3;
    int count=*list,index=0;float min=3.402823466e+38f;
    if(!count){*(int *)((char *)out+0x50)=0;return;}
    for(int i=0;i<count;i++){float x=_func_0012E870(list[1]+i*16,d);if(x<min&&x!=_D_001D27B8){min=x;index=i;}}
    *(int *)((char *)out+0x50)=index;
}
