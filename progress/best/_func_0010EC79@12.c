/* _func_0010EC79@12: the closest attempt so far, 73.6% match, by codex-gpt-6-luna-medium-1; it belongs in src/auto/text_0010E40E.cpp */

void __stdcall func_0010EC79(unsigned char *data,unsigned int len,void *ctx){unsigned int block[16];unsigned int i;if(len>64)len=64;for(i=0;i<16;i++)block[i]=0;for(i=0;i<len;i++)((unsigned char*)block)[i]=data[i];for(i=0;i<16;i++)block[i]^=0x36363636;extern void __stdcall XcSHAInit(void*);extern void __stdcall XcSHAUpdate(void*,const void*,unsigned int);XcSHAInit(ctx);XcSHAUpdate(ctx,block,64);}
