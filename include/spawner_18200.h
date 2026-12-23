#ifndef SPAWNER_18200_H
#define SPAWNER_18200_H

struct Vec17A20 { float x, y, z; };

/* what func_00018200's object keeps at +0x110 */
struct S_00018200 {
  int state;
  Vec17A20 *idle;
  int open, close, death;
  int *unk14;
  int sense[3];
  float timer, angle, facing;
  int root, nodes[5];
  char unk48, spawned, ready;
};

unsigned int func_000181C0(void);

#endif
