/* _func_0002C170: the closest attempt so far, 98.2% match, by claude-opus-5-5-low-2; it belongs in src/auto/text_0002BFE0.cpp */

void func_0002C170(int object)
{
  extern float D_001D27B8;
  extern float D_001E461C;
  extern float D_001D27B0;
  extern char D_001D3AA8;
  extern char D_001D3A9C;
  extern char D_001D3A90;
  extern unsigned char D_0031151C;
  extern int D_00307DF8;
  extern int D_00307DB8;
  int func_001031C0(int, char *);
  void func_00103990(int, int);
  void func_001100A0(int, int **);
  void func_00102E80(int);
  void func_0012ED20(int *, int *, float);
  void func_00011CB0(int *, const int *);
  void func_0012E590(int *, const int *);
  void func_001105E0(int, const int *, int);
  void func_0012E6D0(int *, const int *, const int *);
  void func_0012F7A0(int *, const int *);
  void func_00110060(int, int *);
  void func_0012F420(int *);
  void func_0012F250(int *, const int *, const int *);
  char func_00112250(int, const int *, int);
  char func_00011D20(int);
  float fraction;
  int playerPoint[3];
  int *model;
  int modelPoint[3];
  int movement[3];
  int oldPosition[3];
  int newPosition[3];
  int returnMovement[3];
  __declspec(align(16)) int pose[16];
  int offset[3];
  int inverse[16];
  int playerPose[16];
  int combined[16];
  int *state = *((int **) (object + 0x110));
  float *time = (float *) state;
  if (time[0x1d] > D_001D27B8)
  {
    time[0x1d] = time[0x1d] - D_001E461C;
    return;
  }
  int item = state[1];
  if (!item)
  {
    return;
  }
  float elapsed = (time[0x1c] = D_001E461C + time[0x1c]);
  switch (state[0])
  {
    case 0:
      if (elapsed > time[0x17])
    {
      state[0] = 1;
      func_00103990(func_001031C0(object, &D_001D3AA8), 1);
      state[0x1c] = 0;
    }
      return;

    case 1:
    {
      func_001100A0(item, &model);
      fraction = D_001D27B0 - (time[0x18] - time[0x1c]) / time[0x18];
      oldPosition[0] = model[12];
      oldPosition[1] = model[13];
      oldPosition[2] = model[14];
      if (fraction > D_001D27B0)
      {
        fraction = 1.0f;
        state[0] = 2;
        func_00103990(func_001031C0(object, &D_001D3A9C), 0);
        func_00102E80(func_001031C0(object, &D_001D3AA8));
        state[0x1c] = 0;
      }
      func_0012ED20(offset, state + 0x14, fraction * time[0x1b]);
      func_00011CB0(pose, state + 4);
      func_0012E590(pose + 12, offset);
      func_001105E0(state[1], pose, 0);
      newPosition[0] = pose[12];
      newPosition[1] = pose[13];
      newPosition[2] = pose[14];
      func_0012E6D0(movement, newPosition, oldPosition);
      const int *point = (const int *) state[1];
      modelPoint[0] = point[0];
      modelPoint[1] = point[1];
      modelPoint[2] = point[2];
      func_0012F7A0(modelPoint, pose);
      pose[12] = modelPoint[0];
      pose[14] = modelPoint[2];
      pose[13] = modelPoint[1];
      playerPoint[0] = *((int *) (D_00307DF8 + 0xe8));
      playerPoint[1] = *((int *) (D_00307DF8 + 0xec));
      playerPoint[2] = *((int *) (D_00307DF8 + 0xf0));
      func_00110060(*((int *) (D_00307DF8 + 0x2c)), inverse);
      func_0012F7A0(playerPoint, inverse);
      inverse[12] = playerPoint[0];
      inverse[13] = playerPoint[1];
      inverse[14] = playerPoint[2];
      func_0012F420(inverse);
      func_0012F250(combined, pose, inverse);
      if (!func_00112250(D_00307DF8 + 0xf4, combined, state[1] + 0x10))
      {
        return;
      }
      func_00110060(*((int *) (D_00307DF8 + 0x2c)), playerPose);
      func_0012E590(playerPose + 12, movement);
      func_001105E0(*((int *) (D_00307DF8 + 0x2c)), playerPose, 0);
      if ((*((char *) (state + 0x1e))) || (D_0031151C <= 0))
      {
        return;
      }
      if (D_00307DB8)
      {
        int *contact = (int *) (D_00307DF8 + 0x150);
        memset(contact, 0, 0x2c);
        contact[6] = 0x437f0000;
        contact[4] = object;
        *((char *) (contact + 9)) = 1;
        contact[10] = 1;
        contact[0] = playerPoint[0];
        contact[1] = playerPoint[1];
        contact[2] = playerPoint[2];
        D_00307DB8 = 0;
        return;
      }
      D_00307DB8 = object;
      if (!func_00011D20(D_00307DF8))
      {
        int *contact = (int *) (D_00307DF8 + 0x150);
        memset(contact, 0, 0x2c);
        contact[6] = 0x3f800000;
        contact[4] = object;
        *((char *) (contact + 9)) = 1;
        contact[10] = 1;
        contact[0] = playerPoint[0];
        contact[1] = playerPoint[1];
        contact[2] = playerPoint[2];
      }
      return;
    }

    case 2:
      if (elapsed > time[0x19])
    {
      state[0x1c] = 0;
      state[0] = 3;
      func_00103990(func_001031C0(object, &D_001D3AA8), 1);
    }
      return;

    case 3:
      fraction = (time[0x1a] - elapsed) / time[0x1a];
      if (fraction < D_001D27B8)
    {
      fraction = 0.0f;
      state[0x1c] = 0;
      state[0] = 0;
      func_00103990(func_001031C0(object, &D_001D3A90), 0);
      func_00102E80(func_001031C0(object, &D_001D3AA8));
    }
      func_0012ED20(returnMovement, state + 0x14, fraction * time[0x1b]);
      func_00011CB0(playerPose, state + 4);
      func_0012E590(playerPose + 12, returnMovement);
      func_001105E0(state[1], playerPose, 0);
      return;

  }

}
