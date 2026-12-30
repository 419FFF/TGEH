#ifdef BASE5
#define BASE2
#define CELLCODE int index = cell[1] * *(int *)(g + 0x68) + cell[0];
#define CELLUSE if (((*(unsigned char **)(g + 0xc4))[index] & 3) != 3) (*(unsigned char **)(g + 0xc4))[index] = (*(unsigned char **)(g + 0xc4))[index] != 0x20 ? 7 : 3;
#define ROWCODE *(int *)q = 5; COPY_FN(q + 0x148, &m.row[1]);
#define LANDCODE COPY_FN(q + 0x13c, &v);
#ifndef COPYUP
#define COPYUP COPY_FN
#endif
#ifndef LOCALS
#define LOCALS OPEN DropTris tris; int cell[2]; DropVec4 v;
#endif
#define CASE0DECL DropMatrix m, playerMatrix; DropVec4 a, b;
#define RAYDECL DropMatrix m; ALIGNED DropVec4 rayFrom; ALIGNED DropVec4 rayTo;
#ifndef LOCALS2
#define LOCALS2 DropMatrix m; DropVec4 offset; DropMatrix swing; DropVec3 up; ALIGNED DropVec4 axis; DropVec4 a;
#endif
#define CASE3DECL DropMatrix m;
#define CASE4DECL DropMatrix m;
#endif
#ifdef BASE4
#define BASE2
#ifndef LOCALS
#define LOCALS DropTris tris;
#endif
#define CASE0DECL DropMatrix m, playerMatrix; DropVec4 a, b;
#ifndef RAYDECL
#define RAYDECL DropMatrix m; DropVec4 v; ALIGNED DropVec4 rayFrom; ALIGNED DropVec4 rayTo;
#endif
#ifndef LOCALS2
#define LOCALS2 DropMatrix m; DropVec4 v; DropVec4 offset; DropMatrix swing; DropVec3 up; ALIGNED DropVec4 axis; DropVec4 a;
#endif
#define CASE3DECL DropMatrix m;
#define CASE4DECL DropMatrix m; DropVec4 v; int cell[2];
#define CELLDECL2 int cell[2];
#endif
#ifdef BASE3
#define BASE2
#define LOCALS DropTris tris; DropVec4 v; int cell[2];
#ifndef CASE0DECL
#define CASE0DECL DropMatrix m, playerMatrix; DropVec4 a, b;
#endif
#define RAYDECL DropMatrix m; ALIGNED DropVec4 rayFrom; ALIGNED DropVec4 rayTo;
#ifndef LOCALS2
#define LOCALS2 DropMatrix m; DropVec4 offset; DropMatrix swing; DropVec3 up; ALIGNED DropVec4 axis; DropVec4 a;
#endif
#define CASE3DECL DropMatrix m;
#define CASE4DECL DropMatrix m; DropVec4 v;
#endif
#ifdef BASE2
#define AXIS 3
#define DMG 4
#ifndef LANDCODE
#define LANDCODE COPY_VEC3(q + 0x13c, &v);
#endif
#ifndef ROWCODE
#define ROWCODE COPY_VEC3(q + 0x148, &m.row[1]); *(int *)q = 5;
#endif
#ifndef LOCALS
#define LOCALS DropTris tris; DropVec4 v, a; int cell[2];
#define CASE0DECL DropMatrix m, playerMatrix; DropVec4 b;
#define RAYDECL DropMatrix m; ALIGNED DropVec4 rayFrom; ALIGNED DropVec4 rayTo;
#define LOCALS2 DropMatrix m; DropVec4 offset; DropMatrix swing; DropVec3 up; ALIGNED DropVec4 axis;
#define CASE3DECL DropMatrix m;
#define CASE4DECL DropMatrix m; DropVec4 v;
#endif
#define MSGDECL ALIGNED DropMessage msg; DropVec4 b;
#define MSGDECL6 ALIGNED DropMessage msg;
#ifndef RAYSET
#define RAYSET to.y = *(float *)(q + 0x30c) - 50.0f; from = m.row[3]; to.x = m.row[3].x; to.z = m.row[3].z; to.w = m.row[3].w;
#endif
#define RAYCODE ALIGNED DropVec4 from; ALIGNED DropVec4 to; RAYSET
#define rayTo from
#define rayFrom to
#define ZERO 1
#endif
#ifdef BASE
#define LOCALS DropTris tris; DropMatrix m; DropVec4 v, a; int cell[2]; char *damage;
#define CASE0DECL DropMatrix playerMatrix; DropVec4 b;
#define RAYDECL ALIGNED DropVec4 rayFrom; ALIGNED DropVec4 rayTo;
#define LOCALS2 DropVec4 offset; DropMatrix swing; DropVec3 up; ALIGNED DropVec4 axis;
#define MSGDECL ALIGNED DropMessage msg; DropVec4 b;
#define MSGDECL6 ALIGNED DropMessage msg;
#ifndef RAYSET
#define RAYSET to.y = *(float *)(q + 0x30c) - 50.0f; from = m.row[3]; to.x = m.row[3].x; to.z = m.row[3].z; to.w = m.row[3].w;
#endif
#define RAYCODE ALIGNED DropVec4 from; ALIGNED DropVec4 to; RAYSET
#define rayTo from
#define rayFrom to
#define ZERO 1
#ifndef LANDCODE
#define LAND 0
#endif
#endif
  extern char *g_player;
  extern void (*g_objectEventCallback)(int *);
  extern char D_001D5054[], D_001D34CC[];
  int node_copy_front_matrix(...), func_0012F7A0(...), func_001031C0(...), func_00103990(...), node_get_scene(...);
  int func_00069540(DropVec4 *, float, DropTris *, int);
  int MatrixStore(...), func_0012F120(...);
  int func_0012F610(...), vec3_sub(...), vec3_cross(...), vec3_sub_in_place(...), func_000473B0(...);
  int func_00068DA0(...), func_0012F5B0(...), node_set_matrix(...), node_get_front_matrix(...), func_0012F4C0(...);
  void func_0012FCF0(DropMatrix *, float);
  void func_000A22B0(char *, int, float, float, float, float);
  void func_000A1D10(int, int, int, int, float, float);
  void object_start_reaction_timer(char *, float, int, int);
  bool func_00069E60(DropVec4 *, DropVec4 *, DropTris *, DropHit *, int);
  float *func_0009C7A0(char *, void *, int);
  float func_0012E870(...), func_0012EA60(...);
  float sqrt_f(float), Sin(float), Cos(float);
  char *q = *(char **)(p + 0x110);
  struct Inline
  {
    static __forceinline void Copy(DropVec3 *d, const DropVec3 *s) { d->x = s->x; d->y = s->y; d->z = s->z; }
    static __forceinline void CopyOther(DropVec3 *d, const DropVec3 *s) { if (d != s) { d->x = s->x; d->y = s->y; d->z = s->z; } }
    static __forceinline DropVec3 *CopyRet(DropVec3 *d, const DropVec3 *s) { d->x = s->x; d->y = s->y; d->z = s->z; return d; }
    static __forceinline void Copy4(DropVec4 *d, const DropVec4 *s) { d->x = s->x; d->y = s->y; d->z = s->z; d->w = s->w; }
    static __forceinline void Set(DropVec4 *d, float x, float y, float z, float w) { d->x = x; d->y = y; d->z = z; d->w = w; }
    static __forceinline void Set3(DropVec3 *d, float x, float y, float z) { d->x = x; d->y = y; d->z = z; }
  };
