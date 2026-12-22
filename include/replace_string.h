#ifndef REPLACE_STRING_H
#define REPLACE_STRING_H

extern "C" unsigned int strlen(const char *);
extern "C" char *strcpy(char *, const char *);
#pragma intrinsic(strlen, strcpy)

/* Frees *dst if it's set and replaces it with a copy of src. The body of func_00073410, whose own source file is
   text_000727F0.cpp: the game passes src in esi and dst in edi, which Visual C++ 7 does only for a static function
   whose body it has seen, so files that call it include it here. */
static __declspec(noinline) void func_00073410(char **dst, const char *src)
{
    void func_00116FB0(char *);
    char *func_00116A90(int, int, int);
    if (*dst)
        func_00116FB0(*dst);
    *dst = func_00116A90(strlen(src) + 1, 1, 1);
    strcpy(*dst, src);
}

#endif
