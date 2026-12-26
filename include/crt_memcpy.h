/* The C runtime's memcpy, expanded inline by the compiler. */
#ifndef CRT_MEMCPY_H
#define CRT_MEMCPY_H

extern "C" void *memcpy(void *, const void *, unsigned int);
#pragma intrinsic(memcpy)

#endif
