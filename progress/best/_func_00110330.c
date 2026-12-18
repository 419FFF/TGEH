/* _func_00110330: the closest attempt so far, 83.4% match, by codex-gpt-6-luna-medium-11; it belongs in src/auto/text_0010F399.cpp */

void func_00110330(int p,unsigned char flag)
{
 int node;
 if(flag) *(unsigned char *)(p+0x20) &= 0xfe; else *(unsigned char *)(p+0x20) |= 1;
 node=*(int *)(p+0x28);
 while(node) { if(flag) *(unsigned char *)(node+6) &= 0xef; else *(unsigned short *)(node+6) |= 0x10; node=*(int *)(node+0xc); }
}
