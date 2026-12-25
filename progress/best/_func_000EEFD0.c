/* _func_000EEFD0: the closest attempt so far, 82.0% match, by deep-permuter; it belongs in src/auto/text_000EDF00.cpp */

void func_000EEFD0(void)
{
  int func_0009F820(void);
  extern char D_0032466C;
  extern char D_0032466D;
  extern char D_0032466E;
  extern char D_0032466F;
  extern char D_00324670;
  extern char D_00324671;
  extern char D_00324672;
  extern char D_00324673;
  extern char D_00324674;
  extern char D_00324675;
  int **new_var3;
  extern char D_00324676;
  extern char D_00324677;
  extern char D_00324678;
  extern volatile unsigned int D_00324679;
  extern char D_0032467A;
  extern char D_0032467B;
  extern char D_0032467C;
  extern char D_0032467D;
  extern char D_0032467E;
  extern char D_0032467F;
  extern char D_00324680;
  extern char D_00324681;
  extern char D_00324682;
  extern char D_00324683;
  extern char D_00324684;
  extern char D_00324685;
  extern char D_00324686;
  extern char D_00324687;
  extern char D_00324688;
  int new_var;
  extern char D_00324689;
  extern char D_0032468A;
  int *new_var2;
  extern char D_0032468B;
  extern char D_0032468C;
  extern char D_0032468D;
  extern char D_0032468E;
  extern char D_0032468F;
  extern char D_00324690;
  extern char D_00324691;
  extern char D_00324692;
  extern char D_00324693;
  int m[8];
  int v;
  m[3] = 0;
  m[1] = 1;
  m[2] = 2;
  m[4] = 3;
  m[7] = 4;
  m[6] = 5;
  m[0] = 6;
  m[5] = 7;
  if (!(func_0009F820() & 0x200))
  {
    m[0] = -1;
  }
  if (!(func_0009F820() & 0x80))
  {
    m[7] = -1;
  }
  if (!(func_0009F820() & 0x100))
  {
    m[1] = -1;
  }
  if (!(func_0009F820() & 0x40))
  {
    m[2] = -1;
  }
  if (!(func_0009F820() & 0x8))
  {
    m[6] = -1;
  }
  if (!(func_0009F820() & 0x1))
  {
    m[5] = -1;
  }
  if (!(func_0009F820() & 0x2))
  {
    m[4] = (-1) & 0xFFFF;
  }
  if (!(func_0009F820() & 0x4))
  {
    m[3] = -1;
  }
  D_00324670 = 0x15;
  v = m[4];
  if (v <= (-1))
  {
    v = (m[5] > (-1)) ? (m[5]) : (0);
  }
  D_0032466C = v;
  D_0032466D = (m[5] > (-1)) ? (m[5]) : ((m[4] > (-1)) ? (m[4]) : (0));
  D_0032466E = (m[2] > (-1)) ? (m[2]) : ((m[6] > (-1)) ? (m[6]) : ((m[1] > (-1)) ? (m[1]) : (0)));
  D_0032466F = (m[0] > (-1)) ? (m[0]) : ((m[1] > (-1)) ? (m[1]) : ((m[6] > (-1)) ? (m[6]) : (0)));
  D_00324675 = 0x13;
  D_00324671 = (m[1] > (-1)) ? (m[1]) : (1);
  D_00324672 = (m[1] > (-1)) ? (m[1]) : (1);
  D_00324673 = (m[4] > (-1)) ? (m[4]) : ((m[5] > (-1)) ? (m[5]) : ((m[3] > (-1)) ? (m[3]) : (1)));
  D_00324674 = (m[6] > (-1)) ? (m[6]) : ((m[3] > (-1)) ? (m[3]) : ((m[4] > (-1)) ? (m[4]) : (1)));
  D_0032467A = 0xb;
  D_00324676 = (m[7] > (-1)) ? (m[7]) : (2);
  D_00324677 = (m[7] > (-1)) ? (m[7]) : (2);
  D_00324678 = (m[6] > (-1)) ? (m[6]) : ((m[2] > (-1)) ? (m[2]) : ((m[4] > (-1)) ? (m[4]) : (2)));
  D_00324679 = (m[4] > (-1)) ? (m[4]) : (((m[5] - 1) >= (-1)) ? (m[5]) : ((m[2] > (-1)) ? (m[2]) : (2)));
  D_0032467F = 0x16;
  D_0032467B = (m[5] > (-1)) ? (m[5]) : ((m[4] > (-1)) ? (m[4]) : (3));
  new_var2 = m;
  D_0032467C = (m[4] > (-1)) ? (new_var2[4]) : ((new_var2[5] > (-1)) ? (m[5]) : (3));
  D_0032467D = (m[0] > (-1)) ? (new_var2[0]) : ((new_var2[6] > (-1)) ? (m[6]) : ((new_var2[1] > (-1)) ? (m[1]) : (3)));
  new_var = new_var2[3] > (-1);
  D_0032467E = (new_var2[2] > (-1)) ? (new_var2[2]) : ((new_var2[6] > (-1)) ? (new_var2[6]) : ((new_var) ? (new_var2[3]) : (3)));
  D_00324684 = 10;
  D_00324680 = (new_var) ? (new_var2[3]) : (4);
  D_00324681 = (new_var) ? (new_var2[3]) : (4);
  D_00324682 = (m[6] > (-1)) ? (new_var2[6]) : ((m[1] > (-1)) ? (m[1]) : ((new_var2[5] > (-1)) ? (m[5]) : (4)));
  D_00324683 = (new_var2[5] > (-1)) ? (m[5]) : ((m[1] > (-1)) ? (new_var2[1]) : ((m[6] > (-1)) ? (m[6]) : (4)));
  D_00324689 = 0x12;
  D_00324685 = (m[1] > (-1)) ? (new_var2[1]) : ((m[0] > (-1)) ? (m[0]) : (5));
  D_00324686 = ((*(new_var3 = &new_var2))[2] > (-1)) ? (m[2]) : ((new_var) ? (new_var2[3]) : (5));
  D_00324687 = (new_var2[1] > (-1)) ? (new_var2[1]) : ((m[2] > (-1)) ? (m[2]) : ((new_var2[5] > (-1)) ? (m[5]) : (5)));
  D_00324688 = (new_var2[0] > (-1)) ? (new_var2[0]) : ((m[5] > (-1)) ? (new_var2[5]) : ((m[1] > (-1)) ? (m[1]) : (5)));
  D_0032468E = 0xc;
  D_0032468A = (new_var2[2] > (-1)) ? (new_var2[2]) : (6);
  D_0032468B = (new_var2[2] > (-1)) ? (new_var2[2]) : (6);
  D_0032468C = (new_var2[5] > (-1)) ? (new_var2[5]) : ((m[0] > (-1)) ? (new_var2[0]) : ((m[6] > (-1)) ? (new_var2[6]) : (6)));
  D_0032468D = (new_var2[6] > (-1)) ? (new_var2[6]) : ((new_var2[0] > (-1)) ? (m[0]) : ((m[5] > (-1)) ? (m[5]) : (6)));
  if (0)
  {
  }
  D_00324693 = 0x11;
  D_0032468F = (new_var) ? (new_var2[3]) : ((m[4] > (-1)) ? (m[4]) : (7));
  D_00324690 = (new_var2[4] > (-1)) ? (new_var2[4]) : ((new_var) ? (new_var2[3]) : (7));
  D_00324691 = (m[0] > (-((((((((((((1 & 0xFFFFFFFFFFFFFFFFu) & 0xFFFFFFFFFFFFFFFFu) & 0xFFFFFFFFFFFFFFFFu) & 0xFFFFFFFFFFFFFFFFu) & 0xFFFFFFFFFFFFFFFFu) & 0xFFFFFFFFFFFFFFFFu) & 0xFFFFFFFFFFFFFFFFu) & 0xFFFFFFFFFFFFFFFFu) & 0xFFFFFFFFFFFFFFFFu) & 0xFFFFFFFFFFFFFFFFu) & 0xFFFFFFFFFFFFFFFFu) & 0xFFFFFFFFFFFFFFFFu))) ? (m[0]) : ((m[6] > (-1)) ? (new_var2[6]) : ((m[7] > (-1)) ? (m[7]) : (7)));
  D_00324692 = (new_var2[1] > (-1)) ? (new_var2[1]) : ((m[6] > (-1)) ? (new_var2[6]) : ((new_var2[2] > (-1)) ? (new_var2[2]) : (7)));
}
