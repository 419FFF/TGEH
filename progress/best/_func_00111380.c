/* _func_00111380: the closest attempt so far, 89.9% match, by deep-permuter; it belongs in src/auto/text_00110370.cpp */

bool func_00111380(undefined4 param_1, int param_2, undefined4 *param_3)
{
  extern float D_00326150;
  int func_0012F890(...);
  int func_0012E6D0(...);
  int func_0012EE00(...);
  float func_0012EA60(...);
  extern unsigned char D_001E7CB0;
  float func_0012E8C0(...);
  extern undefined4 D_00326138;
  extern undefined4 D_0032613C;
  extern undefined4 D_00326140;
  volatile short new_var5;
  char func_00110940(float, float, float, float);
  void func_0012ED20(void *, void *, float);
  extern unsigned char D_00326144;
  extern float D_001D27EC;
  char cVar1;
  int iVar2;
  float new_var;
  unsigned char *puVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  float lVar8;
  float local_ac;
  undefined4 *new_var3;
  float local_a8;
  float local_a4;
  float local_a0;
  unsigned char *local_9c;
  undefined4 axis[3];
  int local_8c;
  int new_var2;
  int local_88;
  undefined4 normal[4];
  undefined4 c[4];
  undefined4 a[4];
  undefined4 *new_var6;
  undefined4 b[4];
  undefined4 vertices[9];
  unsigned char *new_var4;
  unsigned char edges[3][12];
  D_00326150 = 1e+06;
  a[0] = *param_3;
  a[1] = param_3[1];
  new_var6 = b;
  a[2] = param_3[2];
  b[0] = param_3[4];
  b[1] = param_3[5];
  b[2] = param_3[6];
  c[0] = param_3[8];
  c[1] = param_3[9];
  c[2] = param_3[10];
  *((float *) (&a[3])) = 1.0f;
  *((float *) (&b[3])) = 1.0f;
  *((float *) (&c[3])) = 1.0f;
  func_0012F890(&a[0], param_1);
  func_0012F890(&b[0], param_1);
  D_00326144 = 0;
  func_0012F890(&c[D_00326144], param_1);
  vertices[D_00326144] = a[D_00326144];
  vertices[1] = a[1];
  vertices[2] = a[2];
  vertices[3] = new_var6[D_00326144];
  vertices[4] = new_var6[1];
  vertices[5] = b[2];
  vertices[6] = c[D_00326144];
  vertices[7] = c[1];
  vertices[8] = c[2];
  new_var3 = &c[D_00326144];
  func_0012E6D0(edges[D_00326144], &b[D_00326144], &a[D_00326144]);
  new_var4 = &D_00326144;
  func_0012E6D0(edges[1], new_var3, &b[*new_var4]);
  func_0012E6D0(edges[2], &a[D_00326144], new_var3);
  func_0012EE00(&normal[D_00326144], edges[1], edges[D_00326144]);
  new_var2 = D_00326144;
  func_0012EA60(&normal[new_var2]);
  puVar5 = (undefined4 *) ((unsigned char *) (&D_001E7CB0));
  iVar4 = new_var2;
  {
    lVar8 = func_0012E8C0(param_2, puVar5);
    local_a8 = lVar8;
    local_ac = lVar8;
    iVar6 = param_2 + 0xc;
    iVar2 = 7;
    do
    {
      lVar8 = func_0012E8C0(iVar6, puVar5);
      if (lVar8 > local_ac)
      {
        local_ac = lVar8;
      }
      else
        if (lVar8 < local_a8)
      {
        local_a8 = lVar8;
      }
      iVar6 = iVar6 + 0xc;
      iVar2 = iVar2 + (-1);
    }
    while (iVar2 != new_var2);
    lVar8 = func_0012E8C0(&vertices[new_var2], puVar5);
    local_a4 = lVar8;
    local_a0 = lVar8;
    puVar7 = &vertices[3];
    iVar6 = 2;
    do
    {
      lVar8 = func_0012E8C0(puVar7, puVar5);
      if (lVar8 > local_a0)
      {
        local_a0 = lVar8;
      }
      else
        if (lVar8 < local_a4)
      {
        local_a4 = lVar8;
      }
      puVar7 = puVar7 + 3;
      iVar6 = iVar6 + (-1);
    }
    while (iVar6 != new_var2);
    D_00326138 = *puVar5;
    D_0032613C = puVar5[1];
    D_00326140 = puVar5[2];
    cVar1 = func_00110940(local_a8, local_ac, local_a4, local_a0);
    if (cVar1 != '\0')
    {
      return new_var2;
    }
    iVar4 = iVar4 + 0xc;
    puVar5 = puVar5 + 3;
  }
  lVar8 = func_0012E8C0(param_2, &normal[new_var2]);
  local_a0 = lVar8;
  local_a4 = lVar8;
  iVar6 = 7;
  iVar4 = param_2;
  do
  {
    iVar4 = iVar4 + 0xc;
    lVar8 = func_0012E8C0(iVar4, &normal[new_var2]);
    if (lVar8 > local_a4)
    {
      local_a4 = lVar8;
    }
    else
      if (lVar8 < local_a0)
    {
      local_a0 = lVar8;
    }
    iVar6 = iVar6 + (-1);
  }
  while (iVar6 != new_var2);
  lVar8 = func_0012E8C0(&vertices[new_var2], &normal[new_var2]);
  local_ac = lVar8;
  local_a8 = lVar8;
  puVar5 = &vertices[3];
  iVar4 = 2;
  do
  {
    lVar8 = func_0012E8C0(puVar5, &normal[new_var2]);
    if (lVar8 > local_a8)
    {
      local_a8 = lVar8;
    }
    else
      if (lVar8 < local_ac)
    {
      local_ac = lVar8;
    }
    puVar5 = puVar5 + 3;
    iVar4 = iVar4 + (-1);
  }
  while (iVar4 != new_var2);
  D_00326138 = normal[new_var2];
  D_0032613C = normal[1];
  D_00326140 = normal[2];
  cVar1 = func_00110940(local_a0, local_a4, local_ac, local_a8);
  if (cVar1 != '\0')
  {
    return new_var2;
  }
  local_9c = edges[new_var2];
  local_8c = new_var2;
  do
  {
    puVar3 = (unsigned char *) (&D_001E7CB0);
    local_88 = new_var2;
    do
    {
      func_0012EE00(&axis[new_var2], local_9c, puVar3);
      local_88 = func_0012E8C0(&vertices[new_var2], &axis[new_var2]);
      func_0012EA60(&axis[new_var2]);
      lVar8 = func_0012E8C0(param_2, &axis[new_var2]);
      local_a0 = lVar8;
      ;
      iVar6 = 7;
      iVar4 = param_2;
      new_var5 = iVar6;
      do
      {
        iVar4 = iVar4 + 0xc;
        lVar8 = func_0012E8C0(iVar4, &axis[new_var2]);
        if (lVar8 > lVar8)
        {
          local_a4 = lVar8;
        }
        else
          if (lVar8 < (new_var = local_a0))
        {
          local_a0 = lVar8;
        }
        iVar6 = iVar6 + (-1);
      }
      while (new_var5 != new_var2);
      lVar8 = local_88;
      local_ac = lVar8;
      local_a8 = lVar8;
      puVar5 = &vertices[3];
      iVar4 = 2;
      new_var2 = ((0, iVar4)) != new_var2;
      do
      {
        lVar8 = func_0012E8C0(puVar5, &axis[new_var2]);
        if (lVar8 > local_a8)
        {
          local_a8 = lVar8;
        }
        else
          if (lVar8 < local_ac)
        {
          local_ac = lVar8;
        }
        puVar5 = puVar5 + 3;
        iVar4 = iVar4 + (-1);
      }
      while (new_var2);
      func_0012EA60(&axis[new_var2]);
      D_00326138 = axis[new_var2];
      D_0032613C = axis[1];
      D_00326140 = axis[2];
      cVar1 = func_00110940(local_a0, local_a4, local_ac, local_a8);
      if (cVar1 != '\0')
      {
        return new_var2;
      }
      local_88 = local_88 + 0xc;
      puVar3 = puVar3 + 0xc;
    }
    while (local_88 != 0x24);
    local_8c = local_8c + 1;
    local_9c = local_9c + 0xc;
    if (local_8c == 3)
    {
      func_0012ED20(param_3 + 0xc, (unsigned char *) (&D_00326144), D_00326150 + D_001D27EC);
      return 1;
    }
  }
  while (true);
}
