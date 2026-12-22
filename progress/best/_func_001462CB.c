/* _func_001462CB: the closest attempt so far, 99.8% match, by claude-sonnet-5-5-medium-2; it belongs in src/auto/text_0014562E.cpp */

int _func_0014546B(...); unsigned int _func_001462CB(unsigned int value,int *p) { int flags; char *q; if(value==0xffffffff)goto fail; flags=p[3]; if((flags&1)||!(flags&0x80)||(flags&2))goto fail; if(p[2]==0)_func_0014546B(p); if(p[0]==p[2]){if(p[1]!=0)goto fail;++p[0];} --p[0]; q=(char*)p[0]; if(p[3]&0x40){if(*q!=(char)value){p[0]=(int)(q+1);goto fail;}}else *q=(char)value; ++p[1]; p[3]=(p[3]&0xffffffef)|1; return value&0xff; fail:return 0xffffffff; }
