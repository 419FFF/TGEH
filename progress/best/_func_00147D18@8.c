/* _func_00147D18@8: the closest attempt so far, 53.7% match, by codex-gpt-6-luna-medium-7; it belongs in src/auto/text_001473F4.cpp */

int __stdcall func_00147D18(void *handle, void *unused)
{
    char object_name[8], io_status[8];
    int allocation_size = -3;
    int attributes = 0x40;
    char *object_name_ptr;
    int status;
    extern void (__stdcall * __imp__RtlInitAnsiString)(void*, const char*);
    extern int (__stdcall * __imp__NtCreateFile)(void*, unsigned int, void*, void*, void*, unsigned int, unsigned int, unsigned int, void*);
    extern int (__stdcall * __imp__NtClose)(void*);
    extern void __stdcall _func_0010AAD1(int);
    __imp__RtlInitAnsiString(object_name, (const char*)handle);
    object_name_ptr = object_name;
    status = __imp__NtCreateFile(&handle, 0x100001, &allocation_size, io_status, 0, 0x80, 3, 2, &object_name_ptr);
    if (status < 0) { _func_0010AAD1(status); return 0; }
    __imp__NtClose(handle);
    return 1;
}
