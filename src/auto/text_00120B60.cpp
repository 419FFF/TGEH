/* 16 functions from 0x0011FE30 to 0x00120E15, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

#pragma optimize("y", off)

#pragma optimize("y", on)

#pragma optimize("", on)

void func_00120B60(undefined4 param_1, undefined4 param_2)
{
  int func_00120750(...);
  int func_001206B0(...);
  func_00120750(param_1,param_2);
  func_001206B0();
  return;
}

void func_00120B80(undefined4 param_1, undefined4 param_2)
{
  int func_001360A0(...);
  extern undefined4 D_003292E0;
  extern undefined4 g_renderTransformOverride;
  func_001360A0(param_1,param_2);
  D_003292E0 = 0;
  g_renderTransformOverride = 0;
  return;
}

void func_00120BA0(void)
{
  int func_00136360(...);
  extern undefined4 g_triangles_drawn;
  extern undefined4 g_vertices_drawn;
  extern undefined4 D_00329258;
  extern undefined4 D_00329268;
  extern undefined4 D_0032925C;
  extern undefined4 D_0032926C;
  extern undefined4 D_00329260;
  extern undefined4 D_00329270;
  extern undefined4 D_00329264;
  extern undefined4 D_00329274;
  extern undefined4 D_0032924C;
  extern undefined4 g_renderNodesConsidered;
  extern undefined4 g_renderNodesSkipped;
  extern undefined4 g_renderNodesCulled;
  func_00136360();
  g_triangles_drawn = 0;
  g_vertices_drawn = 0;
  D_00329258 = 0;
  D_00329268 = 0;
  D_0032925C = 0;
  D_0032926C = 0;
  D_00329260 = 0;
  D_00329270 = 0;
  D_00329264 = 0;
  D_00329274 = 0;
  D_0032924C = 0;
  g_renderNodesConsidered = 0;
  g_renderNodesSkipped = 0;
  g_renderNodesCulled = 0;
  return;
}

// Loads resource file number file_id: opens its data file (if it isn't there,
// releases the resource entry and returns 0), reads the 0x2582 bytes into a new
// 0x2598-byte block and converts its 240 records of 20 big-endian shorts to
// little-endian in place. Returns the block.
void *func_00120BF0(int file_id)
{
    extern char D_001DF658, D_001DF650;
    int func_0013E469(...);
    int func_0011BF40(...);
    int func_0011BDD0(...);
    int file_open(...);
    int func_0011B990(...);
    char *func_00116A90(...);
    short func_00135260(...);
    short func_00135270(...);
    int file_read(...);
    int file_close(...);
    char path[256];
    char *obj;
    int res, res_hdr, fh;
    unsigned char *p;
    int i;
    func_0013E469(path, &D_001DF658, file_id);
    res = func_0011BF40(path, 0);
    res_hdr = func_0011BDD0(res, 0);
    func_0013E469(path, &D_001DF650, file_id);
    fh = file_open(path, 0);
    if (fh == 0) {
        (*(short *)(res + 0x2a))--;
        func_0011B990(res);
        return 0;
    }
    obj = func_00116A90(0x2598, 1, 1);
    *(int *)(obj + 0x2590) = res;
    *(int *)(obj + 0x2594) = res_hdr;
    *(short *)(obj + 0x258a) = func_00135260(res_hdr);
    *(short *)(obj + 0x258c) = func_00135270(res_hdr);
    file_read(fh, obj, 0x2582);
    file_close(fh);
    p = (unsigned char *)(obj + 2);
    for (i = 0; i < 0xf0; i++) {
        unsigned short *q = (unsigned short *)p;
        q[0] = (unsigned short)((p[1] << 8) | p[0]);
        q[1] = (unsigned short)((p[3] << 8) | p[2]);
        q[2] = (unsigned short)((p[5] << 8) | p[4]);
        q[3] = (unsigned short)((p[7] << 8) | p[6]);
        q[4] = (unsigned short)((p[9] << 8) | p[8]);
        q[5] = (unsigned short)((p[11] << 8) | p[10]);
        q[6] = (unsigned short)((p[13] << 8) | p[12]);
        q[7] = (unsigned short)((p[15] << 8) | p[14]);
        q[8] = (unsigned short)((p[17] << 8) | p[16]);
        q[9] = (unsigned short)((p[19] << 8) | p[18]);
        q[10] = (unsigned short)((p[21] << 8) | p[20]);
        q[11] = (unsigned short)((p[23] << 8) | p[22]);
        q[12] = (unsigned short)((p[25] << 8) | p[24]);
        q[13] = (unsigned short)((p[27] << 8) | p[26]);
        q[14] = (unsigned short)((p[29] << 8) | p[28]);
        q[15] = (unsigned short)((p[31] << 8) | p[30]);
        q[16] = (unsigned short)((p[33] << 8) | p[32]);
        q[17] = (unsigned short)((p[35] << 8) | p[34]);
        q[18] = (unsigned short)((p[37] << 8) | p[36]);
        q[19] = (unsigned short)((p[39] << 8) | p[38]);
        p += 40;
    }
    return obj;
}

void func_00120DD0(int p){int func_0011B990(int),heap_free(int);int x=*(int*)(p+0x2590);--*(short*)(x+0x2a);func_0011B990(*(volatile int*)(p+0x2590));heap_free(p);}

void func_00120E00(int param_1)
{
  extern undefined4 D_0032B6F4;
  extern undefined4 D_00329390;
  D_0032B6F4 = param_1;
  D_00329390 = *(undefined4 *)(param_1 + 0x2594);
  return;
}

