/* _func_0005CCF0: the closest attempt so far, 78.1% match, by deep-permuter; it belongs in src/auto/text_0005C0F0.cpp */

void func_0005CCF0(unsigned int *p)
{
  int func_00110060(...);
  int func_00115170(...);
  int func_0012F2E0(...);
  int func_0012F5B0(...);
  int func_000A1F50(...);
  int func_0012E590(...);
  extern int D_002EED64;
  extern volatile unsigned int D_00307DF8;
  extern int D_002EEC00;
  extern volatile unsigned int D_002EECA0;
  extern float D_001D4270;
  __declspec(align(16)) unsigned int a[16];
  __declspec(align(16)) unsigned int b[16];
  float v[4];
  CameraBits old;
  old = *((CameraBits *) p);
  func_00110060(*((int *) (D_002EED64 + 0x2c)), a);
  func_00115170(*((int *) (D_002EED64 + 0x98)), 0, b);
  func_0012F2E0(b, a);
  p[0] = b[12];
  p[1] = b[13];
  p[2] = b[14];
  p[3] = b[15];
  int *obj = *((int **) (D_00307DF8 + 0x110));
  switch (obj[0])
  {
    case 5:
      if ((obj[0xc4] != 5) && (obj[0xc4] != 6))
    {
      p[0] = a[12];
      p[2] = a[14];
      ((float *) p)[1] = (((double) (*((float *) (D_002EED64 + 0x34)))) + (*((float *) (D_002EED64 + 0x34)))) + ((float *) a)[13];
      if ((((double) ((float *) (&old))[1]) - D_001D4270) < ((float *) p)[1])
      {
        p[1] = old.y;
      }
      break;
    }
      p[0] = a[12];
      p[2] = a[14];
      ((float *) p)[1] = (((double) (*((float *) (D_002EED64 + 0x34)))) * 2) + ((float *) a)[13];
      break;

    case 0xf:
      ((float *) p)[1] = ((((double) (*((float *) (D_002EED64 + 0x34)))) * 2) * 1.0) + ((float *) a)[13];
      func_0012F5B0(v, obj + 0x38, obj + 4);
      switch (obj[0xd5])
    {
      case 1:
      {
        p[0] = obj[0x10];
        ((float *) p)[1] = (((double) (*((float *) (D_002EED64 + 0x34)))) * 2) + ((float *) obj)[0x11];
        p[2] = obj[0x12];
        if (func_000A1F50(obj[0x8e]))
        {
          func_0012E590(p, v);
        }
        break;
      }

      case 2:
      {
        p[0] = obj[0x10];
        ((float *) p)[1] = (((double) (*((float *) (D_002EED64 + 0x34)))) * 2) + ((float *) obj)[0x11];
        p[2] = obj[0x12];
        if (func_000A1F50(obj[0x8e]))
        {
          func_0012E590(p, v);
        }
        break;
      }

    }

      break;

    case 0x12:

    case 0x13:
      p[0] = a[12];
      ((float *) p)[1] = ((double) ((float *) a)[13]) + (*((float *) (D_002EED64 + 0x34)));
      p[2] = a[14];
      break;

    case 0x15:

    case 0x17:
      p[0] = old.x;
      p[1] = old.y;
      p[2] = old.z;
      break;

    case 0x31:
      break;

    default:
      p[0] = a[12];
      p[2] = a[14];
      ((float *) p)[1] = (((double) (*((float *) (D_002EED64 + 0x34)))) + (*((float *) (D_002EED64 + 0x34)))) + ((float *) a)[13];
      break;

  }

  if ((D_002EEC00 == 5) || (D_002EECA0 == 5))
  {
    p[0] = old.x;
  }
}
