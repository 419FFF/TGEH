/* _func_0010FC10: the closest attempt so far, 86.0% match, by codex-gpt-6-luna-medium-1; it belongs in src/auto/text_0010F399.cpp */

void func_0010FC10(void)
{
 extern int *D_00326128;
 int func_0010F930(...);
 int *it;
 for(it=D_00326128;it;it=(int *)*it) {
  int obj=it[2];
  int *child=*(int **)(obj+0x28);
  *(unsigned short *)(obj+0x20)|=2;
  while(child) {
   int c=*child;
   if ((*(unsigned char *)(c+0x20)&2)==0) {
    *(unsigned short *)(c+0x20)|=2;
    func_0010F930(*child);
   }
   child=(int *)child[3];
  }
 }
}
