/* _func_000D2BC0: the closest attempt so far, 74.8% match, by claude-sonnet-5-5-medium-1; it belongs in src/auto/text_000D2040.cpp */

void func_000D2BC0(void)
{
  extern char D_0031B12C, D_001D2A60;
  extern float D_001D27EC, D_001DABA4;
  int func_000A29C0(...);
  int func_0012ED50(int, int, int);
  int func_0012E5C0(...);
  double func_0012E780(...);
  char func_000D4FB0(int, char *, int, int, int, int);
  int func_0012E700(...);
  double func_0012E970(...);
  int func_00110060(...);
  int func_001105E0(...);
  int *puVar1;
  double lVar2;
  char local_69;
  float local_68;
  char local_60[16];
  char local_50[48];
  int local_20;
  int local_1c;
  int local_18;

  local_69 = '\0';
  func_000A29C0(1);
  puVar1 = (int *)&D_0031B12C;
  do {
    if (*(char *)(puVar1 + 0xe) != '\0') {
      switch (*(char *)(puVar1 + 0x1a)) {
      case 0:
        if (*(unsigned char *)((int)puVar1 + 0x69) == 0) {
          *(char *)(puVar1 + 0x1a) = 1;
        }
        else {
          *(char *)((int)puVar1 + 0x69) = *(char *)((int)puVar1 + 0x69) - 1;
        }
        break;
      case 1:
        if (*(char *)(puVar1 + 0x11) == '\0') {
          local_68 = *(float *)&puVar1[0xd];
        }
        else {
          local_68 = *(float *)&puVar1[0xd] * D_001D27EC;
        }
        func_00110060(puVar1[-0x27], local_50);
        func_0012ED50((int)local_60, (int)(puVar1 + 9), *(int *)&local_68);
        func_0012E5C0(&local_20, local_60);
        func_001105E0(puVar1[-0x27], local_50, 0);
        lVar2 = func_0012E780(&local_20, puVar1 - 2);
        if ((puVar1[1] == 0) || (puVar1[1] == 1)) {
          float f = (float)lVar2;
          local_69 = func_000D4FB0((int)(puVar1 - 0x27), &D_001D2A60, *(int *)&f, 0x41c80000, 1, 0x3e4ccccd);
        }
        if (local_69 != '\0') {
          puVar1[-2] = local_20;
          puVar1[-1] = local_1c;
          *puVar1 = local_18;
        }
        func_0012E700(local_60, &local_20, puVar1 + 5);
        lVar2 = func_0012E970(local_60);
        if (D_001DABA4 < lVar2) {
          *(char *)(puVar1 + 0xe) = 0;
        }
      }
    }
    puVar1 = puVar1 + 0x44;
  } while ((int)puVar1 < 0x43f8);
}
