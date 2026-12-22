/* _func_000F7E60: the closest attempt so far, 92.0% match, by claude-opus-5-5-low-1; it belongs in src/auto/text_000F7790.cpp */

void _func_000F7E60(int a, int p, int mode)
{
 extern unsigned int _D_00324AF8, _D_00324968[];
 int _func_000F7D70(int, int, int), _func_0011CCD0(int);
 unsigned int i;
 for(i=0;i<_D_00324AF8;i++) if (*(int *)(_D_00324968[i]+0xe0)==p) break;
 if(i>=_D_00324AF8) return;
 _func_000F7D70(a,_D_00324968[i],mode);
 if(mode==2) return;
 {
  int *node=*(int **)(p+0x30);
  while(node) {
   int obj=*node;
   if ((*(unsigned char *)(obj+0x20)&0x10)==0)
    _func_000F7E60(a,_func_0011CCD0(obj),mode+1);
   node=(int *)node[3];
  }
 }
}
