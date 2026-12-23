/* _func_00057760: the closest attempt so far, 6.6% match, by deep-permuter; it belongs in src/auto/text_00057760.cpp */

void func_00057760(void *p)
{
  int *data = *((int **) (((char *) p) - -0x110));
  int new_var;
  if ((*((int *) (((char *) p) + 0x60))) == 0)
  {
    func_0007E470(p);
  }
  switch (data[0])
  {
    case 0:
      data[0] = 1;
      break;

    case 1:
      data[0] = 2;
      break;

    case 2:
      data[0] = 3;
      break;

    case 3:
      data[0] = 4;
      break;
      new_var = 0;

    case 4:
      data[0] = 5;
      break;

    case 5:
      data[new_var] = 6;
      break;

    case 6:
      data[0] = 7;
      break;

    case 7:
 do { data[new_var] = 8; break; } while (0);

    case 8:
      data[new_var] = 9;
      break;

    case 9:
      data[0] = 10;
      break;

    case 10:
      data[0] = 11;
      break;

    case 11:
      data[new_var] = new_var;
      break;

    default:
      break;

  }

}
