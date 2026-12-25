/* _func_0005CCF0: the closest attempt so far, 93.0% match, by deep-permuter; it belongs in src/auto/text_0005C0F0.cpp */

void func_0005CCF0(unsigned int *p)
{
  struct Vec3
  {
    float x;
    float y;
    float z;
  };
  struct Vec4
  {
    float x;
    float y;
    float z;
    float w;
  };
  struct __declspec(align(16)) Matrix
  {
    Vec4 row[3];
    Vec4 pos;
  };
  struct __declspec(align(16)) Offset
  {
    float v[4];
  };
  struct Player
  {
    char pad0[0x2c];
    int model;
    char pad30[4];
    float height;
    char pad38[0x60];
    int anim;
  };
  int func_00110060(...);
  int func_00115170(...);
  int func_0012F2E0(...);
  int func_0012F5B0(...);
  int func_000A1F50(...);
  int func_0012E590(...);
  extern int D_002EED64;
  extern int D_002EEC00;
  extern unsigned char D_002EECA0;
  extern volatile short D_00307DF8;
  extern float D_001D4270;
  Vec3 old;
  Matrix camera;
  Matrix joint;
  Offset offset;
  old = *((Vec3 *) p);
  func_00110060(((Player *) D_002EED64)->model, &camera);
  func_00115170(((Player *) D_002EED64)->anim, 0, &joint);
  func_0012F2E0(&joint, &camera);
  *((Vec4 *) p) = joint.pos;
  int *obj;
  switch (obj[0])
  {
    case 5:
      if ((obj[0xc4] != 5) && (obj[0xc4] != 6))
    {
      goto dummy_label_500036;
      dummy_label_500036:
      ;

      ;
      ;
      ((float *) p)[0] = camera.pos.x;
      ((float *) p)[2] = camera.pos.z;
      obj = *((int **) (D_00307DF8 + 0x110));
      ((float *) p)[1] = (((Player *) D_002EED64)->height * 2.0f) + camera.pos.y;
      if ((old.y - D_001D4270) < ((float *) p)[1])
      {
        ((float *) p)[1] = old.y;
      }
    }
    else
    {
      ((float *) p)[0] = camera.pos.x;
      ((float *) p)[2] = (&camera.pos)->z;
      ((float *) p)[1] = (((Player *) D_002EED64)->height * 2.0f) + (&camera.pos)->y;
    }
      break;

    case 0x12:

    case 0x13:
      ((float *) p)[0] = camera.pos.x;
      ((float *) p)[1] = camera.pos.y + ((Player *) D_002EED64)->height;
      ((float *) p)[2] = camera.pos.z;
      break;

    case 0x15:

    case 0x17:
      *((Vec3 *) p) = old;
      break;

    case 0xf:
      ((float *) p)[1] = (((Player *) D_002EED64)->height * 2.0f) + camera.pos.y;
      func_0012F5B0(&offset, obj + 0x38, obj + 4);
      switch (obj[0xd5])
    {
      case 2:
        ((float *) p)[0] = ((float *) obj)[0x10];
        ((float *) p)[1] = (((Player *) D_002EED64)->height * 2.0f) + ((float *) obj)[0x11];
        ((float *) p)[2] = ((float *) obj)[0x12];
        if (func_000A1F50(obj[0x8e]))
      {
        func_0012E590(p, &offset);
      }
        break;

      case 1:
        ((float *) p)[0] = ((float *) obj)[0, 0x10];
        ((float *) p)[1] = (((Player *) D_002EED64)->height * 2.0f) + ((float *) obj)[0x11];
        ((float *) p)[2] = ((float *) obj)[0x12];
        if (func_000A1F50(obj[0x8e]))
      {
        func_0012E590(p, &offset);
      }
        break;

    }

      break;

    case 0x31:
      break;

    default:
      ((float *) p)[0] = camera.pos.x;
      ((float *) p)[2] = camera.pos.z;
      ((float *) p)[1] = ((Player *) D_002EED64)->height * 2.0f;
      ((float *) p)[1] = ((float *) p)[1] + camera.pos.y;
      break;

  }

  if ((D_002EEC00 == 5) || (D_002EECA0 == 5))
  {
    ((float *) p)[0] = old.x;
  }
}
