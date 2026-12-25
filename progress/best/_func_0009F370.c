/* _func_0009F370: the closest attempt so far, 99.2% match, by deep-permuter; it belongs in src/auto/text_0009F370.cpp */

void func_0009F370()
{
  extern int D_00308158;
  extern int D_00313B54;
  extern int D_00307DF8;
  extern int D_003080B0;
  extern int D_00307D00;
  extern unsigned int D_003104B4;
  extern int D_0030C630[];
  extern unsigned char D_003104D8[];
  extern unsigned char D_00311513;
  extern char D_001D74D4;
  extern char D_001D36F0;
  extern char D_001D36D8;
  extern char D_001D36C0;
  extern char D_001D36A8;
  extern char D_001D3690;
  extern char D_001D3678;
  extern char D_001D3770;
  extern char D_001D3744;
  extern char D_001D3648;
  extern char D_001D3788;
  extern char D_001D3758;
  extern char D_001D3730;
  extern char D_001D371C;
  extern char D_001D3708;
  extern unsigned char D_002F9C18[];
  extern unsigned char D_002F9C1C[];
  extern unsigned char D_002F9B48[];
  extern unsigned char D_002F9B4C[];
  extern unsigned char D_002F9B50[];
  extern unsigned char D_002F9B54[];
  extern unsigned char D_002F9B58[];
  extern unsigned char D_002F9B5C[];
  extern unsigned char D_002F9B60[];
  extern unsigned char D_002F9B64[];
  extern unsigned char D_002F9B68[];
  extern unsigned char D_002F9B6C[];
  extern unsigned char D_002F9B70[];
  extern unsigned char D_002F9B74[];
  extern unsigned char D_002F9B78[];
  extern unsigned char D_002F9B7C[];
  extern unsigned char D_002F9B80[];
  extern unsigned char D_002F9B84[];
  float *func_0009C7A0(int, const void *, int);
  int object = D_00308158;
  unsigned char *record = D_003104D8 + ((D_00313B54 - 3) * 0x2b4);
  *record = 1;
  int table = *((int *) (object + 0x1c));
  unsigned int index = 0;
  if (index < (*((unsigned short *) (table + 4))))
  {
    int objectOffset = 0;
    int tableOffset = 0;
    int *output = (int *) (record + 4);
    do
    {
      int entry = (*((int *) (table + 8))) + tableOffset;
      if ((*((short *) (entry + 4))) == 2)
      {
        if ((*((short *) (entry + 6))) == 0)
        {
          *(output++) = *((int *) ((*((int *) (D_00308158 + 0x24))) + objectOffset));
        }
        objectOffset += 0x10;
      }
      ++index;
      tableOffset += 0x18;
    }
    while (index < (*((unsigned short *) (table + 4))));
  }
  unsigned int bit = 0;
  unsigned int i = 0;
  if (i < D_003104B4)
  {
    do
    {
      int entry = D_0030C630[i];
      if (entry && ((*((int *) func_0009C7A0(entry, &D_001D74D4, 0))) == 0x40800000))
      {
        int status = *((int *) (D_0030C630[i] + 0x114));
        if ((status == 4) || (status == 3))
        {
          record[0x25c + (bit >> 3)] |= (unsigned char) (1 << (bit & 7));
        }
        ++bit;
      }
    }
    while ((++i) < D_003104B4);
  }
  if (D_00307DF8 && (D_00307DF8 != D_003080B0))
  {
    D_00311513 = (D_00307DF8 != D_00307D00) + 1;
  }
  else
  {
    D_00311513 = 0;
  }
  unsigned int &first = *((unsigned int *) (record + 0x2a0));
  unsigned int &second = *((unsigned int *) (record + 0x2a4));
  first = 0;
  second = 0;
  first |= ((unsigned int) ((int) (*func_0009C7A0(D_00308158, &D_001D36F0, 0)))) << 27;
  first |= ((unsigned int) ((int) (*func_0009C7A0(D_00308158, &D_001D36D8, 0)))) << 22;
  first |= ((unsigned int) ((int) (*func_0009C7A0(D_00308158, &D_001D36C0, 0)))) << 17;
  first |= ((unsigned int) ((int) (*func_0009C7A0(D_00308158, &D_001D36A8, 0)))) << 12;
  first |= ((unsigned int) ((int) (*func_0009C7A0(D_00308158, &D_001D3690, 0)))) << 7;
  int optional = (func_0009C7A0(D_00308158, &D_001D3678, 0)) ? ((int) (*func_0009C7A0(D_00308158, &D_001D3678, 0))) : (0);
  first |= ((unsigned int) optional) << 2;
  first |= ((unsigned int) ((int) (*func_0009C7A0(D_00308158, &D_001D3770, 0)))) << 1;
  first |= (unsigned int) ((int) (*func_0009C7A0(D_00308158, &D_001D3744, 0)));
  optional = (func_0009C7A0(D_00308158, &D_001D3648, 0)) ? ((int) (*func_0009C7A0(D_00308158, &D_001D3648, 0))) : (0);
  second |= ((unsigned int) optional) << 17;
  second |= ((unsigned int) ((int) (*func_0009C7A0(D_00308158, &D_001D3788, 0)))) << 8;
  second |= ((unsigned int) ((int) (*func_0009C7A0(D_00308158, &D_001D3758, 0)))) << 4;
  second |= ((unsigned int) ((int) (*func_0009C7A0(D_00308158, &D_001D3730, 0)))) << 3;
  second |= ((unsigned int) ((int) (*func_0009C7A0(D_00308158, &D_001D371C, 0)))) << 2;
  second |= ((unsigned int) ((int) (*func_0009C7A0(D_00308158, &D_001D3708, 0)))) << 1;
  unsigned char *packed = record + 0x2a8;
  memset(packed, 0, 9);
  int level = D_00313B54;
  int pair = ((level - 3) * 9) << 3;
  int base = level * 9;
  packed[0] = D_002F9C18[pair] | (D_002F9C1C[pair] << 2);
  D_00307DF8 = base;
  record[0x2a9] = D_002F9B48[D_00307DF8 * 8] | (D_002F9B4C[D_00307DF8 * 8] << 2);
  record[0x2aa] = D_002F9B50[D_00307DF8 * 8] | (D_002F9B54[D_00307DF8 * 8] << 2);
  record[0x2ab] = D_002F9B58[D_00307DF8 * 8] | (D_002F9B5C[D_00307DF8 * 8] << 2);
  record[0x2ac] = D_002F9B60[D_00307DF8 * 8] | (D_002F9B64[D_00307DF8 * 8] << 2);
  record[0x2ad] = D_002F9B68[D_00307DF8 * 8] | (D_002F9B6C[D_00307DF8 * 8] << 2);
  record[0x2ae] = D_002F9B70[D_00307DF8 * 8] | (D_002F9B74[D_00307DF8 * 8] << 2);
  record[0x2af] = D_002F9B78[D_00307DF8 * 8] | (D_002F9B7C[D_00307DF8 * 8] << 2);
  record[0x2b0] = D_002F9B80[D_00307DF8 * 8] | (D_002F9B84[D_00307DF8 * 8] << 2);
}
