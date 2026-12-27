# The functions that aren't C++ here, and what to do about them

Checked one by one on 26 December 2026, against the original machine code and against the list of built-in
instructions inside the game's own compiler (Visual C++ 7.1). 1,853 functions are set aside.

| Group | Functions | Bytes | Can it be C++? |
|---|---|---|---|
| Microsoft's Xbox library (graphics, sound, video, pads) | 1,749 | 540,691 | Yes, but it isn't the game's code: a port replaces it ([library-calls.md](library-calls.md)) |
| The C runtime's assembly (`memcpy`, `strstr`, `pow`, exceptions...) | 83 | 7,685 | Not needed: every compiler brings its own |
| Import thunks (`jmp` to the console's kernel) | 8 | 48 | Made by the linker |
| Made by the compiler for classes and exceptions | 2 | 1,752 | Made again from the C++ they belong to |
| Xbox system helpers | 7 | 472 | Same behaviour yes, same bytes no |
| **The game's own** | **4** | **222** | Same behaviour yes, same bytes no |

So nothing of the game's own is missing: four small functions were written with inline assembly, and each has a C++
stand-in in [not_c_standins.h](not_c_standins.h) or below.

## The game's own four

| Address | What it does | Why no C++ gives the same bytes | For a port |
|---|---|---|---|
| `0x00131270` | sine and cosine of an angle | `fsincos`: the compiler has no way to ask for it | stand-in |
| `0x00137870` | a colour from 0..1 channels to 0xAARRGGBB | `fistp dword`: the compiler calls a helper, or with `/QIfist` writes 8 bytes instead of 4 | stand-in |
| `0x00136440` | writes the processor's cache back for the graphics chip | `wbinvd` | does nothing on a PC |
| `0x001373A0` | prepares a 512x512 texture, then does the same flush | only its `wbinvd`; the rest matches | leave the flush out |

`0x00137870` **rounds**. A plain `(int)` cast cuts the fraction off, and gave another colour for 94% of random inputs.
The stand-ins for `0x00131270`, `0x00137870`, `0x0010F29B` and `0x0010EC50` were run beside the original machine code
on 2,000,000 random inputs each: every result was the same, bit for bit.

## Xbox system helpers

| Address | What it does | For a port |
|---|---|---|
| `0x0010F29B` | multiplies two 4x4 matrices (SSE, by hand) | stand-in |
| `0x0010EC50` | the lowest bit set (`bsf`) | stand-in |
| `0x00147220` | reads the processor's clock (`rdtsc`) | the system's `QueryPerformanceCounter` |
| `0x0010BA25` | `CreateThread` | the system's; its C++ is below |
| `0x0010EC54` | rewrites the processor's code segment at start | leave out |
| `0x00147C02`, `0x00147C30` | prints a debug message (`int 2Dh`), and its last 4 bytes | `OutputDebugString` |

`0x0010BA25` is 96% the same as this C++. The one difference is which register holds the result while an inlined
system macro, inline assembly in Microsoft's header, uses the other:

```cpp
int __stdcall func_0010BA25(int security, int stack, int start, int argument, unsigned int flags, int id)
{
  int size = stack;
  if (size == 0) size = D_00010130;  // the program's own default
  long status = PsCreateSystemThreadEx(&stack, 0, size, D_0037C07C, id, start, argument, (flags >> 2) & ~0xfe, 0, func_0010B98D);
  if (status < 0 && KeGetCurrentIrql() < 2 && KeGetCurrentThread()->TlsData) {
    func_0010AAD1(status);  // XapiSetLastNTError
    return 0;
  }
  return stack;  // the new thread's handle
}
```

## Corrected in this check

- `_func_0010B98D` (the XDK's `XapiThreadStartup`) was marked "not code". It is the first code every new thread runs, and it matches as C++ now.
- 26 entries counted as "still open" were never functions: each lies inside a function that already matches.
