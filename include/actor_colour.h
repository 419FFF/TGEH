#ifndef ACTOR_COLOUR_H
#define ACTOR_COLOUR_H

/* The two setters of an object's block at +0x17c (func_0001E500 of text_0001D6F0.cpp, func_000204F0 of
   text_000204F0.cpp). The game passes the object in eax, which Visual C++ 7 does for a static function whose
        body it sees: files that call them include this. These copies aren't in the game's files that include them, so
     they go to a section of their own: in .text they'd follow the file's last function and pad it. */
#pragma code_seg(push, ".text$copies")
static __declspec(noinline) void func_0001E500(int p)
{
  int *q = (int *)(p + 0x17c);
  q[0] = 0;
  q[1] = 0x3f800000;
  q[2] = 0;
  q[3] = 0;
  q[4] = 0;
  q[5] = 0;
  q[6] = 0;
  q[7] = 0;
  q[8] = 0x3f800000;
  q[9] = 0;
}

static __declspec(noinline) void func_000204F0(int p)
{
  int *q = (int *)(p + 0x17c);
  q[0] = 0;
  q[1] = 0x3f800000;
  q[2] = 0x3f800000;
  q[3] = 0x3f800000;
  q[4] = 0x3f800000;
  q[5] = 0x3f800000;
  q[6] = 0x3f800000;
  q[7] = 0x3f800000;
  q[8] = 0x3f800000;
  q[9] = 0;
}
#pragma code_seg(pop)

#endif
