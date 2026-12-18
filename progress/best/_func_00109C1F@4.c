/* _func_00109C1F@4: the closest attempt so far, 40.0% match, by codex-gpt-6-luna-low-2; it belongs in src/auto/text_001095A0.cpp */

int __stdcall func_00109C1F(int a) { extern int __declspec(dllimport) __stdcall NtSetEvent(int,int); int __stdcall func_0010AAD1(int); int r=NtSetEvent(a,0); if(r<0) { func_0010AAD1(r); return 0; } return r>=0; }
