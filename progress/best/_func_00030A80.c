/* _func_00030A80: the closest attempt so far, 77.0% match, by claude-opus-5-5-low-1; it belongs in src/auto/text_00030A80.cpp */

void _func_00030A80(int p1,int p2,float p3)
{
 float t=func_00131220((float)(p3*8000.0));
 *(float *)(p2+0x334)=(*(float *)(p2+0x33c)-(float)**(unsigned int **)(p2+0x31c))/(t*0.00025f);
 *(float *)(p2+0x9c)=t;
}
