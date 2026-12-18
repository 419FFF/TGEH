/* _func_000FA750: the closest attempt so far, 81.9% match, by claude-sonnet-5-5-medium-2; it belongs in src/auto/text_000FA6A0.cpp */

void func_000FA750(int param_1)
{
  extern int D_00324B80;
  extern char D_00324B74;
  int func_00063BC0(...), func_0011C3E0(...), func_0011C3B0(...);
  int func_000FA350(...);
  Arg_000FA750 args[8];
  Slot_000FA750 slots[8];
  char bufs[1024];
  int iVar5;
  unsigned int i;
  func_00063BC0(param_1);
  iVar5 = *(int*)(param_1 + 0x10);
  if (*(unsigned int*)(param_1 + 0x18) < (unsigned int)*(unsigned short*)(iVar5 + 6)) {
    do {
      int *rec;
      int ent;
      if (*(char*)(param_1 + 0x14) != 0) break;
      rec = (int*)(*(int*)(iVar5 + 0x28) + *(int*)(param_1 + 0x18) * 8);
      ent = D_00324B80 + (unsigned int)*(unsigned short*)rec * 0x48;
      i = 0;
      if (*(int*)(ent + 0x24) != 0) {
        char *b = bufs;
        int *src = (int*)(ent + 0x28);
        Arg_000FA750 *a = args;
        Slot_000FA750 *s = slots;
        do {
          a->slot = s;
          s->buf = b;
          func_000FA350(param_1, *(int*)(rec[1] + i * 4), *src, a);
          src++;
          b += 0x80;
          i++;
          s++;
          a++;
        } while (i < *(unsigned int*)(ent + 0x24));
      }
      if (*(int*)(ent + 0x20) != 0 &&
          ((char (*)(int, void*))*(int*)(ent + 0x20))(param_1, args) == 0) break;
      iVar5 = *(int*)(param_1 + 0x10);
      i = *(int*)(param_1 + 0x18) + 1;
      *(unsigned int*)(param_1 + 0x18) = i;
      if (i < *(unsigned short*)(iVar5 + 6)) {
        *(int*)(param_1 + 0x4dc) = 0;
      }
    } while (*(unsigned int*)(param_1 + 0x18) < (unsigned int)*(unsigned short*)(*(int*)(param_1 + 0x10) + 6));
  }
  if ((unsigned int)*(unsigned short*)(*(int*)(param_1 + 0x10) + 6) <= *(unsigned int*)(param_1 + 0x18)) {
    if (*(int*)(param_1 + 0x4e4) != 0) {
      *(char*)(*(int*)(param_1 + 0x4e4) + 0x14) -= 1;
    }
    func_0011C3E0(param_1);
    func_0011C3B0(&D_00324B74, param_1, param_1);
  }
}
