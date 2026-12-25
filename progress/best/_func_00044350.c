/* _func_00044350: the closest attempt so far, 99.9% match, by claude-opus-5-6-low-1; it belongs in src/auto/text_00044350.cpp */

void func_00044350(FollowEntity *entity)
{
  int anim_play(int *, int, int, int, int, float);
  int anim_is_playing(int *);
  float func_00131760(void);
  int func_00131310(void);
  int vec3_sub(FollowVec3 *, FollowVec3 *, FollowVec3 *);
  int vec3_add(FollowVec3 *, FollowVec3 *, FollowVec3 *);
  int vec3_scale(FollowVec3 *, FollowVec3 *, float);
  int vec3_add_to(FollowVec3 *, FollowVec3 *);
  int vec3_rotate(FollowVec3 *, float *);
  float func_0012E9D0(FollowVec3 *);
  int func_0012ECA0(FollowVec3 *, float);
  int func_0012E650(FollowVec3 *, FollowVec3 *);
  int func_0012F0F0(float *);
  int func_0012FCF0(float *, float);
  int func_0012F120(float *);
  char func_0004F9B0(FollowEntity *, int *, int);
  int func_0004F0F0(FollowEntity *, float *, int *);
  int func_00045D00(FollowPath *, FollowVec3 *);
  int func_00045CC0(FollowPath *, FollowVec3 *);
  int func_00045C20(FollowPath *, int, int);
  char func_00044020(FollowEntity *, FollowState *, FollowVec3 *);
  int func_00043AB0(FollowEntity *, FollowPath *, FollowVec3 *, float *);
  int func_00046F90(FollowPath *, float, float, float, float, int);
  int func_000492F0(FollowPath *, FollowVec3 *, float *);
  float func_00047510(float, float);
  char func_000471B0(FollowPath *, FollowVec3 *, int);
  int func_00047040(FollowPath *);
  char func_00047260(FollowEntity *, FollowGrid *, FollowVec3 *, FollowVec3 *);
  int func_000475E0(float *, FollowVec3 *, FollowVec3 *, float, FollowVec3 *);
  char func_00106150(FollowGrid *, FollowEntity *, int);
  int func_00106410(FollowGrid *, FollowVec3 *, int *);
  int func_00106070(int, int *);
  float func_00012070(float, float);
  int func_001105E0(int, float *, int);
  extern float D_001E461C;
  FollowState *state;
  float radius;
  FollowVec3 target;
  FollowVec3 look;
  __declspec(align(16)) float matrix[16];

  state = entity->state;
  func_00043A40(&radius, state, &target);
  if (state->maxDistance > state->range) {
    state->maxDistance -= D_001E461C * state->range * 0.5f;
  }
  switch (state->mode) {
  case 0:
    state->path->unk_600 = 0;
    state->mode = 1;
    anim_play(&entity->anim, 2, state->idleAnim->unk_0, state->idleAnim->unk_4, state->idleAnim->unk_8, 0.2f);
    state->waitTime = 0.0f;
    state->waitLimit = func_00131760() * state->waitRandom + state->waitMin;
    break;
  case 1: {
    FollowVec3 delta;
    float distance;
    float range;
    vec3_sub(&delta, &target, &state->position);
    distance = func_0012E9D0(&delta);
    range = state->range;
    if (distance <= range * range && distance > radius * radius) {
      state->mode = 3;
    } else {
      state->path->unk_600 = 0;
      if ((entity->flags & 0x20) == 0) {
        state->waitTime += D_001E461C;
      }
      if (state->waitTime > state->waitLimit && (func_00131310() & 1) == 0 && func_0004F9B0(entity, &state->unk_4, 0)) {
        state->mode = 2;
      }
    }
    break;
  }
  case 2: {
    FollowVec3 delta;
    float distance;
    float range;
    vec3_sub(&delta, &target, &state->position);
    distance = func_0012E9D0(&delta);
    range = state->range;
    if (distance <= range * range && distance > radius * radius) {
      state->mode = 3;
    } else if (anim_is_playing(&entity->anim) == 0) {
      state->mode = 0;
    }
    break;
  }
  case 7: {
    FollowVec3 *position = &state->position;
    func_00045D00(state->path, position);
    func_00045CC0(state->path, position);
    func_00045C20(state->path, 1, 0);
    if (func_000471B0(state->path, position, 0)) {
      if (state->previousSlot != -1) {
        state->previousGrid->occupants[state->previousSlot].entity = 0;
        state->previousSlot = -1;
      }
      state->mode = 4;
      state->maxDistance = state->range + state->range;
    } else {
      FollowVec3 next;
      FollowVec3 step;
      FollowVec3 hit;
      vec3_scale(&step, &state->jumpDirection, D_001E461C * *state->speed);
      vec3_add(&next, position, &step);
      if (!func_00047260(entity, state->path->grid, &next, &hit)) {
        *position = next;
      } else {
        state->jumpTravelled += D_001E461C * *state->speed;
        if (state->jumpTravelled > state->jumpLength) {
          FollowGrid *grid = state->path->grid;
          int i;
          for (i = 0; i < grid->neighbourCount; i++) {
            state->path->grid = grid->neighbours[i];
            func_00045D00(state->path, position);
            func_00045CC0(state->path, position);
            func_00045C20(state->path, 1, 0);
            if (func_000471B0(state->path, position, 0)) {
              if (state->slot != -1) {
                grid->occupants[state->slot].entity = 0;
                state->slot = func_00106150(grid->neighbours[i], entity, 1);
              }
              grid = grid->neighbours[i];
              break;
            }
          }
          state->path->grid = grid;
        }
      }
    }
    break;
  }
  case 3: {
    FollowVec3 *position = &state->position;
    func_00045D00(state->path, position);
    func_00045CC0(state->path, position);
    func_00045C20(state->path, 1, 0);
    if (func_00044020(entity, state, &target)) {
      anim_play(&entity->anim, 2, state->walkAnim->unk_0, state->walkAnim->unk_4, state->walkAnim->unk_8, 0.2f);
      state->mode = 7;
    } else if (func_00043AB0(entity, state->path, &target, &radius) == 0) {
      state->mode = 4;
      func_00046F90(state->path, *state->speed, D_001E461C, state->unk_8C, 0.5f, 0);
      anim_play(&entity->anim, 2, state->walkAnim->unk_0, state->walkAnim->unk_4, state->walkAnim->unk_8, 0.2f);
    } else {
      state->mode = 0;
    }
    break;
  }
  case 4: {
    FollowVec3 *position;
    if (func_00044020(entity, state, &target)) {
      state->mode = 7;
      break;
    }
    position = &state->position;
    switch (func_000492F0(state->path, position, &state->angle)) {
    case 3:
      state->goalAngle = func_00047510(state->path->unk_608, state->path->unk_610);
      state->turnToWalk = 1;
      state->mode = 8;
      break;
    case 1:
    case 2:
      func_00045D00(state->path, position);
      func_00045CC0(state->path, position);
      func_00045C20(state->path, 1, 0);
      if (func_00043AB0(entity, state->path, &target, &radius) == 0) {
        func_00046F90(state->path, *state->speed, D_001E461C, state->unk_8C, 0.5f, 0);
      } else {
        state->mode = 0;
      }
      break;
    }
    if (func_000471B0(state->path, position, 0)) {
      FollowVec3 step;
      float distance;
      float range;
      vec3_sub(&step, &target, position);
      distance = func_0012E9D0(&step);
      range = state->range;
      if (distance > range * range || distance < radius * radius) {
        func_00047040(state->path);
        state->mode = 0;
      }
    }
    break;
  }
  case 8: {
    float turn = func_00012070(state->angle, state->goalAngle);
    if (!state->turnToWalk) {
      turn *= 0.5f;
    }
    if (turn > 0.16f) {
      state->angle += 0.16f;
    } else if (turn < -0.16f) {
      state->angle -= 0.16f;
    } else {
      FollowVec3 *position = &state->position;
      if (func_000471B0(state->path, position, 0)) {
        FollowVec3 forward;
        float rotation[16];
        forward.x = 0.0f;
        forward.y = 0.0f;
        forward.z = 1.0f;
        func_0012F0F0(rotation);
        func_0012FCF0(rotation, state->angle);
        vec3_rotate(&forward, rotation);
        func_0012ECA0(&forward, D_001E461C * *state->speed);
        vec3_add_to(position, &forward);
        if (!func_000471B0(state->path, position, 0)) {
          func_0012E650(position, &forward);
        }
      }
      state->path->unk_600 = 0;
      state->angle = state->goalAngle;
      state->mode = state->turnToWalk ? 3 : 0;
    }
    break;
  }
  case 5:
    if (anim_is_playing(&entity->anim) == 0) {
      state->mode = 0;
    }
    break;
  }
  func_0012F120(matrix);
  look.x = entity->lookX;
  look.y = 0.0f;
  look.z = entity->lookZ;
  if (state->hasOffset) {
    func_000475E0(matrix, &look, &state->position, state->angle, &state->offset);
  } else {
    func_000475E0(matrix, &look, &state->position, state->angle, 0);
  }
  func_0004F0F0(entity, matrix, &state->unk_4);
  func_001105E0(entity->node, matrix, 1);
  if (state->follower != 0) {
    int coords[3];
    int cell;
    func_00106410(state->path->grid, &state->position, coords);
    cell = func_00106070(state->path->grid->width, coords);
    if (state->trail[state->trailWrite] != cell) {
      state->trailWrite = (state->trailWrite + 1) % 300;
      state->trail[state->trailWrite] = cell;
    }
  }
  entity->unk_174 = 0;
}
