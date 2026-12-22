/* _func_0006B690: the closest attempt so far, 4.9% match, by claude-opus-5-5-low-1; it belongs in src/auto/text_0006B690.cpp */

void _func_0006B690(float *a, float *b, void *c, float *d, float *e, void *f, void *g, float h, int *outA, int *outB)
{
  void _func_0012E5F0(float *, float *, float *);
  void _func_0012ECA0(float *, float);
  void _func_00011CB0(float *, float *);
  void _func_0012F7A0(float *, float *);
  __declspec(align(16)) float big[0x7c0];
  float mid[3];
  float box[3];
  float pos[3];
  _func_0012E5F0(mid, d, e);
  _func_0012ECA0(mid, 0.5f);
  a[13] = (b[13] + a[13]) * 0.5f;
  box[0] = 50.0f;
  box[1] = h;
  box[2] = 200.0f;
  _func_00011CB0(box, a);
  pos[0] = mid[0];
  pos[1] = mid[1];
  pos[2] = mid[2];
  _func_0012F7A0(pos, a);
  big[0] = pos[0];
  *outA = (int)big[1];
  *outB = 0;
}
