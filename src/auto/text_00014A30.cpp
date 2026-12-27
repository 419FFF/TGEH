/* 7 functions from 0x00014A30 to 0x000156D0, found by Ghidra. */
#include "common.h"
#include "thrown.h"

#pragma optimize("y", on)
// Solves for the launch velocity that sends a shot from origin onto a target that moves
// along direction from basis. Refines the flight time up to five times, writes the launch
// velocity to output and returns the flight time.
float _func_00014A30(float *origin, float *basis, float *direction, float angle, float *output, float gravity)
{
  float func_00131210(float); float func_00131220(float); float func_00131610(float, float); float func_00131300(float);
  void func_0012ED20(float *, float *, float); void func_0012E590(float *, float *); void func_0012E6D0(float *, float *, float *);
  float flight_time, dist_xz, prev_time = 0.0f, tangent, dy;
  float target_pos[3], to_target[3];
  bool stationary = func_00131210(direction[0]) <= 0.000001f && func_00131210(direction[1]) <= 0.000001f && func_00131210(direction[2]) <= 0.000001f;
  float speed;
  int i;
  for (i = 0; i < 5; ++i) {
    func_0012ED20(target_pos, direction, prev_time);
    func_0012E590(target_pos, basis);
    func_0012E6D0(to_target, target_pos, origin);
    dist_xz = func_00131220(to_target[0] * to_target[0] + to_target[2] * to_target[2]);
    if (dist_xz == 0.0f) {
      flight_time = func_00131220(2.0f / gravity);
      speed = 0.0f;
      tangent = 0.0f;
      break;
    }
    dy = to_target[1];
    /* the launch pitch, clamped to 80 degrees, is kept in flight_time until the time is known */
    flight_time = func_00131610(dy, dist_xz) + angle;
    if (flight_time > 1.39626348f) flight_time = 1.39626348f;
    else if (flight_time < -1.39626348f) flight_time = -1.39626348f;
    tangent = func_00131300(flight_time);
    flight_time = gravity / ((dy - tangent * dist_xz) * 2.0f);
    if (flight_time > 0.0f) speed = func_00131220(flight_time) * dist_xz;
    else speed = dist_xz;
    flight_time = dist_xz / speed;
    if (stationary || flight_time - prev_time <= 0.1f) break;
    prev_time = flight_time;
  }
  float inv_time = 1.0f / flight_time;
  output[0] = inv_time * to_target[0];
  output[1] = tangent * speed;
  output[2] = inv_time * to_target[2];
  return flight_time;
}
