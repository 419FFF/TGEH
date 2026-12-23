/* _func_0003AEB0: the closest attempt so far, 79.5% match, by deep-permuter; it belongs in src/auto/text_0003AEB0.cpp */

void func_0003AEB0(int a, char *p)
{
  void func_00110060(int, float *);
  float func_000A2310(int);
  int func_000A2370(int);
  void func_000A22B0(int, int, unsigned int, unsigned int, float, float);
  float *func_0009C7A0(int, void *, int);
  float *func_0009CC90(int, void *);
  void func_0003AC60(int);
  void func_0012F610(void *, void *);
  void func_0012E590(void *, void *);
  void func_0012E650(void *, void *);
  void func_001105E0(int, void *, int);
  void func_00110000(int);
  void func_00115170(int, int, float *);
  int func_00115100(int, void *);
  void func_0012E6D0(float *, float *, float *);
  void func_0012F7A0(float *, void *);
  void func_0012F5B0(float *, float *, void *);
  char func_00069E60(float *, float *, void *, void *, int);
  void func_00011CB0(void *, void *);
  void func_000696A0(void *, float, void *, int);
  char func_0006B690(float *, float *, void *, void *, void *, void *, float *, float, int *, int *);
  void func_0012ED20(float *, void *, float);
  void func_00030B20(int, char *);
  void func_0002E000(char *, float *, float *, float, int);
  extern int D_00313B60;
  extern int D_00313A68;
  extern int D_00313AD0;
  extern int D_00313AE4;
  extern int D_00307D0C;
  extern int D_003080F8;
  extern char *D_00307D08;
  extern float D_001D2808;
  extern float D_001D288C;
  extern float D_001E461C;
  extern float D_001D4594;
  extern float D_001D4590;
  extern float D_001D27F4;
  extern char D_001D45C8[];
  extern char D_001D45B0[];
  extern char D_001D3448[];
  extern char D_001D31B8[];
  extern char D_001D4598[];
  extern char D_001D3F2C[];
  extern char D_001D3F40[];
  extern char D_001D3EE0[];
  extern char D_001D2B50[];
  extern char D_001D2C4C[];
  extern char D_002EDDE8[];
  __declspec(align(16)) float camMtx[16];
  float *anim;
  char flip;
  int obj;
  float frame;
  char dir;
  float speed;
  func_00110060(D_00313B60, camMtx);
  anim = 0;
  obj = a + 0x64;
  flip = 0;
  frame = func_000A2310(obj);
  dir = 'n';
  switch (*((int *) (p + 0x310)))
  {
    case 0:
      if (func_000A2370(obj) == 0)
    {
      *((int *) (p + 0x310)) = 1;
    }
      return;

    case 1:
    {
      char *tbl;
      float m1[16];
      float m2[16];
      float delta[3];
      if ((*((short *) (((*((char **) (D_00307D08 + 0x10))) + (D_00313A68 * 24)) + 0x10))) != 0)
      {
        func_0003AC60(a);
        *((int *) p) = 2;
        *((int *) (p + 0x9c)) = 0;
      }
      tbl = *((char **) (D_00307D08 + 0x10));
      speed = *((float *) (tbl + (D_00313AD0 * 24)));
      if ((*((short *) ((tbl + (D_00313AE4 * 24)) + 0x10))) != 0)
      {
        func_0012F610(p + 0x360, p + 0x10);
        func_0012E590(p + 0x40, p + 0x360);
        func_001105E0(*((int *) (a + 0x2c)), p + 0x10, 1);
        func_00110000(*((int *) (a + 0x2c)));
        anim = func_0009C7A0(a, D_001D45C8, 0);
        func_000A22B0(obj, 1, *((unsigned int *) (&anim[0])), *((unsigned int *) (&anim[1])), anim[2] * D_001D2808, 0);
        *((int *) (p + 0x310)) = 4;
        func_0003AC60(a);
        return;
      }
      if (speed > 0.5f)
      {
        anim = func_0009C7A0(a, D_001D45B0, 0);
        func_000A22B0(obj, 1, *((unsigned int *) (&anim[0])), *((unsigned int *) (&anim[0])), 0, 0);
        func_00115170(*((int *) (a + 0x98)), 0, m1);
        func_000A22B0(obj, 1, *((unsigned int *) (&anim[1])), *((unsigned int *) (&anim[1])), 0, 0);
        func_00115170(*((int *) (a + 0x98)), 0, m2);
        func_0012E6D0(delta, &m2[12], &m1[12]);
        dir = 'u';
      }
      if (speed < D_001D288C)
      {
        anim = func_0009C7A0(a, D_001D45B0, 0);
        func_000A22B0(obj, 1, *((unsigned int *) (&anim[0])), *((unsigned int *) (&anim[0])), 0, 0);
        func_00115170(*((int *) (a + 0x98)), 0, m1);
        func_000A22B0(obj, 1, *((unsigned int *) (&anim[1])), *((unsigned int *) (&anim[1])), 0, 0);
        func_00115170(*((int *) (a + 0x98)), 0, m2);
        func_0012E6D0(delta, &m1[12], &m2[12]);
        flip = 1;
        dir = 'd';
      }
      if (anim)
      {
        float pos[3];
        float end[3];
        float fwd[3];
        float up[3];
        HitInfo hit;
        char *mtx;
        pos[0] = *((float *) (a + 0xe8));
        pos[1] = *((float *) (a + 0xec));
        pos[2] = *((float *) (a + 0xf0));
        func_0012F7A0(pos, p + 0x10);
        end[0] = pos[0];
        end[1] = pos[1];
        end[2] = pos[2];
        func_0012F5B0(fwd, delta, p + 0x10);
        func_0012E590(end, fwd);
        up[0] = 0.0f;
        up[1] = 0.0f;
        up[2] = 50.0f;
        func_0012F610(up, p + 0x10);
        func_0012E590(up, end);
        delta[2] = 0.0f;
        if (!(func_00069E60(end, up, D_002EDDE8, &hit, 0) && (hit.unk48 == 0x10)))
        {
          if (!(((dir == 'u') && (p[0x36c] == 'd')) || ((dir == 'd') && (p[0x36c] == 'u'))))
          {
            goto fail;
          }
        }
        p[0x36c] = dir;
        mtx = p + 0x10;
        func_0012F610(p + 0x360, mtx);
        func_0012E590(p + 0x40, p + 0x360);
        func_001105E0(*((int *) (a + 0x2c)), mtx, 1);
        func_00110000(*((int *) (a + 0x2c)));
        D_002EDDA8 = hit.mtx;
        ((float *) (p + 0x360))[0] = delta[0];
        ((float *) (p + 0x360))[1] = delta[1];
        ((float *) (p + 0x360))[2] = delta[2];
        if (!flip)
        {
          func_000A22B0(obj, 1, *((unsigned int *) (&anim[0])), *((unsigned int *) (&anim[1])), anim[2], 0);
          *((int *) (p + 0x310)) = 3;
          return;
        }
        func_0012F610(p + 0x360, p + 0x10);
        func_0012E590(p + 0x40, p + 0x360);
        func_001105E0(*((int *) (a + 0x2c)), p + 0x10, 1);
        func_00110000(*((int *) (a + 0x2c)));
        ((float *) (p + 0x360))[0] = 0;
        ((float *) (p + 0x360))[1] = 0;
        ((float *) (p + 0x360))[2] = 0;
        func_000A22B0(obj, 4, *((unsigned int *) (&anim[0])), *((unsigned int *) (&anim[1])), anim[2], 0);
        *((int *) (p + 0x310)) = 3;
        return;
      }
      fail:
      func_000A22B0(obj, 1, (unsigned int) frame, (unsigned int) frame, 0, 0);

      return;
    }

    case 3:
      if (p[0x36c] == 'u')
    {
      float bone[16];
      float src[16];
      float dst[16];
      float m1[16];
      float m2[16];
      PathBuf buf;
      float out[16];
      int r0;
      int r1;
      int h1;
      int h2;
      float d;
      func_00115170(*((int *) (a + 0x98)), 0, bone);
      func_00011CB0(src, p + 0x10);
      func_00011CB0(dst, src);
      h1 = func_00115100(*((int *) (a + 0x98)), D_001D3448);
      h2 = func_00115100(*((int *) (a + 0x98)), D_001D31B8);
      func_00115170(*((int *) (a + 0x98)), h1, m1);
      func_00115170(*((int *) (a + 0x98)), h2, m2);
      d = ((m2[13] - (*((float *) (p + 0xcc)))) + (m1[13] - (*((float *) (p + 0xc0))))) * 0.5f;
      buf.count = 0;
      src[13] = src[13] - d;
      dst[13] = d;
      dst[13] = dst[13] - dst[13];
      func_000696A0(p + 0x40, 500.0f, &buf, a);
      if (func_0006B690(src, dst, &buf, p + 0xbc, p + 0xc8, (void *) (a + 0xa0), out, 80.0f, &r0, &r1))
      {
        func_0003AC60(a);
        *((int *) p) = 0xe;
        *((int *) (p + 0x98)) = 0;
        *((int *) (p + 0x9c)) = 0;
        *((int *) (p + 0xa0)) = 0;
        func_00011CB0(p + 0x410, out);
        D_00307D0C = r0;
        D_003080F8 = r1;
        return;
      }
    }
      if (p[0x36c] == 'd')
    {
      float bone[16];
      float diff[3];
      float pos[3];
      float end[3];
      HitInfo hit;
      char *mtx;
      func_00115170(*((int *) (a + 0x98)), 0, bone);
      func_0012E6D0(diff, &bone[12], (float *) (p + 0x370));
      pos[0] = *((float *) (a + 0xe8));
      pos[1] = *((float *) (a + 0xec));
      pos[2] = *((float *) (a + 0xf0));
      func_0012E590(pos, diff);
      mtx = p + 0x10;
      func_0012F7A0(pos, mtx);
      end[0] = pos[0];
      end[1] = pos[1] - ((*((float *) (a + 0xf8))) * D_001D27F4);
      end[2] = pos[2];
      if (func_00069E60(pos, end, D_002EDDE8, &hit, 0))
      {
        *((float *) (p + 0x44)) = hit.unk4C;
        *((int *) (p + 0xa0)) = 0;
        *((int *) (p + 0x9c)) = 0;
        *((int *) (p + 0x98)) = 0;
        *((int *) (p + 0x310)) = 5;
        anim = func_0009C7A0(a, D_001D4598, 0);
        func_000A22B0(obj, 1, *((unsigned int *) (&anim[0])), *((unsigned int *) (&anim[1])), anim[2], 0);
        func_001105E0(*((int *) (a + 0x2c)), mtx, 1);
        func_00110000(*((int *) (a + 0x2c)));
        func_0003AC60(a);
        return;
      }
    }
      if (func_000A2370(obj) == 0)
    {
      *((int *) (p + 0x310)) = 1;
    }
      return;

    case 4:
    {
      float vel[3];
      float m1[16];
      float m2[16];
      float diff[3];
      float *anim2;
      func_0012ED20(vel, p + 0x30, D_001E461C * D_001D4594);
      *((float *) (p + 0x98)) = vel[0];
      *((float *) (p + 0x9c)) = vel[1];
      *((float *) (p + 0xa0)) = vel[2];
      func_0012E590(p + 0x40, vel);
      if (func_000A2370(obj) != 0)
      {
        return;
      }
      func_00115170(*((int *) (a + 0x98)), 0, m1);
      anim = func_0009C7A0(a, D_001D3F2C, 0);
      anim2 = func_0009C7A0(a, D_001D3F40, 0);
      func_000A22B0(obj, 1, (unsigned int) anim2[0], *((unsigned int *) (&anim[1])), anim[2], 0.2f);
      func_00115170(*((int *) (a + 0x98)), 0, m2);
      func_0012E6D0(diff, &m2[12], &m1[12]);
      func_0012F610(diff, p + 0x10);
      func_0012E650(p + 0x40, diff);
      func_001105E0(*((int *) (a + 0x2c)), p + 0x10, 1);
      func_00110000(*((int *) (a + 0x2c)));
      func_00030B20(a, p);
      *((int *) p) = 5;
      *((int *) (p + 0x310)) = 2;
      *((int *) (p + 0x354)) = -1;
      *((int *) (p + 0x9c)) = 0;
      *((float **) (p + 0x324)) = func_0009C7A0(a, D_001D3EE0, 0);
      *((int *) (p + 0x368)) = 0;
      p[0x344] = 0;
      p[0x345] = 0;
      p[0x347] = 0;
      return;
    }

    case 5:
    {
      float vel[3];
      float size[3];
      float pos[3];
      float *r;
      func_0012ED20(vel, p + 0x30, D_001E461C * D_001D4590);
      func_0012E590(p + 0x40, vel);
      if (func_000A2370(obj) != 0)
      {
        return;
      }
      r = func_0009CC90(a, D_001D2B50);
      pos[0] = r[0x15];
      pos[1] = r[0x16];
      pos[2] = r[0x17];
      size[0] = 0.1f;
      size[1] = r[0x16];
      size[2] = 0.1f;
      func_0002E000(p, size, pos, 2.0f, 0);
      *((int *) p) = 2;
      anim = func_0009C7A0(a, D_001D2C4C, 0);
      func_000A22B0(obj, 2, *((unsigned int *) (&anim[0])), *((unsigned int *) (&anim[1])), anim[2], 0);
      return;
    }

  }

}
