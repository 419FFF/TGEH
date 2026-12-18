/* _func_0010B908@8: the closest attempt so far, 79.5% match, by codex-gpt-6-luna-medium-13; it belongs in src/auto/text_0010B32A.cpp */

void __stdcall func_0010B908(void *node,int insert) { extern char D_001E6300; extern void *D_001E6320; extern char D_001E631C; RtlEnterCriticalSection(&D_001E6300); if(insert != 0) { void *head=D_001E6320; *(void **)node=&D_001E631C; *((void **)node+1)=head; *(void **)head=node; D_001E6320=node; } else { void *next=*(void **)node; void *prev=*((void **)node+1); *(void **)prev=next; *((void **)next+1)=prev; } RtlLeaveCriticalSection(&D_001E6300); }
