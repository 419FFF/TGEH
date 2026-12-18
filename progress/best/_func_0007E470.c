/* _func_0007E470: the closest attempt so far, 71.3% match, by claude-opus-5-5-low-1; it belongs in src/auto/text_0007D780.cpp */

void func_0007E470(int p) { int func_00116A90(...); float *q; double x,y; int z; if(*(int*)(p+0x60)==0 && (*(unsigned short*)(p+0x10)&0x200)) { q=(float*)func_00116A90(0x3c,1,1); x=*(float*)(p+0x38);y=*(float*)(p+0x40);z=*(int*)(p+0x48); *(float**)(p+0x60)=q; memset(q,0,0x3c); q[10]=x;q[11]=y;q[8]=x;((int*)q)[9]=z;((int*)q)[3]=0x49742400;((int*)q)[4]=0x49742400;((int*)q)[12]=0x42480000;((char*)q)[0x38]=0;*(unsigned short*)(p+0x10)|=0x2000; } }
