/* 2 functions from 0x001118C0 to 0x00112798, found by Ghidra. */
#include "common.h"
#include <xmmintrin.h>

struct TriVec { float x, y, z; };

void _func_0012EE00(TriVec *, TriVec *, TriVec *);
float _func_0012E8C0(TriVec *, TriVec *);

/* World point into the box's space: row vectors of the matrix, translation in row 3. */
static __forceinline void tri_to_box(TriVec &out, const float *m, const TriVec *p)
{
  float x = p->x - m[12];
  float y = p->y - m[13];
  float z = p->z - m[14];
  out.x = x * m[0] + y * m[1] + z * m[2];
  out.y = x * m[4] + y * m[5] + z * m[6];
  out.z = x * m[8] + y * m[9] + z * m[10];
}

/* The plane normal.p + d = 0 against a box centred on the origin. */
static __declspec(noinline) unsigned char plane_box_overlap(TriVec *normal, float d, TriVec *half)
{
  TriVec vmin, vmax;
  if (normal->x > 0.0f) { vmin.x = -half->x; vmax.x = half->x; }
  else { vmin.x = half->x; vmax.x = -half->x; }
  if (normal->y > 0.0f) { vmin.y = -half->y; vmax.y = half->y; }
  else { vmin.y = half->y; vmax.y = -half->y; }
  if (normal->z > 0.0f) { vmin.z = -half->z; vmax.z = half->z; }
  else { vmin.z = half->z; vmax.z = -half->z; }
  if (_func_0012E8C0(normal, &vmin) + d > 0.0f)
    return 0;
  if (_func_0012E8C0(normal, &vmax) + d >= 0.0f)
    return 1;
  return 0;
}

#define TRI_ABS(v) ((v) < 0.0f ? -(v) : (v))

/* One separating axis: the triangle's two extreme projections against the box's radius. */
#define TRI_AXIS(pa, ea, pb, eb, radius) \
  pa = ea; \
  pb = eb; \
  if (pa < pb) { min = pa; max = pb; } else { min = pb; max = pa; } \
  rad = radius; \
  if (min > rad || max < -rad) \
    return false

#define TRI_AXIS_REV(pa, ea, pb, eb, radius) \
  pa = ea; \
  pb = eb; \
  if (pb < pa) { min = pb; max = pa; } else { min = pa; max = pb; } \
  rad = radius; \
  if (min > rad || max < -rad) \
    return false

#define TRI_EXTENT(a, b, c, half) \
  min = max = a; \
  if (b < min) min = b; else if (b > max) max = b; \
  if (c < min) min = c; else if (c > max) max = c; \
  if (min > half || max < -half) \
    return false

