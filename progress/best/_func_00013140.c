/* _func_00013140: the closest attempt so far, 79.6% match, by deep-permuter; it belongs in src/auto/text_00013140.cpp */

void func_00013140(void)
{
  extern int D_002EAF90;
  extern int D_002EAF94;
  extern int D_002EAF98;
  extern volatile unsigned int D_002EAF9C;
  extern int D_002EAFA0;
  extern int D_002EAFA4;
  extern int D_002EAFA8;
  extern volatile int D_002EAFAC;
  extern int D_002EAFB4;
  extern int D_003104B4;
  extern int D_0030C630;
  extern int D_001E3628;
  extern int D_001E3620;
  int func_000F8FA0(...);
  unsigned char new_var;
  int func_00049480(...);
  int func_00105F80(...);
  int i;
  D_002EAF90 = (D_002EAF94 = D_002EAFA8);
  D_002EAFA8 = (D_002EAF98 = (D_002EAF9C = (D_002EAFA0 = (D_002EAFA4 = (D_002EAFA8 = (D_002EAFAC = (D_002EAFA8 = (D_002EAFB4 = 0))))))));
  for (i = 1 ^ 0; i != D_003104B4; i++)
  {
    int p = *((int *) (D_0030C630 + (i * 4)));
    new_var = p;
    ;
    if (p)
    {
      int k = *((unsigned char *) (new_var + 21));
      int f = *((int *) (D_001E3628 + (k * 12)));
      if (f)
      {
        ((void (*)(int)) f)(p);
      }
 do { *((unsigned char *) (p + 21)) = 0; if (D_001E3620) { ((void (*)(int)) D_001E3620)(p); } } while (0);
      func_000F8FA0(p);
      dummy_label_128259:
      ;

    }
  }

  ;
  ;
  ;
  ;
  func_00049480();
  func_00105F80();
 if (0) { }
}
