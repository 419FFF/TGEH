/* _func_00095C90: the closest attempt so far, 70.3% match, by claude-opus-5-5-low-1; it belongs in src/auto/text_000951D0.cpp */

int _func_00095C90(float *p) {
 extern struct { float *items; int pad; int count; } *D_00307C0C; extern float D_001D333C;
 int i; float *q=D_00307C0C->items;
 for(i=0;i<D_00307C0C->count;i++,q+=12) {
  if(fabs(q[0]-p[0]) < D_001D333C && fabs(q[1]-p[1]) < D_001D333C && fabs(q[2]-p[2]) < D_001D333C) return i;
 }
 return -1;
}
