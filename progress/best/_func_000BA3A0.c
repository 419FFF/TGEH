/* _func_000BA3A0: the closest attempt so far, 84.3% match, by deep-permuter; it belongs in src/auto/text_000BA200.cpp */

void func_000BA3A0(int index)
{
  extern unsigned int D_00314368;
  extern unsigned int D_00314360;
  extern unsigned int D_00314364;
  extern int D_00314B34;
  extern int D_00314B54;
  extern float D_00314B58;
  extern volatile float D_00314338[];
  extern unsigned char D_00314418;
  extern unsigned char D_00314480;
  extern unsigned char D_003144C0;
  extern unsigned char D_0031453D;
  extern unsigned char D_00314540;
  extern unsigned char D_0031453F;
  extern unsigned char D_0031436C;
  extern float D_003143C0;
  extern float D_003143BC;
  extern float D_00314370;
  extern float D_003143A8;
  extern float D_003143B0;
  extern float D_003143B4;
  extern float D_003143B8;
  extern float D_001D27B8;
  extern float D_001D3418;
  extern float D_001D919C;
  extern float D_001D2A2C;
  extern float D_001D2808;
  extern float D_001D35F8;
  extern float D_001D27F8;
  extern float D_001D37AC;
  extern float D_001D3340;
  extern float D_001E461C;
  extern float D_001D2888;
  extern float D_001D341C;
  extern float D_001D9198;
  extern float D_001D27B0;
  extern char D_001D91A0;
  extern char D_001D7034;
  int func_00103210(char *);
  void func_00103990(int, int);
  void func_00091510(char *, int, void *, int, int);
  void func_0012F0F0(float *);
  void func_0012FCF0(float *, float);
  void func_0012F5B0(float *, const float *, const float *);
  float func_00131230(float);
  float func_00131250(float);
  float func_0012E8C0(const float *, const float *);
  float func_0012E940(const float *);
  __m128 alignment = _mm_setzero_ps();
  int offset = index * 0x1f0;
  float damp;
  float localVelocity[3];
  float normalized[3];
  float forward[3];
  float matrix[16];
  if ((*((int *) (((char *) (&D_00314368)) + offset))) && D_00314B34)
  {
    --D_00314B34;
    *((int *) (&D_00314B58)) = 0x40200000;
    func_00103990(func_00103210(&D_001D91A0), 0);
    func_00091510(&D_001D7034, *((int *) ((&D_00314418) + offset)), (&D_00314480) + offset, 1, 1);
    func_00091510(&D_001D7034, *((int *) ((&D_00314418) + offset)), (&D_003144C0) + offset, 1, 1);
  }
  double base = *((float *) (((char *) (&D_003143C0)) + offset));
  *((float *) (((char *) (&D_003143BC)) + offset)) = (float) base;
  if (index > 0)
  {
    double value = ((((D_00314338[0] - ((((double) D_00314338[0]) * D_001D919C) * D_001D2A2C)) + D_001D2808) - D_00314338[index]) * D_001D35F8) + base;
    *((float *) (((char *) (&D_003143BC)) + offset)) = (float) value;
    if (value < D_001D27F8)
    {
      *((int *) (((char *) (&D_003143BC)) + offset)) = 0x447a0000;
    }
  }
  else
    if (((double) D_00314B58) > D_001D27B8)
  {
    *((float *) (((char *) (&D_003143BC)) + offset)) = (float) (base + D_001D3418);
  }
  *((int *) (&damp)) = 0x3f7ae148;
  if (index == 0)
  {
    if (D_0031453D)
    {
      *((int *) (&damp)) = 0x3f553f7e;
    }
    if (D_00314540)
    {
      damp = (float) (((double) damp) * D_001D37AC);
    }
  }
  if ((&D_0031453F)[offset])
  {
    damp = (float) (((double) damp) * D_001D3340);
  }
  (&D_0031453F)[D_00314B54 * 0x1f0] = 0;
  func_0012F0F0(matrix);
  func_0012FCF0(matrix, (float) (-((double) (*((float *) ((&D_0031436C) + offset))))));
  float *velocity = (float *) (((char *) (&D_003143B0)) + offset);
  func_0012F5B0(localVelocity, velocity, matrix);
  localVelocity[0] = (float) (((double) localVelocity[0]) * damp);
  double forwardVelocity = ((double) localVelocity[2]) * damp;
  if (((double) localVelocity[0]) > D_001D27B8)
  {
    double x = localVelocity[0] - (((double) D_001E461C) * D_001D2888);
    localVelocity[0] = (float) x;
    if (x < D_001D27B8)
    {
      localVelocity[0] = 0.0f;
    }
  }
  else
    if (((double) localVelocity[0]) < D_001D27B8)
  {
    double x = (((double) D_001E461C) * D_001D2888) + localVelocity[0];
    localVelocity[0] = (float) x;
    if (x > D_001D27B8)
    {
      localVelocity[0] = 0.0f;
    }
  }
  localVelocity[2] = (float) (((((double) (*((float *) (((char *) (&D_00314364)) + offset)))) * (*((float *) (((char *) (&D_003143BC)) + offset)))) * D_001E461C) + forwardVelocity);
  if (((double) localVelocity[2]) > D_001D27B8)
  {
    double z = localVelocity[2] - (((double) D_001E461C) * D_001D35F8);
    localVelocity[2] = (float) z;
    if (z < D_001D27B8)
    {
      localVelocity[2] = 0.0f;
    }
  }
  else
    if (((double) localVelocity[2]) < D_001D27B8)
  {
    double z = (((double) D_001E461C) * D_001D35F8) + localVelocity[2];
    localVelocity[2] = (float) z;
    if (z > D_001D27B8)
    {
      localVelocity[2] = 0.0f;
    }
  }
  *((int *) (((char *) (&D_00314370)) + offset)) = ((int *) localVelocity)[2];
  func_0012F0F0(matrix);
  func_0012FCF0(matrix, *((float *) ((&D_0031436C) + offset)));
  func_0012F5B0(velocity, localVelocity, matrix);
  if (((double) velocity[0]) > D_001D341C)
  {
    ((int *) velocity)[0] = 0x453b8000;
  }
  if (((double) velocity[0]) < D_001D9198)
  {
    ((int *) velocity)[0] = 0xc53b8000;
  }
  if (((double) (*((float *) (((char *) (&D_003143B8)) + offset)))) > D_001D341C)
  {
    *((int *) (((char *) (&D_003143B8)) + offset)) = 0x453b8000;
  }
  if (((double) (*((float *) (((char *) (&D_003143B8)) + offset)))) < D_001D9198)
  {
    *((int *) (((char *) (&D_003143B8)) + offset)) = 0xc53b8000;
  }
  *((int *) (((char *) (&D_003143B4)) + offset)) = 0;
  forward[1] = 0.0f;
  forward[D_00314540 * 0] = func_00131230(*((float *) ((&D_0031436C) + offset)));
  forward[2] = func_00131250(*((float *) ((&D_0031436C) + offset)));
  func_0012E8C0(forward, velocity);
  double turn = ((double) D_001E461C) * (*((float *) (((char *) (&D_00314360)) + offset)));
  float heading = (float) ((turn + turn) + (*((float *) ((&D_0031436C) + offset))));
  *((float *) ((&D_0031436C) + offset)) = heading;
  forward[0] = func_00131230(heading);
  forward[2] = func_00131250(*((float *) ((&D_0031436C) + offset)));
  ((int *) normalized)[0] = ((int *) velocity)[0];
  ((int *) normalized)[2] = *((int *) (((char *) (&D_003143B8)) + offset));
  normalized[1] = 0.0f;
  double len = func_0012E940(normalized);
  if (len != D_001D27B8)
  {
    double inverse = D_001D27B0 / len;
    normalized[0] = (float) (normalized[0] * inverse);
    normalized[2] = (float) (inverse * normalized[2]);
  }
  *((float *) (((char *) (&D_003143A8)) + offset)) = func_0012E8C0(forward, normalized);
}
