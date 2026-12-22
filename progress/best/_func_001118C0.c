/* _func_001118C0: the closest attempt so far, 78.1% match, by deep-permuter; it belongs in src/auto/text_001118C0.cpp */

bool _func_001118C0(float *matrix, float *param_2, int param_3, float *param_4, float *param_5, float *param_6)
{
  extern float _D_001D27B8;
  void _func_0012EE00(float *, float *, float *);
  float _func_0012E8C0(void *, void *);
  bool _func_00110820(float);
  float param_1;
  float fVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  double lVar5;
  float new_var;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  fVar1 = param_4[2] - matrix[0xe];
  fVar3 = param_4[1] - matrix[0xd];
  fVar2 = (*param_4) - matrix[0xc];
  local_48 = ((fVar2 * (*matrix)) + (fVar1 * matrix[2])) + (fVar3 * matrix[1]);
  local_44 = ((fVar2 * matrix[4]) + (fVar1 * matrix[6])) + (fVar3 * matrix[5]);
  local_40 = ((fVar2 * matrix[8]) + (fVar1 * matrix[10])) + (fVar3 * matrix[9]);
  fVar1 = param_5[2] - matrix[0xe];
  fVar3 = param_5[1] - matrix[0xd];
  fVar2 = (*param_5) - matrix[0xc];
  local_30 = ((fVar2 * (*matrix)) + (fVar1 * matrix[2])) + (fVar3 * matrix[1]);
  local_2c = ((fVar2 * matrix[4]) + (fVar1 * matrix[6])) + (fVar3 * matrix[5]);
  local_28 = ((fVar2 * matrix[8]) + (fVar1 * matrix[10])) + (fVar3 * matrix[9]);
  fVar1 = param_6[2] - matrix[0xe];
  fVar3 = param_6[1] - matrix[0xd];
  fVar2 = (*param_6) - matrix[0xc];
  local_3c = ((fVar2 * (*matrix)) + (fVar1 * matrix[2])) + (fVar3 * matrix[1]);
  local_38 = ((fVar2 * matrix[4]) + (fVar1 * matrix[6])) + (fVar3 * matrix[5]);
  local_34 = ((fVar2 * matrix[8]) + (fVar1 * matrix[10])) + (fVar3 * matrix[9]);
  local_18 = local_30 - local_48;
  local_14 = local_2c - local_44;
  local_10 = local_28 - local_40;
  local_24 = local_3c - local_30;
  local_20 = local_38 - local_2c;
  local_1c = local_34 - local_28;
  local_c = local_48 - local_3c;
  local_8 = local_44 - local_38;
  local_4 = local_40 - local_34;
  local_4c = local_18;
  if (local_18 < _D_001D27B8)
  {
    local_4c = -local_18;
  }
  local_50 = local_14;
  if (local_14 < _D_001D27B8)
  {
    local_50 = -local_14;
  }
  local_54 = local_10;
  if (local_10 < _D_001D27B8)
  {
    local_54 = -local_10;
  }
  param_1 = (local_10 * local_44) - (local_14 * local_40);
  fVar1 = (local_10 * local_38) - (local_14 * local_34);
  fVar2 = fVar1;
  if (param_1 < fVar1)
  {
    fVar2 = param_1;
    param_1 = fVar1;
  }
  fVar1 = (local_50 * param_2[2]) + (local_54 * param_2[1]);
  if (fVar2 <= fVar1)
  {
    if ((-fVar1) <= param_1)
    {
      param_1 = (local_18 * local_40) - (local_10 * local_48);
      fVar1 = (local_18 * local_34) - (local_10 * local_3c);
      fVar2 = fVar1;
      if (param_1 < fVar1)
      {
        fVar2 = param_1;
        param_1 = fVar1;
      }
      fVar1 = (local_4c * param_2[2]) + (local_54 * (*param_2));
      if (fVar2 <= fVar1)
      {
        if ((-fVar1) <= param_1)
        {
          fVar1 = (local_14 * local_30) - (local_18 * local_2c);
          param_1 = (local_14 * local_3c) - (local_18 * local_38);
          fVar2 = fVar1;
          if (param_1 < fVar1)
          {
            fVar2 = param_1;
            param_1 = fVar1;
          }
          fVar1 = (local_4c * param_2[1]) + (local_50 * (*param_2));
          if (fVar2 <= fVar1)
          {
            if ((-fVar1) <= param_1)
            {
              local_4c = local_24;
              if (local_24 < _D_001D27B8)
              {
                local_4c = -local_24;
              }
              local_50 = local_20;
              if (local_20 < _D_001D27B8)
              {
                local_50 = -local_20;
              }
              local_54 = local_1c;
              if (local_1c < _D_001D27B8)
              {
                local_54 = -local_1c;
              }
              param_1 = (local_1c * local_44) - (local_20 * local_40);
              fVar1 = (local_1c * local_38) - (local_20 * local_34);
              fVar2 = fVar1;
              if (param_1 < fVar1)
              {
                fVar2 = param_1;
                param_1 = fVar1;
              }
              fVar1 = (local_50 * param_2[2]) + (local_54 * param_2[1]);
              if (fVar2 <= fVar1)
              {
                if ((-fVar1) <= param_1)
                {
                  param_1 = (local_24 * local_40) - (local_1c * local_48);
                  fVar1 = (local_24 * local_34) - (local_1c * local_3c);
                  fVar2 = fVar1;
                  if (param_1 < fVar1)
                  {
                    fVar2 = param_1;
                    param_1 = fVar1;
                  }
                  fVar1 = (local_4c * param_2[2]) + (local_54 * (*param_2));
                  if (fVar2 <= fVar1)
                  {
                    if ((-fVar1) <= param_1)
                    {
                      param_1 = (local_20 * local_48) - (local_24 * local_44);
                      fVar1 = (local_20 * local_30) - (local_24 * local_2c);
                      fVar2 = fVar1;
                      if (param_1 < fVar1)
                      {
                        fVar2 = param_1;
                        param_1 = fVar1;
                      }
                      fVar1 = (local_4c * param_2[1]) + (local_50 * (*param_2));
                      new_var = -local_c;
                      if (fVar2 <= fVar1)
                      {
                        if ((-fVar1) <= param_1)
                        {
                          local_4c = local_c;
                          if (local_c < _D_001D27B8)
                          {
                            local_4c = new_var;
                          }
                          local_50 = local_8;
                          if (local_8 < _D_001D27B8)
                          {
                            local_50 = -local_8;
                          }
                          local_54 = local_4;
                          if (local_4 < _D_001D27B8)
                          {
                            local_54 = -local_4;
                          }
                          param_1 = (local_4 * local_44) - (local_8 * local_40);
                          fVar1 = (local_4 * local_2c) - (local_8 * local_28);
                          fVar2 = fVar1;
                          if (param_1 < fVar1)
                          {
                            fVar2 = param_1;
                            param_1 = fVar1;
                          }
                          fVar1 = (local_50 * param_2[2]) + (local_54 * param_2[1]);
                          if (fVar2 <= fVar1)
                          {
                            if ((-fVar1) <= param_1)
                            {
                              param_1 = (local_c * local_40) - (local_4 * local_48);
                              fVar1 = (local_c * local_28) - (local_4 * local_30);
                              fVar2 = fVar1;
                              if (param_1 < fVar1)
                              {
                                fVar2 = param_1;
                                param_1 = fVar1;
                              }
                              fVar1 = (local_4c * param_2[2]) + (local_54 * (*param_2));
                              if (fVar2 <= fVar1)
                              {
                                if ((-fVar1) <= param_1)
                                {
                                  fVar1 = (local_8 * local_30) - (local_c * local_2c);
                                  param_1 = (local_8 * local_3c) - (local_c * local_38);
                                  fVar2 = fVar1;
                                  if (param_1 < fVar1)
                                  {
                                    fVar2 = param_1;
                                    param_1 = fVar1;
                                  }
                                  fVar1 = (local_4c * param_2[1]) + (local_50 * (*param_2));
                                  if (fVar2 <= fVar1)
                                  {
                                    if ((-fVar1) <= param_1)
                                    {
                                      fVar1 = local_30;
                                      param_1 = local_48;
                                      if ((local_48 <= local_30) && ((fVar1 = local_48, local_48 < local_30)))
                                      {
                                        param_1 = local_30;
                                      }
                                      fVar2 = local_3c;
                                      if ((fVar1 <= local_3c) && ((fVar2 = fVar1, param_1 < local_3c)))
                                      {
                                        param_1 = local_3c;
                                      }
                                      if (fVar2 <= (*param_2))
                                      {
                                        if ((-(*param_2)) <= param_1)
                                        {
                                          fVar1 = local_2c;
                                          param_1 = local_44;
                                          if ((local_44 <= local_2c) && ((fVar1 = local_44, local_44 < local_2c)))
                                          {
                                            param_1 = local_2c;
                                          }
                                          fVar2 = local_38;
                                          if ((fVar1 <= local_38) && ((fVar2 = fVar1, param_1 < local_38)))
                                          {
                                            param_1 = local_38;
                                          }
                                          if (fVar2 <= param_2[1])
                                          {
                                            if ((-param_2[1]) <= param_1)
                                            {
                                              fVar1 = local_28;
                                              param_1 = local_40;
                                              if ((local_40 <= local_28) && ((fVar1 = local_40, local_40 < local_28)))
                                              {
                                                param_1 = local_28;
                                              }
                                              fVar2 = local_34;
                                              if ((fVar1 <= local_34) && ((fVar2 = fVar1, param_1 < local_34)))
                                              {
                                                param_1 = local_34;
                                              }
                                              if (fVar2 <= param_2[2])
                                              {
                                                if ((-param_2[2]) <= param_1)
                                                {
                                                  _func_0012EE00(&local_c, &local_18, &local_24);
                                                  lVar5 = (double) _func_0012E8C0(&local_c, &local_48);
                                                  cVar4 = _func_00110820((float) (-lVar5));
                                                  return cVar4 != '\0';
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return false;
}
