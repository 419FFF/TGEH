/* _func_001219C0: the closest attempt so far, 97.6% match, by claude-opus-5-5-low-2; it belongs in src/auto/text_00120E20.cpp */

float _func_001219C0(int a0) {
 extern void _func_0013EE4D(void *,int,void *);
 extern void *_func_00120FA0(void *,void *,float *);
 float maximum,current;
 unsigned char buffer[0x800];
 void *next;
 _func_0013EE4D(buffer,a0,(char *)&a0+4);
 next=buffer;
 *(unsigned int *)&maximum=0;
 do {
   next=_func_00120FA0(next,buffer+0x400,&current);
   if(current>maximum) maximum=current;
 } while(next);
 return maximum;
}
