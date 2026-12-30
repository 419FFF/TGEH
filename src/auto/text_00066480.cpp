/* 11 functions from 0x00065F00 to 0x00066C11, found by Ghidra. */
#include "common.h"
#include <string.h>
struct E660C0 { int w[16]; };

#pragma optimize("f", on)
#pragma optimize("y", on)

#pragma optimize("", on)

float _func_00066480(unsigned int *tbl, int ctx, unsigned int scale)
{
    extern float _func_0012E870(int, int);
    extern void spline_eval(unsigned int*, float, float*, int);
    unsigned int i;
    int lo, hi;
    float bestIdx = -1.0f, bestDist = 1e8f;
    float tmp[4];
    for (i = 0; i < *tbl; i++) {
        float d = _func_0012E870(ctx, tbl[1] + i * 16);
        if (d < bestDist) {
            bestDist = d;
            bestIdx = (float)i;
        }
    }
    hi = ((int)bestIdx + 2) * scale;
    lo = ((int)bestIdx - 2) * scale;
    
    for (; lo < hi; lo++) {
        float t = (float)lo / (float)(unsigned int)scale;
        float d;
        spline_eval(tbl, t, tmp, 0);
        d = _func_0012E870((int)tmp, ctx);
        if (d < bestDist) {
            bestDist = d;
            bestIdx = t;
        }
    }
    return bestIdx;
}

// Computes the follow camera's transform: finds the named bone of the followed object, places the
// camera on the spline at a point offset from that bone, aims it at a point just above the bone
// and stores the resulting matrix in D_002EEC60.
void func_00066590(void)
{
  int node_copy_front_matrix(...);
  int func_00115100(...);
  int mesh_get_bone_matrix(...);
  int matrix_multiply(...);
  void spline_eval(int, float, float *, float *);
  float func_0012EA60(...);
  int func_0012F120(...);
  int matrix_build_look_at_axes(...);
  void matrix_set_euler_rotation(float *, float, int, int);
  extern int D_00307DF8;
  extern char D_001D5450;
  extern int D_002F776C;
  extern float D_002F7774, D_002F7778, D_002F777C;
  extern float D_001D2A10;
  extern E660C0 D_002EEC60;
  int bone;
  float t;
  float target[4], eye[4], dir[4];
  __declspec(align(16)) float cam[16];
  float tilt[16];
  float lookRot[16];
  float bonePose[16];
  float boneMatrix[16];

  node_copy_front_matrix(*(int *)(D_00307DF8 + 0x2c), cam);
  bone = func_00115100(*(int *)(D_00307DF8 + 0x98), &D_001D5450);
  mesh_get_bone_matrix(*(int *)(D_00307DF8 + 0x98), bone, bonePose);
  matrix_multiply(boneMatrix, bonePose, cam);
  t = _func_00066480((unsigned int *)(D_002F776C + 4), (int)(boneMatrix + 12), 0x32);
  spline_eval(D_002F776C + 4, t, eye, dir);
  func_0012EA60(dir);
  target[0] = D_002F7774 * dir[0] + eye[0];
  target[1] = D_002F7774 * dir[1] + eye[1];
  target[2] = D_002F7774 * dir[2] + eye[2];
  target[3] = 1.0f;
  t = _func_00066480((unsigned int *)(D_002F776C + 4), (int)target, 0x32);
  spline_eval(D_002F776C + 4, t, target, 0);
  target[1] = D_002F7778 + target[1];
  eye[1] = target[1];
  target[3] = 1.0f;
  eye[3] = 1.0f;
  func_0012F120(lookRot);
  matrix_build_look_at_axes(lookRot, target, eye, 0);
  func_0012F120(tilt);
  matrix_set_euler_rotation(tilt, D_001D2A10 * D_002F777C, 0, 0);
  matrix_multiply(cam, tilt, lookRot);
  cam[12] = target[0];
  cam[13] = target[1];
  cam[14] = target[2];
  cam[3] = 0.0f;
  cam[7] = 0.0f;
  cam[11] = 0.0f;
  cam[15] = 1.0f;
  D_002EEC60 = *(E660C0 *)cam;
}

void func_000667A0(int a0, int a1, int a2, int a3, int a4) {
    extern int D_002F776C;
    extern int D_002F7770;
    extern int D_002F7774;
    extern int D_002F7778;
    extern int D_002F777C;
    D_002F776C = a0;
    D_002F7770 = a1;
    D_002F7774 = a2;
    D_002F7778 = a3;
    D_002F777C = a4;
}

