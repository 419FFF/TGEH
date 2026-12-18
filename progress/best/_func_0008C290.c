/* _func_0008C290: the closest attempt so far, 99.4% match, by claude-opus-5-5-low-1; it belongs in src/auto/text_0008C120.cpp */

void func_0008C290(void) {
 extern int D_002FE070,D_002FE0C0;
 extern int *D_002FE0C4;
 int func_0011B990(...),func_00116FB0(...),func_0008C120(...);
 int i;
 for(i=0;i<D_002FE070;i++) {
  int b=D_002FE0C0;
  --*(short *)(*(int *)(b+i*0x60+0x5c)+0x2a);
  func_0011B990(*(int *)(b+i*0x60+0x5c));
 }
 func_00116FB0(D_002FE0C0);
 int *node=D_002FE0C4;
 while(node) {
  func_0008C120(*node);
  int *cur=node;
  node=(int *)node[1];
  func_00116FB0(cur);
 }
 D_002FE0C4=0;
}
