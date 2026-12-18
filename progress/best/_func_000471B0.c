/* _func_000471B0: the closest attempt so far, 87.4% match, by codex-gpt-6-luna-medium-13; it belongs in src/auto/text_000471B0.cpp */

unsigned char __cdecl _func_000471B0(int a, int *b, char c)
{
    int _func_00106410(...), _func_00045C20(...), _func_00106AC0(...);
    int xy[2];
    if (*(int *)(a+0x604) && c) {
        *(int *)(a+0xfc)=b[0]; *(int *)(a+0x100)=b[1]; *(int *)(a+0x104)=b[2];
        _func_00106410(*(int *)(a+8),b,a+0x108); _func_00045C20(a,0,0);
    }
    _func_00106AC0(a+4,b,xy);
    int x=xy[0], y=xy[1], max=*(int *)(a+0xc)-1;
    if (x<0 || x>max || y<0 || y>max) return 0;
    unsigned char value=*(unsigned char *)(*(int *)(*(int *)(a+0x28)+4)+(x+*(int *)(a+0xc)*y)*4+2);
    value &= 0x50;
    return (unsigned char)(value==0x50);
}
