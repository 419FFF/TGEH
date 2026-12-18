/* _func_000F7E60: the closest attempt so far, 88.8% match, by codex-gpt-6-luna-medium-1; it belongs in src/auto/text_000F7790.cpp */

void func_000F7E60(int a, int p, int mode)
{
 extern unsigned int D_00324AF8, D_00324968[];
 int func_000F7D70(...), func_0011CCD0(...);
 unsigned int i;
 for(i=0;i<D_00324AF8;i++) if (*(int *)(D_00324968[i]+0xe0)==p) break;
 if(i>=D_00324AF8) return;
 func_000F7D70(a,D_00324968[i],mode);
 if(mode==2) return;
 {
  int *node=*(int **)(p+0x30);
  while(node) {
   int obj=*node;
   if ((*(unsigned char *)(obj+0x20)&0x10)==0) {
    int id=func_0011CCD0(obj,mode+1);
    func_000F7E60(a,id,mode+1);
   }
   node=(int *)node[3];
  }
 }
}
