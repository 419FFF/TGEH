/* _func_0010A157@4: the closest attempt so far, 66.3% match, by codex-gpt-6-luna-medium-13; it belongs in src/auto/text_001095A0.cpp */

int __stdcall func_0010A157(int path) {
  int __stdcall func_0010AAD1(int); int func_0010AA7B(void); int __stdcall func_0010AAA3(int);
  char name[8]; int iosb[2]; int oa[8]; char info[16]; int result;
  RtlInitAnsiString(name,(const char*)path);
  oa[1]=(int)name; oa[0]=-3; oa[2]=0x40;
  result=NtOpenFile(&path,0x100001,oa,iosb,3,0x800021);
  if(result<0){func_0010AAD1(result);if(func_0010AA7B()==2)func_0010AAA3(3);return 0;}
  result=NtQueryVolumeInformationFile(path,iosb,info,0x18,3);
  NtClose(path);
  if(result<0){func_0010AAD1(result);return 0;}
  return *(int*)(info+8) * *(int*)(info+4);
}
