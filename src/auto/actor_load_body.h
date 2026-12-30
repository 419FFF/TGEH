  CfgFile* func_0011BDD0(unsigned int, int); int string_pool_add(int, char*); extern int g_string_pool;
  int func_0013F2E9(char*, void*); extern CfgVal D_0030C178[]; extern char D_001D7474[]; extern char D_001D32A0[];
  extern int D_0030C4A0[]; extern int D_0030BFE8[]; int func_00116A90(int, int, int); int stricmp_ci(char*, char*);
  void func_0009C8B0(ObjDesc*, char*, CfgVal); extern char D_001D74C4[], D_001D74B4[]; int find_area_by_name(char*);
  char* func_0009DD00(ObjDesc*); char* func_0009E250(ObjDesc*); char* func_00027580(ObjDesc*, char*); char* func_0001CE80(ObjDesc*, unsigned int);
  char* func_00101080(char*, ObjDesc*, unsigned int); char* object_create_light(ObjDesc*); void func_0009DF20(ObjDesc*, unsigned int); void func_0009C240(ObjDesc*);
  char* func_0009E0D0(ObjDesc*); char* func_0009E190(ObjDesc*); char* func_0001A980(ObjDesc*); char* func_0001D160(ObjDesc*); char* func_0001B820(ObjDesc*);
  char* func_0009E050(ObjDesc*, unsigned int); char* func_0009E3B0(ObjDesc*); char* func_0001B2F0(ObjDesc*); char* func_001010A0(ObjDesc*, unsigned int);
  void func_0009DFB0(ObjDesc*, unsigned int); char* func_00019480(ObjDesc*); void func_000F7AC0(int, ObjDesc*);
  extern char D_001D2BD8[], D_001D2BC4[], D_001D74A4[]; void node_copy_front_matrix(int, float*); void node_set_matrix(int, float*, int); void node_commit_matrix(int);
  void matrix_set_euler_rotation(float*, float, float, float);
  void func_0011C3E0(char*); void list_push_front(unsigned, char*, char*); void func_00110550(int, int, int); extern int D_00328200;
  void func_0010FB70(int, int, int); void func_00088520(char*); void func_0012E750(char*); void func_0009BF40(char*);
#if V & 32
  char* obj;
#endif
  ObjDesc desc;
  __declspec(align(16)) float m[16];
  char buf[128];
#if V & 8
#define FOR for (unsigned int i = 0;
#else
  unsigned int i;
