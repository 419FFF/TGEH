/* _func_00110E00: the closest attempt so far, 99.8% match, by claude-opus-5-6-low-2; it belongs in src/auto/text_00110E00.cpp */

bool func_00110E00(float *center, float radius, float *v0, float *v1, float *v2)
{
  void vec3_sub(float *, float *, float *);
  void vec3_add(float *, float *, float *);
  void func_0012EE00(float *, float *, float *);
  float func_0012EA60(float *);
  float func_0012E8C0(float *, float *);
  unsigned char func_00110A20(float, float, float, float, float *);
  void func_0012ECA0(float *, float);
  float func_0012EB70(float *, float *);
  float min, max, depth;
  float a[4], c[4], b[4];
  float axis1[4], edge2[4], axis2[4], edge1[4], axis3[4], edge3[4];
  float axisB[4], axisC[4], axisA[4], normal[4];
  float negRadius;

  vec3_sub(a, v0, center);
  vec3_sub(b, v1, center);
  vec3_sub(c, v2, center);
  vec3_sub(edge1, b, a);
  vec3_sub(edge2, c, b);
  func_0012EE00(normal, edge1, edge2);
  func_0012EA60(normal);
  min = func_0012E8C0(normal, a);
  depth = -radius;
  negRadius = depth;
  if (!func_00110A20(min, min, negRadius, radius, &depth)) return false;

  func_0012EA60(edge1);
  func_0012ECA0(edge1, -func_0012E8C0(edge1, a));
  vec3_add(axis1, a, edge1);
  func_0012EA60(axis1);
  func_0012ECA0(axis1, -1.0f);
  func_001107C0(&min, &max, func_0012E8C0(a, axis1), func_0012E8C0(b, axis1), func_0012E8C0(c, axis1));
  if (!func_00110A20(min, max, negRadius, radius, &depth)) return false;

  func_0012EA60(edge2);
  func_0012ECA0(edge2, -func_0012E8C0(edge2, b));
  vec3_add(axis2, b, edge2);
  func_0012EA60(axis2);
  func_0012ECA0(axis2, -1.0f);
  func_001107C0(&min, &max, func_0012E8C0(a, axis2), func_0012E8C0(b, axis2), func_0012E8C0(c, axis2));
  if (!func_00110A20(min, max, negRadius, radius, &depth)) return false;

  vec3_sub(edge3, a, c);
  func_0012EA60(edge3);
  func_0012ECA0(edge3, -func_0012E8C0(edge3, c));
  vec3_add(axis3, c, edge3);
  func_0012EA60(axis3);
  func_0012ECA0(axis3, -1.0f);
  func_001107C0(&min, &max, func_0012E8C0(a, axis3), func_0012E8C0(b, axis3), func_0012E8C0(c, axis3));
  if (!func_00110A20(min, max, negRadius, radius, &depth)) return false;

  func_0012EB70(axisA, a);
  func_0012ECA0(axisA, -1.0f);
  func_001107C0(&min, &max, func_0012E8C0(a, axisA), func_0012E8C0(b, axisA), func_0012E8C0(c, axisA));
  if (!func_00110A20(min, max, negRadius, radius, &depth)) return false;

  func_0012EB70(axisB, b);
  func_0012ECA0(axisB, -1.0f);
  func_001107C0(&min, &max, func_0012E8C0(a, axisB), func_0012E8C0(b, axisB), func_0012E8C0(c, axisB));
  if (!func_00110A20(min, max, negRadius, radius, &depth)) return false;

  func_0012EB70(axisC, c);
  func_0012ECA0(axisC, -1.0f);
  func_001107C0(&min, &max, func_0012E8C0(a, axisC), func_0012E8C0(b, axisC), func_0012E8C0(c, axisC));
  if (!func_00110A20(min, max, negRadius, radius, &depth)) return false;
  return true;
}