#pragma intrinsic(strlen, strcpy)
// Loads the credits script for the current language (one of five files, picked by
// `language`) into D_002F779C: each line gets its own heap copy and a flag saying whether
// it starts a new paragraph (the line after a blank or very short one). Also resets the
// scroll state. The line count is kept in D_002F77A0.
void func_000667E0(void)
{
    struct CreditsLine { char *text; char isNewParagraph; };
    int func_0011BF40(char *, int);
    int file_open(char *, int);
    void file_read(int, char *, int);
    char file_at_end(int);
    void file_close(int);
    void *func_00116A90(int, int, int);
    extern int D_002F77A0, D_002F7798, D_002F77AC, D_002F7784, D_00313B6C;
    extern int D_002F779C;
    extern char D_002F778C;
    extern float D_002F7780, D_002F77A4, D_002F7794;
    extern char D_001D56C8[], D_001D56B4[], D_001D5694[], D_001D5674[];
    extern char D_001D5654[], D_001D5634[], D_001D5614[], D_001D55F4[];
    char line[0x100];
    char script[0xFB8];
    char *src;
    char *dst;
    int file;
    int index;
    char startsParagraph = 1;

    D_002F77A0 = 0;
    D_002F7798 = func_0011BF40(D_001D56C8, 0);
    D_002F77AC = func_0011BF40(D_001D56B4, 0);
    D_002F7784 = func_0011BF40(D_001D5694, 0);
    switch (D_00313B6C)
    {
      case 0: file = file_open(D_001D5674, 0); break;
      case 1: file = file_open(D_001D5654, 0); break;
      case 2: file = file_open(D_001D5634, 0); break;
      case 3: file = file_open(D_001D5614, 0); break;
      case 4: file = file_open(D_001D55F4, 0); break;
    }
    index = 0;
    while (!file_at_end(file))
    {
      file_read(file, &script[index], 1);
      if (script[index] == '\n')
      {
        D_002F77A0++;
        script[index] = ';';
      }
      index++;
    }
    file_close(file);
    src = script;
    dst = line;
    index = 0;
    D_002F779C = (int)func_00116A90(D_002F77A0 * 8, 1, 1);
    do
    {
      *dst = *src++;
      dst++;
      if (*src == ';')
      {
        *dst = 0;
        char *copy = (char *)func_00116A90(strlen(line) + 1, 1, 1);
        CreditsLine *lines = (CreditsLine *)D_002F779C;
        lines[index].text = copy;
        const char *from = line;
        char *to = copy;
        char ch;
        while (ch = *from, from++, *to = ch, to++, ch)
          ;
        lines[index].isNewParagraph = startsParagraph;
        startsParagraph = 0;
        if (strlen(line) < 3)
          startsParagraph = 1;
        index++;
        dst = line;
        src++;
      }
    } while (index != D_002F77A0);
    D_002F778C = 0;
    D_002F7780 = 480.0f;
    D_002F77A4 = 480.0f;
    D_002F7794 = 0.0f;
}
void func_000669E0(void)
{
  int func_0011B990(...), heap_free(...);
  extern int D_002F77AC, D_002F7784, D_002F7798, D_002F77A0, D_002F779C;
  func_0011B990(D_002F77AC);
  int i = 0;
  D_002F77AC = 0;
  func_0011B990(D_002F7784);
  func_0011B990(D_002F7798);
  while (i < D_002F77A0) { heap_free(*(int *)(D_002F779C + i * 8)); ++i; }
  heap_free(D_002F779C);
}

/* Draws a textured quad as two triangles: four corners from rect (x0, y0, x1, y1),
   with the colour packed from the four ints at rgba and texture coordinates from uv0 and uv1. */
void draw_quad_uv(int *rgba, float *rect, int *uv0, int *uv1)
{
  int pack_argb(int, int, int, int);
  void flush_vertex(void);
  void func_00137A60(int);
  void func_00137A90(int, int);
  extern float g_vertex_z, g_vertex_x, g_vertex_y;
  int argb;
  float x, y;

  argb = pack_argb(rgba[0], rgba[1], rgba[2], rgba[3]);
  y = rect[1]; x = rect[0];
  flush_vertex();
  g_vertex_x = x; g_vertex_y = y; g_vertex_z = 1.0f;
  func_00137A60(argb);
  func_00137A90(uv0[0], uv0[1]);
  y = rect[1]; x = rect[2];
  flush_vertex();
  g_vertex_x = x; g_vertex_y = y; g_vertex_z = 1.0f;
  func_00137A60(argb);
  func_00137A90(uv1[0], uv0[1]);
  y = rect[3]; x = rect[2];
  flush_vertex();
  g_vertex_x = x; g_vertex_y = y; g_vertex_z = 1.0f;
  func_00137A60(argb);
  func_00137A90(uv1[0], uv1[1]);
  y = rect[3]; x = rect[2];
  flush_vertex();
  g_vertex_x = x; g_vertex_y = y; g_vertex_z = 1.0f;
  func_00137A60(argb);
  func_00137A90(uv1[0], uv1[1]);
  y = rect[3]; x = rect[0];
  flush_vertex();
  g_vertex_x = x; g_vertex_y = y; g_vertex_z = 1.0f;
  func_00137A60(argb);
  func_00137A90(uv0[0], uv1[1]);
  y = rect[1]; x = rect[0];
  flush_vertex();
  g_vertex_x = x; g_vertex_y = y; g_vertex_z = 1.0f;
  func_00137A60(argb);
  func_00137A90(uv0[0], uv0[1]);
}