#define FOR for (i = 0;
#endif
  CfgFile* f = func_0011BDD0(b, 1);
    #ifndef F
  #define F f
  #endif
  #ifdef AFTER_FILE
    AFTER_FILE
  #endif
    memset(&desc, 0, sizeof(desc));
  desc.key = b;
  desc.file = f;
  desc.parent = (CfgChild*)d;
  desc.name = string_pool_add(g_string_pool, path);
  desc.f15 = 0;
  desc.type = (char)(int)*(float*)object_get_property(&desc, &D_001D74D4, 0);
  char special = 0;
  if (desc.type == 4 || desc.type == 8 || desc.type == 6 || desc.type == 0x29 || desc.type == 0x2a || desc.type == 0x13)
    special = 1;
  unsigned int count = 0;
  FOR i < f->n; i++) {
    if (f->e[i].type == 2) {
      count++;
      if (special && (func_0013F2E9(f->e[i].name, D_001D7474) == 0 || func_0013F2E9(f->e[i].name, D_001D32A0) == 0)) {
        f->e[i].type = 3;
        count--;
      }
    }
#if V & 4194304
      CfgEnt* en = &((CfgEnt*)f->e)[i];
      if (en->type == 3) D_0030C178[i] = en->val;
#else
      if (f->e[i].type == 3) D_0030C178[i] = ((CfgEnt*)f->e)[i].val;
#endif
  }
  if (count > 0) {
#if V & 8
    unsigned int i;
#endif
    for (i = 0; i < D_0030C498; i++) {
      if (D_0030C4A0[i] + count <= 1000) break;
    }
    if (i >= D_0030C498) {
      D_0030BFE8[i] = func_00116A90(16000, 1, 1);
      D_0030C4A0[i] = 0;
      D_0030C498++;
    }
    desc.rest[0] = D_0030C4A0[i] * 16 + D_0030BFE8[i];
    D_0030C4A0[i] += count;
    unsigned int out = 0;
  #if defined(J_INIT)
      for (J_INIT; j < f->n; j++) {
  #define J j
  #elif V & 4
      for (unsigned int j = 0; j < f->n; j++) {
#define J j
#else
    for (i = 0; i < f->n; i++) {
#define J i
#endif
      if (f->e[J].type == 2) {
#if V & 8388608
        CfgEntry* en = &f->e[J];
        switch ((unsigned short)en->sub) {
        case 0:
          ((CfgVal*)desc.rest[0])[out].v[0] = en->v[0];
          break;
#else
        switch ((unsigned short)f->e[J].sub) {
        case 0:
          ((CfgVal*)desc.rest[0])[out].v[0] = f->e[J].v[0];
          break;
#endif
        case 1:
          if (d != 0) {
              #ifndef K_DECL
  #define K_DECL unsigned int k;
  #endif
              K_DECL

            for (k = 0; k < ((CfgChild*)d)->n; k++) {
              if (stricmp_ci(((CfgChild*)d)->e[k].name, f->e[J].name) == 0) break;
            }
            if (k < ((CfgChild*)d)->n) break;
          }
          ((CfgVal*)desc.rest[0])[out].v[0] = string_pool_add(g_string_pool, (char*)f->e[J].v[0]);
          break;
        case 2:
          ((CfgVal*)desc.rest[0])[out].v[0] = f->e[J].v[0];
          ((CfgVal*)desc.rest[0])[out].v[1] = f->e[J].v[1];
          ((CfgVal*)desc.rest[0])[out].v[2] = f->e[J].v[2];
          ((CfgVal*)desc.rest[0])[out].v[3] = f->e[J].v[3];
          break;
        case 3:
          ((CfgVal*)desc.rest[0])[out].v[0] = f->e[J].v[0];
          ((CfgVal*)desc.rest[0])[out].v[1] = f->e[J].v[1];
          ((CfgVal*)desc.rest[0])[out].v[2] = f->e[J].v[2];
          break;
        }
        ++out;
      }
    }
  }
  if (d != 0) {
    FOR i < ((CfgChild*)d)->n; i++) {
#if V & 2
      func_0009C8B0(&desc, ((CfgChild*)d)->e[i].name, ((CfgEnt*)((CfgChild*)d)->e)[i].val);
#else
      CfgEnt* en = &((CfgEnt*)((CfgChild*)d)->e)[i];
      func_0009C8B0(&desc, en->name, en->val);
#endif
    }
  }
  float* p = (float*)object_get_property(&desc, D_001D74C4, 0);
  if (p) desc.f14 = (char)(int)*p;
  else desc.f14 = 0;
  int mode;
  p = (float*)object_get_property(&desc, D_001D74B4, 0);
  if (p) mode = (int)*p;
  else {
    mode = 0;
    if (D_003104B4 > 0 && D_00313B54 != 2 && desc.type != 0xc && desc.type != 0x42 &&
#if V & 1048576
        find_named(((CfgChild*)d)->str) != 0)
#else
        *((CfgChild*)d)->str != 0 && find_area_by_name(((CfgChild*)d)->str) != 0)
#endif
      mode = 3;
  }
  unsigned int flags = e;
  switch (mode) {
  case 1: flags |= 1; break;
  case 2: flags |= 7; break;
  case 3: flags |= 3; break;
  }
  if (flags & 3) desc.flags |= 9;
  if (flags & 4) desc.flags |= 0x40;
  #ifdef MADE
  #define obj made
    MADE made;
  #elif !(V & 32)
    char* obj;
  #endif
#if V & 16
#define FAIL return (unsigned int)obj
#else
#define FAIL return 0
#endif
#if V & 32768
#define DONE goto created
  char* none;
#else
#define DONE break
#endif
  switch ((unsigned char)desc.type) {
  case 0: case 0x4f: case 0x60:
    obj = func_0009DD00(&desc); DONE;
  case 9:
    obj = object_create_light(&desc); DONE;
  case 6:
    obj = func_0001CE80(&desc, a); DONE;
  case 0x18:
    obj = func_0001D160(&desc); DONE;
  case 8:
    obj = func_00101080(((CfgChild*)d)->str, &desc, a);
    if (obj == 0) FAIL;
    DONE;
  case 0x37:
    obj = func_001010A0(&desc, a);
    if (obj == 0) FAIL;
    DONE;
  case 0x5d:
    #if V & 1048576
      {
        int t = find_named(((CfgChild*)d)->str);
#else
      if (*((CfgChild*)d)->str != 0) {
        int t = find_area_by_name(((CfgChild*)d)->str);
#endif
        if (t != 0) {
        func_000F7AC0(t, &desc);
        func_0009C240(&desc);
        return 0;
      }
    }
#if V & 16384
    {
      char* none;
      obj = none;
    }
#elif V & 1
    obj = 0;
#endif
    break;
  case 0x11:
    obj = func_0001A980(&desc); DONE;
  case 4: case 0x34:
    obj = func_00027580(&desc, ((CfgChild*)d)->str); DONE;
  case 0xb:
    func_0009DF20(&desc, a);
    func_0009C240(&desc);
    return 0;
  case 0x3a:
    func_0009DFB0(&desc, a);
    func_0009C240(&desc);
    return 0;
  case 0x28:
    obj = func_0009E050(&desc, a); DONE;
  case 0x1b:
    obj = func_0001B820(&desc); DONE;
  case 0x30:
    obj = func_0001B2F0(&desc); DONE;
  case 0xe: case 0x10: case 0x3c:
    obj = func_0009E190(&desc); DONE;
  case 0xc: case 0x33: case 0x42:
    obj = func_0009E0D0(&desc); DONE;
  case 0x13: case 0x14:
    obj = func_0009E0D0(&desc); DONE;
  case 0x43:
    obj = func_00019480(&desc); DONE;
  case 0x2d:
    obj = func_0009E3B0(&desc); DONE;
  default:
    obj = func_0009E250(&desc); DONE;
  }
#if V & 32768
  obj = none;
created:
#endif
  #undef DONE
  #ifdef MADE
  #undef obj
    char* obj = (char*)made;
  #endif
    g_objects[D_003104B4] = (SortEnt*)obj;
  D_003104B4++;
    #ifdef PLACE_BODY
    int* v;
    PLACE_BODY
  #else
    if (D_003104B4 == 1) D_00308158 = (unsigned)obj;
      #ifdef BEFORE_PLACE
      BEFORE_PLACE
    #endif
      int* v = (int*)object_get_property(obj, D_001D2BD8, 0);
  #endif

  if (v) {
    node_copy_front_matrix(*(int*)(obj + 0x2c), m);
    ((int*)m)[12] = v[0];
    ((int*)m)[13] = v[1];
    ((int*)m)[14] = v[2];
    node_set_matrix(*(int*)(obj + 0x2c), m, 0);
    node_commit_matrix(*(int*)(obj + 0x2c));
  }
  p = (float*)object_get_property(obj, D_001D2BC4, 0);
  if (p) {
    node_copy_front_matrix(*(int*)(obj + 0x2c), m);
    matrix_set_euler_rotation(m, p[0] * 0.0174532938f, p[1] * 0.0174532938f, p[2] * 0.0174532938f);
    node_set_matrix(*(int*)(obj + 0x2c), m, 0);
    node_commit_matrix(*(int*)(obj + 0x2c));
  }
  p = (float*)object_get_property(obj, D_001D74A4, 0);
  if (p && *p == 0.0f) node_set_enabled(*(int*)(obj + 0x2c), 0);
#if V & 65536
  for (int i = 0; i < f->nchild; i++) {
#elif V & 131072
  unsigned int n = 0;
#define i n
  for (; n < f->nchild; n++) {
#else
    #ifndef LAST_INIT
  #define LAST_INIT unsigned int i = 0
  #endif
    for (LAST_INIT; i < F->nchild; i++) {
  #endif
      strcpy(buf, path);
      if (strlen(buf) != 0) strcat(buf, "/");
  #ifdef CHILD_NAME
      CHILD_NAME
  #elif V & 4096
      strcat(buf, f->get_child(i)->name);
#elif V & 8192
    strcat(buf, (i + f->child)->name);
  #else
      strcat(buf, F->child[i].name);
#endif
#if V & 4096
#define C (*f->get_child(i))
#elif V & 8192
#define C (*(i + f->child))
#elif V & 128
    CfgChild* c = &f->child[i];
#define C (*c)
  #else
  #define C F->child[i]
  #endif
    char* sub = (char*)func_0009E450((unsigned int)obj, C.key, buf, (int)&C, flags & ~1u);
    if (sub) {
      func_0011C3E0(sub);
      list_push_front(D_00308158, sub, sub);
      int parent;
      int t;
#if V & 512
#undef C
#define C f->child[i]
#endif
  #ifdef CHILD_PARENT
          CHILD_PARENT
  #elif V & 67108864
          parent = attach_model(obj, C.str);
          if (0)
  #elif V & 134217728
          parent = attach_model_child(obj, &C);
          if (0)
  #elif V & 268435456
          if (obj == (char*)D_00308158 && *C.str != 0) {
            t = find_area_by_name(C.str);
            if (t == 0) goto own;
            parent = *(int*)(t + 0xe0);
          } else
  own:      parent = *(int*)(obj + 0x2c);
          if (0)
  #elif V & 2097152
          if (obj == (char*)D_00308158 && (t = find_named(C.str)) != 0)
#elif V & 524288
        if (obj == (char*)D_00308158 && *C.str != 0) {
          t = find_area_by_name(C.str);
          if (t != 0) parent = *(int*)(t + 0xe0);
          else parent = *(int*)(obj + 0x2c);
        } else parent = *(int*)(obj + 0x2c);
        if (0)
#elif V & 262144
        if (obj == (char*)D_00308158) {
          if (*C.str != 0) {
            t = find_area_by_name(C.str);
            if (t != 0) parent = *(int*)(t + 0xe0);
            else parent = *(int*)(obj + 0x2c);
          } else parent = *(int*)(obj + 0x2c);
        } else parent = *(int*)(obj + 0x2c);
        if (0)
#elif V & 1024
        char* s;
      if (obj == (char*)D_00308158 && *(s = C.str) != 0 && (t = find_area_by_name(s)) != 0)
#else
      if (obj == (char*)D_00308158 && *C.str != 0 && (t = find_area_by_name(C.str)) != 0)
#endif
                  parent = *(int*)(t + 0xe0);
  #if !(V & (262144 | 524288 | 67108864 | 134217728 | 268435456))

        else
          parent = *(int*)(obj + 0x2c);
#endif
        char ty = sub[0x13];
      if (ty != 8 && ty != 4 && ty != 0x34) func_00110550(parent, *(int*)(sub + 0x2c), 8);
      if (*(unsigned char*)(*(int*)(sub + 0x2c) + 0x22) == D_00328200) func_0010FB70(parent, *(int*)(sub + 0x2c), 3);
      func_00088520(sub);
    }
  }
  if (*(unsigned short*)(obj + 0x10) & 8) {
    func_0012E750(obj + 0x40);
    *(int*)(obj + 0x30) = 0x49742400;
    *(int*)(obj + 0x34) = 0x49742400;
    *(int*)(obj + 0x38) = 0x49742400;
#if V & 16777216
    if (b) return (unsigned int)obj;
#endif
#if V & 33554432
    if (b == 1) return (unsigned int)obj;
    if (b == 2) return (unsigned int)obj;
    if (b == 3) return (unsigned int)obj;
#endif
#if !(V & 256)
    return (unsigned int)obj;
  }
  {
#else
  } else {
#endif
    func_0009BF40(obj);
      #if V & 536870912
      ((ActorFlags*)(obj + 0x10))->ready = 1;
  #elif V & 1073741824
      *(unsigned short*)(obj + 0x10) = *(unsigned short*)(obj + 0x10) | 0x200;
  #else
      *(unsigned short*)(obj + 0x10) |= 0x200;
  #endif
  }
  return (unsigned int)obj;
#undef FOR
#undef J
#undef C
#undef FAIL
#undef V
