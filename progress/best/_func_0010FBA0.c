/* _func_0010FBA0: the closest attempt so far, 99.5% match, by codex-gpt-6-luna-medium-1; it belongs in src/auto/text_0010F399.cpp */

void func_0010FBA0(int p, int value)
{
 int func_00116A90(...),func_0011C3B0(...),func_0011C3E0(...),func_00116FB0(...);
 extern int *D_00326128;
 int obj=*(int *)(p+0x2c);
 int old;
 if(!obj) return;
 old=*(int *)(obj+0x10);
 *(int *)(obj+0x10)=value;
 if(old!=0) {
  if(value==0) {
   int *it=D_00326128;
   while(it) {
    if(it[2]==p) {
     func_0011C3E0(it);
     func_00116FB0(it);
     return;
    }
    it=(int *)*it;
   }
  }
  return;
 }
 {
  int h=func_00116A90(0xc,1,1);
  func_0011C3B0(&D_00326128,h,p);
 }
}
