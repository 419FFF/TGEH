/* _func_0010A456@8: the closest attempt so far, 42.1% match, by codex-gpt-6-luna-medium-13; it belongs in src/auto/text_001095A0.cpp */

int __stdcall func_0010A456(char *out,unsigned int capacity) {
 extern int __stdcall func_0010AA16(char*,char*,unsigned int);extern int D_001E62C8,D_001DED54;
 union {char data[0x210];struct{unsigned short len,max;char*buf;} us;} u;int oa[3];int result;
 out[0]=0;oa[0]&=0;oa[1]=(int)&D_001E62C8;oa[2]=0x40;result=NtOpenSymbolicLinkObject((int*)&out,0x40,oa);
 if(result>=0){u.us.len&=0;u.us.max=0x208;u.us.buf=u.data;result=NtQuerySymbolicLinkObject(*(int*)&out,&u.us,0);NtClose(*(int*)&out);if(result>=0){unsigned int n=u.us.len+1;if(capacity>=n)return func_0010AA16(out,u.data,n);}}
 return func_0010AA16(out,(char*)&D_001DED54,capacity);
}
