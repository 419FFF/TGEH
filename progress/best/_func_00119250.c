/* _func_00119250: the closest attempt so far, 90.2% match, by deep-permuter; it belongs in src/auto/text_001191E0.cpp */

void func_00119250(char *obj, char **list)
{
  char buf[128];
  unsigned int *new_var3;
  int new_var;
  char *new_var2;
  char *next;
  char *s;
  *((unsigned int *) (obj + 4)) &= 0x60000;
  char **p = list;
  while ((*p) != 0)
  {
    strcpy(buf, *p);
    for (s = buf; s != 0; s = (next) ? (next + 1) : (0))
    {
      while ((*s) == ' ')
      {
        s++;
      }

      next = func_0013E600(s, D_001DF36C);
      if (next != 0)
      {
        while (((*next) == ' ') || ((*next) == ','))
        {
          next--;
        }

        next++;
        *next = 0;
      }
      if (func_0011B4F0(s, D_001DF368) == 0)
      {
        *((unsigned int *) (obj + 4)) |= 1;
      }
      else
        if (func_0011B4F0(s, D_001DF364) == 0)
      {
        *((unsigned int *) (obj + 4)) |= 2;
      }
      else
        if (func_0011B4F0(s, D_001DF360) == 0)
      {
        *((unsigned int *) (obj + 4)) |= 4;
      }
      else
        if (func_0011B4F0(s, D_001DF35C) == 0)
      {
        *((unsigned int *) (obj + 4)) |= 8;
      }
      else
      {
        if (D_001DF2A8)
        {
        }
        if (func_0011B4F0(s, D_001DF354) == 0)
        {
          strcpy(obj + 8, "spherical");
        }
        else
        {
          new_var2 = "planar";
          if (func_0011B4F0(s, D_001DF34C) == 0)
          {
            strcpy(obj + 0x28, "spherical");
          }
          else
          {
            new_var = 0x28;
            if (func_0011B4F0(s, D_001DF344) == 0)
            {
              strcpy(obj + 0x48, "spherical");
            }
            else
              if (func_0011B4F0(s, D_001DF33C) == 0)
            {
              strcpy(obj + 0x68, "spherical");
            }
            else
              if (func_0011B4F0(s, D_001DF334) == 0)
            {
              strcpy(obj + 8, "celshader");
              *((unsigned int *) (obj + 4)) |= 0x10;
            }
            else
              if (func_0011B4F0(s, D_001DF32C) == 0)
            {
              strcpy(obj + new_var, "celshader");
              *((unsigned int *) (obj + 4)) |= 0x10;
            }
            else
            {
              new_var3 = (unsigned int *) (obj + 4);
              if (func_0011B4F0(s, D_001DF324) == 0)
              {
                strcpy(obj + 0x48, "celshader");
                *new_var3 |= 0x10;
              }
              else
                if (func_0011B4F0(s, D_001DF31C) == 0)
              {
                strcpy(obj + 0x68, "celshader");
                *new_var3 |= 0x10;
              }
              else
                if (func_0011B4F0(s, D_001DF318) == 0)
              {
                *new_var3 |= 0x10;
              }
              else
                if (func_0011B4F0(s, D_001DF30C) == 0)
              {
                strcpy(obj + 8, new_var2);
              }
              else
                if (func_0011B4F0(s, D_001DF300) == 0)
              {
                strcpy(obj + 0x28, "planar");
              }
              else
                if (func_0011B4F0(s, D_001DF2EC) == 0)
              {
                strcpy(obj + 0x48, "planar");
              }
              else
                if (func_0011B4F0(s, D_001DF2E0) == 0)
              {
                strcpy(obj + 0x68, "planar");
              }
              else
              {
                do
                {
                  if (func_0011B4F0(s, D_001DF2D4) == 0)
                  {
                    strcpy(obj + 8, "specular");
                  }
                  else
                    if (func_0011B4F0(s, D_001DF2C8) == 0)
                  {
                    strcpy(obj + 0x28, "specular");
                  }
                  else
                    if (func_0011B4F0(s, D_001DF2BC) == 0)
                  {
                    strcpy(obj + 0x48, "specular");
                  }
                  else
                    if (func_0011B4F0(s, D_001DF2B0) == 0)
                  {
                    strcpy(obj + 0x68, "specular");
                  }
                  else
                    if (func_0011B4F0(s, D_001DF2A8) == 0)
                  {
                    *new_var3 |= 0x80000;
                  }
                  else
                    if (func_0011B4F0(s, D_001DF2A0) == 0)
                  {
                    *((unsigned int *) (obj + 4)) |= 0x100000;
                    char *o = *((char **) (obj + 0xb0));
                    char *n = *((char **) (o + 0x54));
                    if ((n != 0) && (((*n) == 'A') || ((*n) == 'a')))
                    {
                      *((int *) (o + 4)) = 2;
                    }
                  }
                  else
                    if (func_0011B4F0(s, D_001DF298) == 0)
                  {
                    *((unsigned int *) (obj + 4)) |= 0x10000001;
                  }
                  else
                    if (func_0011B4F0(s, D_001DF290) == 0)
                  {
                    *((unsigned int *) (obj + 4)) |= 0x10000002;
                  }
                  else
                    if (func_0011B4F0(s, D_001DF288) == 0)
                  {
                    *((unsigned int *) (obj + 4)) |= 0x10000004;
                  }
                  else
                    if (func_0011B4F0(s, D_001DF280) == 0)
                  {
                    *((unsigned int *) (obj + 4)) |= 0x10000008;
                  }
                }
                while (0);
              }
            }
          }
        }
      }
    }

    p++;
  }

}
