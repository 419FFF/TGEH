/* _func_0010A3F2@12: the closest attempt so far, 46.3% match, by codex-gpt-6-luna-medium-13; it belongs in src/auto/text_001095A0.cpp */

int __stdcall func_0010A3F2(int *result,int *status,int *buffer) {
 extern int* __declspec(dllimport) LaunchDataPage;
 int *p=0; int active=0; *status=-1; *result=0;
 if(LaunchDataPage && (p=(int*)*LaunchDataPage)!=0) {
  if((*((unsigned char*)p+0x214)&1)){*status=p[0x86];*result=(int)&p[0x87];active=1;}
  else *status=*p;
 }
 if(*status!=-1){int *src=p?(int*)((char*)p+0x400):status;int i;for(i=0;i<0x300;i++)buffer[i]=src[i];}
 return active;
}