#pragma optimize("y", on)
bool _func_001118C0(float *matrix, float *param_2, int param_3, float *param_4, float *param_5, float *param_6)
{
  extern float _D_001D27B8;
  void _func_0012EE00(float *, float *, float *);
  float _func_0012E8C0(void *, void *);
  bool _func_00110820(float);
  float param_1;
  float fVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  double lVar5;
  float new_var;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  fVar1 = param_4[2] - matrix[0xe];
  fVar3 = param_4[1] - matrix[0xd];
  fVar2 = (*param_4) - matrix[0xc];
  local_48 = ((fVar2 * (*matrix)) + (fVar1 * matrix[2])) + (fVar3 * matrix[1]);
  local_44 = ((fVar2 * matrix[4]) + (fVar1 * matrix[6])) + (fVar3 * matrix[5]);
  local_40 = ((fVar2 * matrix[8]) + (fVar1 * matrix[10])) + (fVar3 * matrix[9]);
  fVar1 = param_5[2] - matrix[0xe];
  fVar3 = param_5[1] - matrix[0xd];
  fVar2 = (*param_5) - matrix[0xc];
  local_30 = ((fVar2 * (*matrix)) + (fVar1 * matrix[2])) + (fVar3 * matrix[1]);
  local_2c = ((fVar2 * matrix[4]) + (fVar1 * matrix[6])) + (fVar3 * matrix[5]);
  local_28 = ((fVar2 * matrix[8]) + (fVar1 * matrix[10])) + (fVar3 * matrix[9]);
  fVar1 = param_6[2] - matrix[0xe];
  fVar3 = param_6[1] - matrix[0xd];
  fVar2 = (*param_6) - matrix[0xc];
  local_3c = ((fVar2 * (*matrix)) + (fVar1 * matrix[2])) + (fVar3 * matrix[1]);
  local_38 = ((fVar2 * matrix[4]) + (fVar1 * matrix[6])) + (fVar3 * matrix[5]);
  local_34 = ((fVar2 * matrix[8]) + (fVar1 * matrix[10])) + (fVar3 * matrix[9]);
  local_18 = local_30 - local_48;
  local_14 = local_2c - local_44;
  local_10 = local_28 - local_40;
  local_24 = local_3c - local_30;
  local_20 = local_38 - local_2c;
  local_1c = local_34 - local_28;
  local_c = local_48 - local_3c;
  local_8 = local_44 - local_38;
  local_4 = local_40 - local_34;
  local_4c = local_18;
  if (local_18 < _D_001D27B8)
  {
    local_4c = -local_18;
  }
  local_50 = local_14;
  if (local_14 < _D_001D27B8)
  {
    local_50 = -local_14;
  }
  local_54 = local_10;
  if (local_10 < _D_001D27B8)
  {
    local_54 = -local_10;
  }
  param_1 = (local_10 * local_44) - (local_14 * local_40);
  fVar1 = (local_10 * local_38) - (local_14 * local_34);
  fVar2 = fVar1;
  if (param_1 < fVar1)
  {
    fVar2 = param_1;
    param_1 = fVar1;
  }
  fVar1 = (local_50 * param_2[2]) + (local_54 * param_2[1]);
  if (fVar2 <= fVar1)
  {
    if ((-fVar1) <= param_1)
    {
      param_1 = (local_18 * local_40) - (local_10 * local_48);
      fVar1 = (local_18 * local_34) - (local_10 * local_3c);
      fVar2 = fVar1;
      if (param_1 < fVar1)
      {
        fVar2 = param_1;
        param_1 = fVar1;
      }
      fVar1 = (local_4c * param_2[2]) + (local_54 * (*param_2));
      if (fVar2 <= fVar1)
      {
        if ((-fVar1) <= param_1)
        {
          fVar1 = (local_14 * local_30) - (local_18 * local_2c);
          param_1 = (local_14 * local_3c) - (local_18 * local_38);
          fVar2 = fVar1;
          if (param_1 < fVar1)
          {
            fVar2 = param_1;
            param_1 = fVar1;
          }
          fVar1 = (local_4c * param_2[1]) + (local_50 * (*param_2));
          if (fVar2 <= fVar1)
          {
            if ((-fVar1) <= param_1)
            {
              local_4c = local_24;
              if (local_24 < _D_001D27B8)
              {
                local_4c = -local_24;
              }
              local_50 = local_20;
              if (local_20 < _D_001D27B8)
              {
                local_50 = -local_20;
              }
              local_54 = local_1c;
              if (local_1c < _D_001D27B8)
              {
                local_54 = -local_1c;
              }
              param_1 = (local_1c * local_44) - (local_20 * local_40);
              fVar1 = (local_1c * local_38) - (local_20 * local_34);
              fVar2 = fVar1;
              if (param_1 < fVar1)
              {
                fVar2 = param_1;
                param_1 = fVar1;
              }
              fVar1 = (local_50 * param_2[2]) + (local_54 * param_2[1]);
              if (fVar2 <= fVar1)
              {
                if ((-fVar1) <= param_1)
                {
                  param_1 = (local_24 * local_40) - (local_1c * local_48);
                  fVar1 = (local_24 * local_34) - (local_1c * local_3c);
                  fVar2 = fVar1;
                  if (param_1 < fVar1)
                  {
                    fVar2 = param_1;
                    param_1 = fVar1;
                  }
                  fVar1 = (local_4c * param_2[2]) + (local_54 * (*param_2));
                  if (fVar2 <= fVar1)
                  {
                    if ((-fVar1) <= param_1)
                    {
                      param_1 = (local_20 * local_48) - (local_24 * local_44);
                      fVar1 = (local_20 * local_30) - (local_24 * local_2c);
                      fVar2 = fVar1;
                      if (param_1 < fVar1)
                      {
                        fVar2 = param_1;
                        param_1 = fVar1;
                      }
                      fVar1 = (local_4c * param_2[1]) + (local_50 * (*param_2));
                      new_var = -local_c;
                      if (fVar2 <= fVar1)
                      {
                        if ((-fVar1) <= param_1)
                        {
                          local_4c = local_c;
                          if (local_c < _D_001D27B8)
                          {
                            local_4c = new_var;
                          }
                          local_50 = local_8;
                          if (local_8 < _D_001D27B8)
                          {
                            local_50 = -local_8;
                          }
                          local_54 = local_4;
                          if (local_4 < _D_001D27B8)
                          {
                            local_54 = -local_4;
                          }
                          param_1 = (local_4 * local_44) - (local_8 * local_40);
                          fVar1 = (local_4 * local_2c) - (local_8 * local_28);
                          fVar2 = fVar1;
                          if (param_1 < fVar1)
                          {
                            fVar2 = param_1;
                            param_1 = fVar1;
                          }
                          fVar1 = (local_50 * param_2[2]) + (local_54 * param_2[1]);
                          if (fVar2 <= fVar1)
                          {
                            if ((-fVar1) <= param_1)
                            {
                              param_1 = (local_c * local_40) - (local_4 * local_48);
                              fVar1 = (local_c * local_28) - (local_4 * local_30);
                              fVar2 = fVar1;
                              if (param_1 < fVar1)
                              {
                                fVar2 = param_1;
                                param_1 = fVar1;
                              }
                              fVar1 = (local_4c * param_2[2]) + (local_54 * (*param_2));
                              if (fVar2 <= fVar1)
                              {
                                if ((-fVar1) <= param_1)
                                {
                                  fVar1 = (local_8 * local_30) - (local_c * local_2c);
                                  param_1 = (local_8 * local_3c) - (local_c * local_38);
                                  fVar2 = fVar1;
                                  if (param_1 < fVar1)
                                  {
                                    fVar2 = param_1;
                                    param_1 = fVar1;
                                  }
                                  fVar1 = (local_4c * param_2[1]) + (local_50 * (*param_2));
                                  if (fVar2 <= fVar1)
                                  {
                                    if ((-fVar1) <= param_1)
                                    {
                                      fVar1 = local_30;
                                      param_1 = local_48;
                                      if ((local_48 <= local_30) && ((fVar1 = local_48, local_48 < local_30)))
                                      {
                                        param_1 = local_30;
                                      }
                                      fVar2 = local_3c;
                                      if ((fVar1 <= local_3c) && ((fVar2 = fVar1, param_1 < local_3c)))
                                      {
                                        param_1 = local_3c;
                                      }
                                      if (fVar2 <= (*param_2))
                                      {
                                        if ((-(*param_2)) <= param_1)
                                        {
                                          fVar1 = local_2c;
                                          param_1 = local_44;
                                          if ((local_44 <= local_2c) && ((fVar1 = local_44, local_44 < local_2c)))
                                          {
                                            param_1 = local_2c;
                                          }
                                          fVar2 = local_38;
                                          if ((fVar1 <= local_38) && ((fVar2 = fVar1, param_1 < local_38)))
                                          {
                                            param_1 = local_38;
                                          }
                                          if (fVar2 <= param_2[1])
                                          {
                                            if ((-param_2[1]) <= param_1)
                                            {
                                              fVar1 = local_28;
                                              param_1 = local_40;
                                              if ((local_40 <= local_28) && ((fVar1 = local_40, local_40 < local_28)))
                                              {
                                                param_1 = local_28;
                                              }
                                              fVar2 = local_34;
                                              if ((fVar1 <= local_34) && ((fVar2 = fVar1, param_1 < local_34)))
                                              {
                                                param_1 = local_34;
                                              }
                                              if (fVar2 <= param_2[2])
                                              {
                                                if ((-param_2[2]) <= param_1)
                                                {
                                                  _func_0012EE00(&local_c, &local_18, &local_24);
                                                  lVar5 = (double) _func_0012E8C0(&local_c, &local_48);
                                                  cVar4 = _func_00110820((float) (-lVar5));
                                                  return cVar4 != '\0';
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return false;
}

extern void _func_00011CB0(float *, int);
extern void _func_0012F3C0(float *);
extern float _func_00131210(float);
bool _func_00112250(float *p, int src, float *b)
{
  __declspec(align(16)) float m[16];
  float a[16];
  float f, t;
  _func_00011CB0(m, src);
  _func_0012F3C0(m);
  a[0] = _func_00131210(m[0]);
  a[1] = _func_00131210(m[1]);
  a[2] = _func_00131210(m[2]);
  f = _func_00131210(m[12]);
  if (f > a[0]*b[0] + (a[1]*b[1] + a[2]*b[2]) + p[0]) return false;
  a[4] = _func_00131210(m[4]);
  a[5] = _func_00131210(m[5]);
  a[6] = _func_00131210(m[6]);
  f = _func_00131210(m[13]);
  if (f > a[4]*b[0] + (a[5]*b[1] + a[6]*b[2]) + p[1]) return false;
  a[8] = _func_00131210(m[8]);
  a[9] = _func_00131210(m[9]);
  a[10] = _func_00131210(m[10]);
  f = _func_00131210(m[14]);
  if (f > a[8]*b[0] + (a[9]*b[1] + a[10]*b[2]) + p[2]) return false;
  t = m[13]*m[4] + m[14]*m[8] + m[12]*m[0]; f = _func_00131210(t);
  if (f > a[8]*p[2] + a[0]*p[0] + a[4]*p[1] + b[0]) return false;
  t = m[13]*m[5] + m[14]*m[9] + m[12]*m[1]; f = _func_00131210(t);
  if (f > a[9]*p[2] + a[1]*p[0] + a[5]*p[1] + b[1]) return false;
  t = m[13]*m[6] + m[14]*m[10] + m[12]*m[2]; f = _func_00131210(t);
  if (f > a[10]*p[2] + a[2]*p[0] + a[6]*p[1] + b[2]) return false;
  t = m[14]*m[4] - m[8]*m[13]; f = _func_00131210(t);
  if (f > a[2]*b[1] + a[1]*b[2] + a[8]*p[1] + a[4]*p[2]) return false;
  t = m[14]*m[5] - m[9]*m[13]; f = _func_00131210(t);
  if (f > a[0]*b[2] + a[9]*p[1] + a[5]*p[2] + a[2]*b[0]) return false;
  t = m[14]*m[6] - m[10]*m[13]; f = _func_00131210(t);
  if (f > a[0]*b[1] + a[10]*p[1] + a[6]*p[2] + a[1]*b[0]) return false;
  t = m[8]*m[12] - m[14]*m[0]; f = _func_00131210(t);
  if (f > a[6]*b[1] + a[5]*b[2] + a[8]*p[0] + a[0]*p[2]) return false;
  t = m[9]*m[12] - m[14]*m[1]; f = _func_00131210(t);
  if (f > a[4]*b[2] + a[9]*p[0] + a[1]*p[2] + a[6]*b[0]) return false;
  t = m[10]*m[12] - m[14]*m[2]; f = _func_00131210(t);
  if (f > a[4]*b[1] + a[10]*p[0] + a[2]*p[2] + a[5]*b[0]) return false;
  t = m[13]*m[0] - m[4]*m[12]; f = _func_00131210(t);
  if (f > a[10]*b[1] + a[9]*b[2] + a[0]*p[1] + a[4]*p[0]) return false;
  t = m[13]*m[1] - m[5]*m[12]; f = _func_00131210(t);
  if (f > a[8]*b[2] + a[1]*p[1] + a[5]*p[0] + a[10]*b[0]) return false;
  t = m[13]*m[2] - m[6]*m[12]; f = _func_00131210(t);
  if (f > a[8]*b[1] + a[2]*p[1] + a[6]*p[0] + a[9]*b[0]) return false;
  return true;
}

#pragma optimize("", on)
