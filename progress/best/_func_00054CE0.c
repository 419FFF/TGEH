/* _func_00054CE0: the closest attempt so far, 93.9% match, by codex-gpt-6-luna-medium-2; it belongs in src/auto/text_00054550.cpp */

void _func_00054CE0(int *object,int item)
{
 int i; int *p;
 p=*(int **)((char *)object+0x68);
 object[0x98/4]=0x5e; object[0x174/4]=0x41200000; object[0x178/4]=0x40f00000;
 *((unsigned char *)object+0x12c)=0xff;
 i=0;
 if (*(int *)(*(int **)((char *)p+8)+0xd4)) do {
   if (item==*(int *)(*(int *)(*(int **)((char *)p+8)+0xd8)+i*8)) *((unsigned char *)object+0x12c)=i;
   ++i;
 } while(i!=*(int *)(*(int **)((char *)*(int **)((char *)object+0x68)+8)+0xd4));
}
