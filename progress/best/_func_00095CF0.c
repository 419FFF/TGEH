/* _func_00095CF0: the closest attempt so far, 89.0% match, by deep-permuter; it belongs in src/auto/text_00095C90.cpp */

void _func_00095CF0(float *tris, unsigned int n)
{
  struct Part
  {
    float pos[3];
    float center[3];
    float radius;
    int unk1c;
    unsigned short *indices;
    unsigned int count;
    int pad28[2];
  };
  struct Mesh
  {
    Part *parts;
    unsigned int part_max;
    unsigned int part_count;
  };
  extern int *D_00307C0C;
  int func_00117100(void);
  int func_00116A90(int, int, int);
  int func_00117130(void);
  int func_00116E50(void *, int, int, int);
  int func_00116FB0(void *);
  Part *parts;
  unsigned int i;
  ((Mesh *) D_00307C0C)->part_count = 0;
  ((Mesh *) D_00307C0C)->part_max = 100;
  func_00117100();
  ((Mesh *) D_00307C0C)->parts = (Part *) func_00116A90(((Mesh *) D_00307C0C)->part_max * (sizeof(Part)), 1, 0);
  func_00117130();
  for (i = 0; i <= (n - 1); i++)
  {
    float *q = tris + (i * 16);
    float t[3];
    t[0] = ((q[0] + q[4]) + q[8]) * 0.33333334f;
    t[1] = ((q[1] + q[5]) + q[9]) * 0.33333334f;
    t[2] = ((q[2] + q[6]) + q[10]) * 0.33333334f;
    t[0] = t[0] - ((float) fmod(t[0], 1000.0));
    t[1] = t[1] - ((float) fmod(t[1], 1000.0));
    t[2] = t[2] - ((float) fmod(t[2], 1000.0));
    if (_func_00095C90(t) == (-1))
    {
      if (((Mesh *) D_00307C0C)->part_count == ((Mesh *) D_00307C0C)->part_max)
      {
        ((Mesh *) D_00307C0C)->parts = (Part *) func_00116E50(((Mesh *) D_00307C0C)->parts, (((Mesh *) D_00307C0C)->part_max + 100) * (sizeof(Part)), 1, 1);
        ((Mesh *) D_00307C0C)->part_max += 100;
      }
 do { ((Mesh *) D_00307C0C)->parts[((Mesh *) D_00307C0C)->part_count].pos[0] = t[0]; ((Mesh *) D_00307C0C)->parts[((Mesh *) D_00307C0C)->part_count].pos[1] = t[1]; } while (0);
      ((Mesh *) D_00307C0C)->parts[((Mesh *) D_00307C0C)->part_count].pos[2] = t[2];
      ((Mesh *) D_00307C0C)->part_count++;
    }
  }

  parts = (Part *) func_00116A90(((Mesh *) D_00307C0C)->part_count * (sizeof(Part)), 1, 0);
  for (i = 0; i < ((Mesh *) D_00307C0C)->part_count; i++)
  {
    parts[i].pos[0] = ((Mesh *) D_00307C0C)->parts[i].pos[0];
    parts[i].pos[1] = ((Mesh *) D_00307C0C)->parts[i].pos[1];
    parts[i].pos[2] = ((Mesh *) D_00307C0C)->parts[i].pos[2];
    parts[i].indices = 0;
    parts[i].unk1c = 0;
    parts[i].count = 0;
  }

  func_00116FB0(((Mesh *) D_00307C0C)->parts);
  ((Mesh *) D_00307C0C)->parts = parts;
  ((Mesh *) D_00307C0C)->part_max = ((Mesh *) D_00307C0C)->part_count;
}
