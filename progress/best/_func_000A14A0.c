/* _func_000A14A0: the closest attempt so far, 77.3% match, by deep-permuter; it belongs in src/auto/text_000A0780.cpp */

int _func_000A14A0(int param_1, char *param_2, int param_3, int param_4, int param_5)
{
  extern char D_001D73E4[];
  extern char D_001D7540;
  extern char *D_00307D18;
  extern int D_001D753C;
  extern char *func_0013E600(char *, char *);
  extern char *func_001053E0(char *, char *);
  extern int func_00115380(char *, int);
  extern int func_00125470(void);
  extern int func_00124F00(void);
  extern int func_00115100(int, int);
  extern int func_00117100(void);
  extern int func_00115410(int, int);
  extern int func_00117130(void);
  extern int func_00115AB0(int, int);
  extern int func_001153F0(int);
  char buf2[128];
  char buf[128];
  int iVar2;
  char *p;
  char *r;
  char *e;
  char c;
  int i;
  volatile short new_var;
  iVar2 = (*((int *) (param_1 + 0x14))) + (((*((int *) (param_1 + 0x10)))++) * 0x18);
  strcpy(buf, param_2 + strlen(*((char **) (param_1 + 0xc))));
  p = func_0013E600(buf, D_001D73E4);
  if (p != 0)
  {
    *p = 0;
  }
  r = func_001053E0(D_00307D18, buf);
  *((int *) (iVar2 + 0x14)) = param_4;
  *((char **) (iVar2 + 0xc)) = r;
  switch (param_4)
  {
    case 1:
      strcpy(buf2, *((char **) (param_1 + 0xc)));
      strcat(buf2, r);
      e = buf2 - 1;
      do
    {
      c = e[1];
      e++;
    }
    while (c != 0U);
      *((int *) e) = D_001D753C;
      e[4] = D_001D7540;
      i = func_00115380(buf2, param_5);
      *((int *) (iVar2 + 0x10)) = i;
      *((int *) (param_1 + 0x34)) = i;
      return iVar2;

    new_var = 0;
    case 2:
      i = func_00125470();
      *((int *) (iVar2 + 0x10)) = i;
      *((unsigned *) (i + 0x1c)) |= 2;
      return iVar2;

    case 3:

    case 4:
      if (((*((int *) (param_1 + 0x34))) == new_var) || (func_00115100(*((int *) (param_1 + 0x34)), param_3) == (-1)))
    {
      func_00117100();
      func_00115410(*((int *) (param_1 + 0x34)), 0);
      func_00117130();
      func_00115100(*((int *) (param_1 + 0x34)), param_3);
      i = func_00115AB0(*((int *) (param_1 + 0x34)), func_00115100(*((int *) (param_1 + 0x34)), param_3));
      *((int *) (iVar2 + 0x10)) = i;
      func_001153F0(*((int *) (param_1 + 0x34)));
      return iVar2;
    }
      i = func_00115AB0(*((int *) (param_1 + 0x34)), func_00115100(*((int *) (param_1 + 0x34)), param_3));
      *((int *) (iVar2 + 0x10)) = i;
      return iVar2;

    case 5:
      *((int *) (iVar2 + 0x10)) = func_00124F00();

  }

  return iVar2;
}