#define COPY_TMP(dst, src) { DropVec3 t = *(DropVec3 *)(src); *(DropVec3 *)(dst) = t; }
#define COPY_TMP2(dst, src) { DropVec3 t; COPY_VEC3(&t, src); *(DropVec3 *)(dst) = t; }
#define COPY_TMP3(dst, src) { DropVec3 t; COPY_VEC3(&t, src); COPY_VEC3(dst, &t); }
#define COPY_TMP4(dst, src) { DropVec3 t = *(DropVec3 *)(src); COPY_VEC3(dst, &t); }
#define COPY_FN(dst, src) Inline::Copy((DropVec3 *)(dst), (const DropVec3 *)(src))
#define COPY_STRUCT(dst, src) (*(DropVec3 *)(dst) = *(const DropVec3 *)(src))
#define COPY_SET(dst, src) Inline::Set3((DropVec3 *)(dst), ((float *)(src))[0], ((float *)(src))[1], ((float *)(src))[2])
#ifndef COPYUP
#define COPYUP MOVE_VEC3
#endif
#ifndef COPYPOS
#define COPYPOS COPY_VEC3
#endif
#ifndef COPYROW
#define COPYROW MOVE_VEC3
#endif
#ifndef COPYLAND
#define COPYLAND COPY_VEC3
#endif
#define ALIGNED __declspec(align(16))
#ifdef LOCALS
  LOCALS
