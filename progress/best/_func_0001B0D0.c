/* _func_0001B0D0: the closest attempt so far, 88.4% match, by autopilot; it belongs in src/auto/text_0001AF40.cpp */

int _func_0001B0D0(char *name)
{
  struct LoadParams { int mesh; char type; int anim; int *skin; char shared; char keep; };
  extern int *D_002EB5C0;
  extern char D_001D29C7;
  int _func_00116A90(...);
  int _func_00131990(...);
  int _func_000EBB10(...);
  int _func_00110170(...);
  int _func_00110330(...);
  int _func_0011C3B0(...);
  int _func_0011B4F0(...);
  int *node;
  int obj;
  char path[128];
  LoadParams params;
  unsigned int i;

  for (node = D_002EB5C0; node != 0; node = (int *)*node) {
    obj = node[2];
    if (_func_0011B4F0(name, obj + 0xc) == 0) {
      ++*(int *)(obj + 0x2c);
      return obj;
    }
  }
  obj = _func_00116A90(0x230, 1, 1);
  strcpy((char *)(obj + 0xc), name);
  *(int *)(obj + 0x2c) = 1;
  strcpy(path, "models/");
  strcat(path, name);
  strcat(path, "/");
  _func_00131990(path);
  strcpy(path, name);
  strcat(path, ".mdl");
  for (i = 0; i < 8; i++) {
    int *slot = (int *)(obj + 0x30 + i * 0x40);
    memset(&params, 0, sizeof(params));
    params.keep = 0;
    params.shared = 1;
    params.skin = slot + 1;
    _func_000EBB10(path, &params);
    *slot = params.mesh;
    _func_00110170(params.mesh);
    _func_00110330(*slot, 0);
  }
  _func_00131990(&D_001D29C7);
  _func_0011C3B0(&D_002EB5C0, obj, obj);
  return obj;
}