#else
  DropTris tris;
  DropMatrix m;
  DropVec4 v, a, b;
  int cell[2];
  ALIGNED DropVec4 rayFrom;
  ALIGNED DropVec4 rayTo;
  ALIGNED DropMessage msg;
  ALIGNED DropVec4 axis;
#endif
  if (*(int *)(q + 0x268) == -1)
    *(int *)(q + 0x268) = _func_00115100(*(int *)(p + 0x98), D_001D2CA0);
  switch (*(int *)q)
  {
  case 0:
  {
#ifdef CASE0DECL
    CASE0DECL
#else
    DropMatrix playerMatrix;
#endif
    node_copy_front_matrix(*(int *)(p + 0x2c), &m);
    node_copy_front_matrix(*(int *)(g_player + 0x2c), &playerMatrix);
    COPY_VEC3(&a, p + 0xe8);
    COPY_VEC3(&b, g_player + 0xe8);
    func_0012F7A0(&a, &m);
    func_0012F7A0(&b, &playerMatrix);
    b.y = 0.0f;
    a.y = 0.0f;
    if (func_0012E870(&a, &b) < 250000.0f)
    {
      *(int *)q = 1;
      func_00103990(func_001031C0(p, D_001D5054), 0);
    }
    if (*(char *)(p + 0x174))
      *(int *)q = 1;
    else if (*(int *)q != 1)
      break;
  }
  case 1:
  {
#ifdef SHARED
#define start up
#else
    DropVec4 start;
#endif
    DropHit hit;
#ifdef RAYDECL
    RAYDECL
#endif
    node_copy_front_matrix(*(int *)(p + 0x2c), &m);
    tris.count = func_00069540(&m.row[3], 500.0f, &tris, node_get_scene(**(int **)(*(int *)(p + 0x2c) + 0x2c)));
    COPY_VEC3(&v, p + 0xe8);
    func_0012F7A0(&v, &m);
    COPY_VEC3(&start, &v);
    v.y -= 200.0f;
    COPY_VEC3(&rayFrom, &v);
#ifndef TOSRC
#define TOSRC &rayFrom
#endif
#ifndef UPTYPE
#define UPTYPE DropVec3
#endif
    COPY_VEC3(&rayTo, TOSRC);
    rayTo.y -= 5000.0f;
    if (func_00069E60(&rayFrom, &rayTo, &tris, &hit, 0))
    {
      COPY_VEC3(q + 0x308, &hit.point);
      MatrixStore(q + 0x270, &m);
      COPY_VEC3(q + 0x2a0, &start);
      *(float *)(q + 0x2f8) = start.y - hit.point.y - *(float *)(g_player + 0xf8) * 2.0f;
      *(float *)(q + 0x2f0) = 0.26179942f;
      *(float *)(q + 0x304) = 0.0f;
      *(float *)(q + 0x2f4) = 0.0f;
      *(float *)(q + 0x2fc) = 10.0f;
      *(int *)q = 2;
      float *color = func_0009C7A0(p, D_001D34CC, 0);
      func_000A22B0(p + 0x64, 2, color[0], color[1], color[2], 0.2f);
    }
  }
  case 2:
  {
#ifdef LOCALS2
    LOCALS2
#else
    DropVec4 offset;
    DropMatrix swing;
    UPTYPE up;
#endif
    float r;
    *(float *)(q + 0x2fc) += frame_time * 250.0f;
    if (*(float *)(q + 0x2fc) > *(float *)(q + 0x2f8))
      *(float *)(q + 0x2fc) = *(float *)(q + 0x2f8);
    *(float *)(q + 0x300) = *(float *)(q + 0x2fc) * 0.002f;
    r = 6.28318596f / *(float *)(q + 0x300);
    r = sqrt_f(r);
    {
      float before = -Sin((*(float *)(q + 0x2f4) - 0.5f) * r);
      *(float *)(q + 0x2f4) += frame_time;
      float after = -Sin((*(float *)(q + 0x2f4) - 0.5f + frame_time) * r);
      if (after * before < 0.0f)
      {
        if (*(char *)(q + 0x328))
        {
          func_00103990(*(int *)(q + 0x320), 0);
          *(char *)(q + 0x328) = 0;
        }
        else
        {
          func_00103990(*(int *)(q + 0x324), 0);
          *(char *)(q + 0x328) = 1;
        }
      }
    }
    *(float *)(q + 0x2f0) = Cos(r * *(float *)(q + 0x2f4)) * 0.436332345f;
    func_0012F120(&swing);
    {
      float z = -(Sin(*(float *)(q + 0x2f0)) * *(float *)(q + 0x2fc));
      float y = Cos(*(float *)(q + 0x2f0)) * *(float *)(q + 0x2fc);
      swing.row[3].x = 0.0f;
      swing.row[3].y = -y;
      swing.row[3].z = z;
    }
    _func_0004DB80((int)p, (int)q);
    func_0012F120(&m);
    func_0012FCF0(&m, -(*(float *)(q + 0x314) - *(float *)(q + 0x318)));
    func_0012F610(&swing.row[3], &m);
    COPY_VEC3(&offset, &swing.row[3]);
    func_0012F7A0(&offset, q + 0x270);
    float *pos = (float *)(p + 0xe8);
    COPY_VEC3(&v, p + 0xe8);
#ifdef UPDECL
    UPDECL
#endif
    vec3_sub(&up, q + 0x2a0, &offset);
#ifdef UPLEN
    UPLEN
#else
    func_0012EA60(&up);
#endif
    COPYUP(&swing.row[1], &up);
#ifdef UPDECL
    }
#endif
#ifdef CROSSCODE
    CROSSCODE
#else
    vec3_cross(&swing.row[0], &swing.row[1], &swing.row[2]);
#endif
    func_0012EA60(&swing.row[0]);
    vec3_sub_in_place(&swing.row[3], &v);
    func_0012F7A0(&swing.row[3], q + 0x270);
    func_000473B0(q + 0x2f0);
#ifdef AXISCODE
    AXISCODE
#elif AXIS == 1
    COPY_VEC3(&a, pos);
    axis.w = *(float *)(q + 0x314);
    axis.x = 0.0f;
    axis.y = 1.0f;
    axis.z = 0.0f;
#elif AXIS == 2
    COPY_VEC3(&a, pos);
    axis.x = 0.0f;
    axis.y = 1.0f;
    axis.z = 0.0f;
    axis.w = *(float *)(q + 0x314);
#elif AXIS == 3
    axis.x = 0.0f;
    axis.y = 1.0f;
    axis.z = 0.0f;
    axis.w = *(float *)(q + 0x314);
    COPY_VEC3(&a, pos);
#elif AXIS == 4
    a.x = pos[0];
    a.y = pos[1];
    axis.w = *(float *)(q + 0x314);
    a.z = pos[2];
    axis.x = 0.0f;
    axis.y = 1.0f;
    axis.z = 0.0f;
#elif AXIS == 5
    COPYPOS(&a, pos);
    Inline::Set(&axis, 0.0f, 1.0f, 0.0f, *(float *)(q + 0x314));
#elif AXIS == 6
    Inline::Set(&axis, 0.0f, 1.0f, 0.0f, *(float *)(q + 0x314));
    COPYPOS(&a, pos);
#else
    axis.w = *(float *)(q + 0x314);
    COPYPOS(&a, pos);
    axis.x = 0.0f;
    axis.y = 1.0f;
    axis.z = 0.0f;
#endif
    func_0012F7A0(&a, &swing);
    func_0012F610(&axis, &swing);
    func_00068DA0(&swing, &axis, &a);
    func_0012F5B0(&a, pos, &swing);
    vec3_sub_in_place(&swing.row[3], &a);
    node_set_matrix(*(int *)(p + 0x2c), &swing, 0);
#if DMG == 4
    char *damage = p + 0x150;
    if (damage[0x24])
#elif DMG == 5
    char *damage = p + 0x150;
    if (*(char *)(p + 0x174))
#else
    if (*(char *)(p + 0x174))
#endif
    {
#if DMG == 2
      char *damage = p + 0x150;
#endif
#if HP == 1
      float amount = object_get_scaled_damage(p);
      **(float **)(q + 0x25c) -= amount;
#elif HP == 2
      **(float **)(q + 0x25c) = **(float **)(q + 0x25c) - object_get_scaled_damage(p);
#else
      **(float **)(q + 0x25c) -= object_get_scaled_damage(p);
#endif
      if (**(float **)(q + 0x25c) <= 1.0f)
      {
        DropHit landing;
#ifdef DAMAGE
        DAMAGE
#elif DMG == 1
        char *damage = p + 0x150;
        object_start_reaction_timer(damage, 1.0f, 1, 1);
#elif DMG == 2 || DMG == 4 || DMG == 5
        object_start_reaction_timer(damage, 1.0f, 1, 1);
#elif DMG == 3
        float full = 1.0f;
        object_start_reaction_timer(p + 0x150, full, 1, 1);
#else
        object_start_reaction_timer(p + 0x150, 1.0f, 1, 1);
#endif
        if (g_objectEventCallback)
        {
          int matrix;
#ifdef MSGDECL
          MSGDECL
#endif
#if ZERO == 1
          msg.dir.x = msg.dir.y = msg.dir.z = 0.0f;
          COPYPOS(&b, pos);
#elif ZERO == 2
          Inline::Set3(&msg.dir, 0.0f, 0.0f, 0.0f);
          COPYPOS(&b, pos);
#else
          COPYPOS(&b, pos);
          msg.dir.x = msg.dir.y = msg.dir.z = 0.0f;
#endif
          node_get_front_matrix(*(int *)(p + 0x2c), &matrix);
          func_0012F7A0(&b, matrix);
          COPY_VEC3(&msg.pos, &b);
          msg.from = g_player;
          msg.to = p;
          g_objectEventCallback((int *)&msg);
        }
        *(int *)q = 3;
        *(float *)(q + 0x2b0) = 0.0f;
        node_copy_front_matrix(*(int *)(p + 0x2c), &m);
        tris.count = func_00069540(&m.row[3], 500.0f, &tris, node_get_scene(**(int **)(*(int *)(p + 0x2c) + 0x2c)));
#ifdef RAYCODE
        RAYCODE
#elif RAY == 0
        rayFrom.y = *(float *)(q + 0x30c) - 50.0f;
        rayTo.y = m.row[3].y;
        rayFrom.x = m.row[3].x;
        rayTo.x = m.row[3].x;
        rayFrom.z = rayTo.z = m.row[3].z;
        rayFrom.w = rayTo.w = m.row[3].w;
#elif RAY == 4
        rayTo.x = m.row[3].x;
        rayTo.y = m.row[3].y;
        rayTo.z = m.row[3].z;
        rayTo.w = m.row[3].w;
        rayFrom.x = m.row[3].x;
        rayFrom.y = *(float *)(q + 0x30c) - 50.0f;
        rayFrom.z = rayTo.z;
        rayFrom.w = rayTo.w;
#elif RAY == 5
        rayFrom.x = m.row[3].x;
        rayFrom.y = m.row[3].y;
        rayFrom.z = m.row[3].z;
        rayFrom.w = m.row[3].w;
        rayTo.x = rayFrom.x;
        rayTo.y = rayFrom.y;
        rayTo.z = rayFrom.z;
        rayTo.w = rayFrom.w;
        rayFrom.y = *(float *)(q + 0x30c) - 50.0f;
#elif RAY == 7
        Inline::Set(&rayFrom, m.row[3].x, *(float *)(q + 0x30c) - 50.0f, m.row[3].z, m.row[3].w);
        rayTo = m.row[3];
#elif RAY == 8
        rayTo = m.row[3];
        Inline::Set(&rayFrom, m.row[3].x, *(float *)(q + 0x30c) - 50.0f, m.row[3].z, m.row[3].w);
#elif RAY == 9
        Inline::Copy4(&rayFrom, &m.row[3]);
        rayFrom.y = *(float *)(q + 0x30c) - 50.0f;
        Inline::Copy4(&rayTo, &m.row[3]);
#elif RAY == 10
        Inline::Copy4(&rayTo, &m.row[3]);
        Inline::Set(&rayFrom, m.row[3].x, *(float *)(q + 0x30c) - 50.0f, m.row[3].z, m.row[3].w);
#elif RAY == 11
        rayFrom.y = *(float *)(q + 0x30c) - 50.0f;
        rayFrom.x = m.row[3].x;
        rayFrom.z = m.row[3].z;
        rayFrom.w = m.row[3].w;
        rayTo = m.row[3];
#elif RAY == 6
        rayTo = m.row[3];
        rayFrom = rayTo;
        rayFrom.y = *(float *)(q + 0x30c) - 50.0f;
#elif RAY == 1
        rayFrom = m.row[3];
        rayFrom.y = *(float *)(q + 0x30c) - 50.0f;
        rayTo = m.row[3];
#elif RAY == 2
        rayFrom.x = m.row[3].x;
        rayFrom.y = m.row[3].y;
        rayFrom.z = m.row[3].z;
        rayFrom.w = m.row[3].w;
        rayFrom.y = *(float *)(q + 0x30c) - 50.0f;
        rayTo.x = m.row[3].x;
        rayTo.y = m.row[3].y;
        rayTo.z = m.row[3].z;
        rayTo.w = m.row[3].w;
#else
        rayTo.x = m.row[3].x;
        rayTo.y = m.row[3].y;
        rayTo.z = m.row[3].z;
        rayTo.w = m.row[3].w;
        rayFrom.x = m.row[3].x;
        rayFrom.y = m.row[3].y;
        rayFrom.z = m.row[3].z;
        rayFrom.w = m.row[3].w;
        rayFrom.y = *(float *)(q + 0x30c) - 50.0f;
#endif
        func_00069E60(&rayTo, &rayFrom, &tris, &landing, 0);
        *(float *)(q + 0x2b4) = landing.point.y;
        break;
      }
#if DMG == 4 || DMG == 5
      damage[0x24] = 0;
#else
      *(char *)(p + 0x174) = 0;
#endif
    }
#ifdef CELLDECL2
    CELLDECL2
#endif
    node_get_front_matrix(*(int *)(p + 0x2c), cell);
    func_0012F4C0(q + 0x2b0, q + 0x270, cell[0]);
    break;
  }
  case 3:
  {
#ifdef CASE3DECL
    CASE3DECL
#endif
    node_copy_front_matrix(*(int *)(p + 0x2c), &m);
    *(float *)(q + 0x2b0) -= frame_time * 3000.0f;
    m.row[3].y += *(float *)(q + 0x2b0) * frame_time;
    float floor = *(float *)(q + 0x2b4);
    if (m.row[3].y < floor)
    {
      m.row[3].y = floor;
      *(int *)q = 4;
    }
    node_set_matrix(*(int *)(p + 0x2c), &m, 0);
    break;
  }
  case 4:
  {
    unsigned char *c;
#ifdef CASE4DECL
    CASE4DECL
#endif
    node_copy_front_matrix(*(int *)(p + 0x2c), &m);
#ifdef ROWCODE
    ROWCODE
#elif ROW == 1
    *(int *)q = 5;
    COPYROW(q + 0x148, &m.row[1]);
#else
    {
      int x = ((int *)&m.row[1])[0], y = ((int *)&m.row[1])[1], z = ((int *)&m.row[1])[2];
      *(int *)q = 5;
      *(int *)(q + 0x148) = x;
      *(int *)(q + 0x14c) = y;
      *(int *)(q + 0x150) = z;
    }
#endif
    *(float *)(q + 0x15c) = angle_from_xz(m.row[2].x, m.row[2].z);
    COPY_VEC3(&v, p + 0xe8);
    func_0012F7A0(&v, &m);
#ifdef LANDCODE
    LANDCODE
#elif LAND == 0
    {
      int x = ((int *)&v)[0], y = ((int *)&v)[1];
      *(float *)(q + 0x144) = v.z;
      *(int *)(q + 0x13c) = x;
      *(int *)(q + 0x140) = y;
    }
#elif LAND == 1
    COPYLAND(q + 0x13c, &v);
#else
    MOVE_VEC3(q + 0x13c, &v);
#endif
#ifndef LANDSTATE
    *(int *)(q + 4) = 2;
#endif
    state_enter(p, (int *)(q + 4));
    _func_00106410(*(char **)(q + 0x258), &v.x, cell);
    char *g = *(char **)(q + 0x258);
#ifdef CELLCODE
    CELLCODE
#elif CELL == 0
    int index = *(int *)(g + 0x68) * cell[1];
    index += cell[0];
    c = *(unsigned char **)(g + 0xc4) + index;
#else
    c = &(*(unsigned char **)(g + 0xc4))[cell[1] * *(int *)(g + 0x68) + cell[0]];
#endif
#ifdef CELLUSE
    CELLUSE
#else
    if ((*c & 3) != 3)
      *c = *c != 0x20 ? 7 : 3;
#endif
    *(float *)(p + 0x184) = 1.0f;
    *(float *)(p + 0x188) = 0.0f;
    *(float *)(p + 0x18c) = 1.0f;
    *(float *)(p + 0x190) = 0.0f;
    *(float *)(p + 0x194) = 0.0f;
    *(float *)(p + 0x198) = 0.0f;
    *(float *)(p + 0x19c) = 1.0f;
    *(float *)(p + 0x1a0) = 0.0f;
    break;
  }
  case 5:
    if (*(char *)(p + 0x174) && *(int *)(p + 0x178) == 5)
    {
      object_release_group_slot(p);
      func_000A1D10(*(int *)(q + 0x260), 2, 0, (int)D_0000FFFF, 24.0f, 0.0f);
      *(float *)(q + 0x2b0) = 4.0f;
      *(int *)q = 6;
      *(char *)(p + 0x174) = 0;
      _func_0007C3F0(*(int *)(q + 0x2b0), 0xff00ff00, p, *(int *)(q + 0x268));
      break;
    }
    _func_00056C00(p, (int *)(q + 4));
    break;
  case 6:
  {
#ifdef DAMAGE
    damage = p + 0x150;
#else
    char *damage = p + 0x150;
#endif
    *(float *)(q + 0x2b0) -= frame_time;
    if (!(*(float *)(q + 0x2b0) <= 0.0f) && !damage[0x24])
      break;
    if (damage[0x24])
    {
      _func_0007C4C0(p);
      if (g_objectEventCallback)
      {
#ifdef MSGDECL6
        MSGDECL6
#endif
        COPY_VEC3(&msg.pos, damage);
        msg.dir.x = msg.dir.y = msg.dir.z = 0.0f;
        msg.from = *(char **)(p + 0x160);
        msg.to = p;
        g_objectEventCallback((int *)&msg);
      }
      float amount = object_get_scaled_damage(p);
      *(int *)(p + 0x160) = 0;
      if (**(float **)(q + 0x25c) > -0.5f && amount > 0.000001f)
      {
        **(float **)(q + 0x25c) -= amount;
        if (**(float **)(q + 0x25c) < 0.01f)
        {
          object_try_spawn_drop(p);
          *(int *)q = 5;
          *(int *)(q + 0x9c) = 0x81;
          object_start_reaction_timer(damage, -1.0f, 0, 0);
          **(float **)(q + 0x25c) = 0.0f;
          break;
        }
      }
    }
    func_000A1D10(*(int *)(q + 0x264), 1, 0, (int)D_0000FFFF, 24.0f, 0.1f);
    *(int *)q = 7;
    break;
  }
  case 7:
    if (_func_000A1F50(*(int *)(q + 0x264)) == 0)
    {
      *(int *)q = 5;
      *(int *)(q + 0x9c) = 0x1a;
    }
    break;
  }
