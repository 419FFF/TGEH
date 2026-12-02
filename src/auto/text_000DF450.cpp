/* 1 function from 0x000DF450 to 0x000E08B4, found by Ghidra. */
#include "common.h"
#include <xmmintrin.h>

/* fade a light's state toward on/off (func_000DEBE0, inlined) */
#define FADE_SET(i, on) \
  do { \
    if (on) { \
      if (fadeState[i] == 0) { \
        fadeState[i] = 1; \
        if ((i) != 12) fadeBits[i] = 0; \
        else fadeBits[12] = 0x3ed70a3d; \
      } \
    } else if (fadeState[i] == 2) { \
      fadeState[i] = 3; \
      if ((i) != 12) fadeBits[i] = 0x3f000000; \
      else fadeBits[12] = 0x3f6b851f; \
    } \
  } while (0)

/* func_000DEC50, inlined */
#define FADE_PAIR(a, b, c, d) \
  do { \
    if (doorState[a] == 0) { \
      FADE_SET(b, lightOn[d]); \
      FADE_SET(c, 0); \
    } else if (doorState[a] == 1) { \
      FADE_SET(b, 0); \
      FADE_SET(c, lightOn[d]); \
    } \
  } while (0)

#define SET_LIGHT(i, on) \
  do { \
    lightOn[i] = (on); \
    func_00110330(lightSnd[i], (on)); \
  } while (0)

void func_000DF450(void)
{
  extern unsigned char D_0031FCB8;
  int func_0011BDD0(...);
  extern unsigned char D_0031FD00;
  extern unsigned char D_0031FE1C;
  extern float D_001DBAB0;
  extern float D_001DB888;
  int func_000DED00(...);
  extern double D_001DB884;
  int func_0012F120(...);
  int func_0012FE20(...);
  int func_0012E650(...);
  extern unsigned char D_0031FD4C;
  int func_0012F2E0(...);
  int func_0012E590(...);
  int func_001105E0(...);
  extern unsigned char D_0031FDE8;
  extern unsigned char D_0031FD18;
  extern double D_001D3ADC;
  extern float D_001DB3CC;
  extern unsigned char D_0031FCEC;
  int func_00110330(...);
  extern unsigned int D_0031FD68;
  int func_000DEC50(...);
  extern unsigned int D_0031FD10;
  extern unsigned char D_0031FCED;
  extern unsigned int D_0031FE04;
  extern unsigned int D_0031FD34;
  extern unsigned int D_0031FE10;
  extern unsigned int D_0031FD40;
  extern unsigned int D_0031FD14;
  extern unsigned char D_0031FCEE;
  extern unsigned int D_0031FE14;
  extern unsigned int D_0031FD44;
  extern unsigned int D_0031FE08;
  extern unsigned int D_0031FD38;
  extern unsigned int D_0031FD70;
  extern unsigned int D_0031FD6C;
  extern unsigned char D_0031FCF9;
  extern unsigned int D_0031FD9C;
  extern unsigned char D_0031FCFA;
  extern unsigned int D_0031FDA0;
  extern unsigned char D_0031FCFB;
  extern unsigned int D_0031FDA4;
  extern unsigned char D_0031FCFC;
  extern unsigned int D_0031FDA8;
  extern unsigned char D_0031FCFD;
  extern unsigned int D_0031FDAC;
  extern unsigned char D_0031FCF1;
  extern unsigned int D_0031FD7C;
  extern unsigned char D_0031FCF4;
  extern unsigned int D_0031FD88;
  extern unsigned char D_0031FCF5;
  extern unsigned int D_0031FD8C;
  extern unsigned char D_0031FCF6;
  extern unsigned int D_0031FD90;
  extern unsigned char D_0031FCF8;
  extern unsigned int D_0031FD98;
  extern unsigned char D_0031FCF0;
  extern unsigned int D_0031FD78;
  extern unsigned char D_0031FCF3;
  extern unsigned int D_0031FD84;
  extern unsigned char D_0031FCF7;
  extern unsigned int D_0031FD94;
  int func_000F9C00(...);
  extern unsigned int D_00308158;
  extern unsigned char D_001DBA9C;
  extern unsigned char D_0031FCEF;
  extern unsigned int D_0031FD74;
  extern unsigned char D_0031FCF2;
  extern unsigned int D_0031FD80;
  extern unsigned char D_0031FCFE;
  extern unsigned int D_0031FDB0;
  extern float D_001D7B70;
  int func_00116130(...);
  extern unsigned char D_0031FDB4;
  extern float D_001D27B0;
  extern float D_001D27FC;
  int func_000DF3F0(...);
  short *psVar1;
  int iVar2;
  float fVar3;
  int iVar4;
  char cVar5;
  int iVar6;
  unsigned int uVar7;
  unsigned int uVar8;
  unsigned int uVar9;
  unsigned int local_98;
  unsigned char local_90 [48];
  unsigned int local_70;
  unsigned int local_6c;
  unsigned char local_60 [16];
  unsigned char local_50 [76];
  
  uVar8 = 0;
  do {
    iVar2 = *(int *)(((unsigned char *)&D_0031FCB8) + uVar8);
    iVar6 = func_0011BDD0(*(unsigned int *)(iVar2 + 0xe0),0);
    if (iVar6 != 0) {
      *(unsigned int *)(*(int *)(iVar6 + 8) + 8) = 0;
      *(unsigned int *)(*(int *)(iVar6 + 8) + 0xc) = 0;
      (*(short *)(*(int *)(iVar2 + 0xe0) + 0x2a))--;
    }
    uVar8 = uVar8 + 4;
  } while (uVar8 < 0x34);
  uVar8 = 0;
  do {
    if (*(int *)(((unsigned char *)&D_0031FD00) + uVar8 * 4) == 2) {
      fVar3 = *(float *)(((unsigned char *)&D_0031FE1C) + uVar8 * 4) - D_001DBAB0;
      *(float *)(((unsigned char *)&D_0031FE1C) + uVar8 * 4) = fVar3;
      if (fVar3 < D_001DB888) {
        *(unsigned int *)(((unsigned char *)&D_0031FE1C) + uVar8 * 4) = 0xbe20d97c;
        *(unsigned int *)(((unsigned char *)&D_0031FD00) + uVar8 * 4) = 0;
LAB_000020dc:
        func_000DED00(uVar8);
      }
    }
    else if ((*(int *)(((unsigned char *)&D_0031FD00) + uVar8 * 4) == 3) &&
            (fVar3 = *(float *)(((unsigned char *)&D_0031FE1C) + uVar8 * 4) + D_001DBAB0,
            *(float *)(((unsigned char *)&D_0031FE1C) + uVar8 * 4) = fVar3, D_001DB884 < fVar3)) {
      *(unsigned int *)(((unsigned char *)&D_0031FE1C) + uVar8 * 4) = 0x3e20d97c;
      *(unsigned int *)(((unsigned char *)&D_0031FD00) + uVar8 * 4) = 1;
      goto LAB_000020dc;
    }
    func_0012F120(local_50);
    func_0012FE20(local_50,*(unsigned int *)(((unsigned char *)&D_0031FE1C) + uVar8 * 4),0,0);
    func_0012F120(local_90);
    func_0012E650(local_60,*(unsigned int *)(((unsigned char *)&D_0031FD4C) + uVar8 * 4));
    func_0012F2E0(local_90,local_50);
    func_0012E590(local_60,*(unsigned int *)(((unsigned char *)&D_0031FD4C) + uVar8 * 4));
    func_001105E0(*(unsigned int *)(((unsigned char *)&D_0031FD4C) + uVar8 * 4),local_90,0);
    uVar8 = uVar8 + 1;
  } while (uVar8 < 6);
  func_0012F120(local_90);
  local_98 = 0;
  do {
    iVar2 = *(int *)(((unsigned char *)&D_0031FCB8) + local_98 * 4);
    iVar6 = func_0011BDD0(*(unsigned int *)(iVar2 + 0xe0),0);
    if (iVar6 != 0) {
      switch(*(unsigned int *)(((unsigned char *)&D_0031FDE8) + local_98 * 4)) {
      case 0:
        *(unsigned int *)(((unsigned char *)&D_0031FD18) + local_98 * 4) = 0;
        break;
      case 1:
        fVar3 = *(float *)(((unsigned char *)&D_0031FD18) + local_98 * 4) + D_001D3ADC;
        *(float *)(((unsigned char *)&D_0031FD18) + local_98 * 4) = fVar3;
        if (D_001DB3CC < fVar3) {
          *(unsigned int *)(((unsigned char *)&D_0031FD18) + local_98 * 4) = 0x3f000000;
          *(unsigned int *)(((unsigned char *)&D_0031FDE8) + local_98 * 4) = 2;
          if (local_98 == 0) {
            D_0031FCEC = 1;
            func_00110330(D_0031FD68,1);
            func_000DEC50(3,6,9,0);
            if (D_0031FD10 == 0) {
              if (D_0031FCED == '\0') {
                if (D_0031FE04 == 2) {
                  D_0031FE04 = 3;
                  D_0031FD34 = 0x3f000000;
                }
              }
              else if (D_0031FE04 == 0) {
                D_0031FE04 = 1;
                D_0031FD34 = 0;
              }
LAB_00002258:
              if (D_0031FE10 == 2) {
                D_0031FE10 = 3;
                D_0031FD40 = 0x3f000000;
              }
            }
            else if (D_0031FD10 == 1) {
              if (D_0031FE04 == 2) {
                D_0031FE04 = 3;
                D_0031FD34 = 0x3f000000;
              }
              if (D_0031FCED == '\0') goto LAB_00002258;
              if (D_0031FE10 == 0) {
                D_0031FE10 = 1;
                D_0031FD40 = 0;
              }
            }
            if (D_0031FD14 == 0) {
              if (D_0031FCEE == '\0') {
                if (D_0031FE14 == 2) {
                  D_0031FE14 = 3;
                  D_0031FD44 = 0x3f000000;
                }
              }
              else if (D_0031FE14 == 0) {
                D_0031FE14 = 1;
                D_0031FD44 = 0;
              }
LAB_00002336:
              if (D_0031FE08 == 2) {
                D_0031FE08 = 3;
                D_0031FD38 = 0x3f000000;
              }
            }
            else if (D_0031FD14 == 1) {
              if (D_0031FE14 == 2) {
                D_0031FE14 = 3;
                D_0031FD44 = 0x3f000000;
              }
              if (D_0031FCEE == '\0') goto LAB_00002336;
              if (D_0031FE08 == 0) {
                D_0031FE08 = 1;
                D_0031FD38 = 0;
              }
            }
          }
          else if (local_98 == 1) {
            D_0031FCEE = '\x01';
            func_00110330(D_0031FD70,1);
            if (D_0031FD14 == 0) {
              if (D_0031FCEE == '\0') {
                if (D_0031FE14 == 2) {
                  D_0031FE14 = 3;
                  D_0031FD44 = 0x3f000000;
                }
              }
              else if (D_0031FE14 == 0) {
                D_0031FE14 = 1;
                D_0031FD44 = 0;
              }
              if (D_0031FE08 == 2) {
                D_0031FE08 = 3;
                D_0031FD38 = 0x3f000000;
              }
            }
            else if (D_0031FD14 == 1) {
              if (D_0031FE14 == 2) {
                D_0031FE14 = 3;
                D_0031FD44 = 0x3f000000;
              }
              if (D_0031FCEE == '\0') goto LAB_00002336;
              if (D_0031FE08 == 0) {
                D_0031FE08 = 1;
                D_0031FD38 = 0;
              }
            }
          }
          else if (local_98 == 2) {
            D_0031FCED = '\x01';
            func_00110330(D_0031FD6C,1);
            if (D_0031FD10 == 0) {
              if (D_0031FCED == '\0') {
                if (D_0031FE04 == 2) {
                  D_0031FE04 = 3;
                  D_0031FD34 = 0x3f000000;
                }
              }
              else if (D_0031FE04 == 0) {
                D_0031FE04 = 1;
                D_0031FD34 = 0;
              }
LAB_000024cf:
              if (D_0031FE10 == 2) {
                D_0031FE10 = 3;
                D_0031FD40 = 0x3f000000;
              }
            }
            else if (D_0031FD10 == 1) {
              if (D_0031FE04 == 2) {
                D_0031FE04 = 3;
                D_0031FD34 = 0x3f000000;
              }
              if (D_0031FCED == '\0') goto LAB_000024cf;
              if (D_0031FE10 == 0) {
                D_0031FE10 = 1;
                D_0031FD40 = 0;
              }
            }
            if (D_0031FD14 == 0) {
              if (D_0031FCEE == '\0') {
                if (D_0031FE14 == 2) {
                  D_0031FE14 = 3;
                  D_0031FD44 = 0x3f000000;
                }
              }
              else if (D_0031FE14 == 0) {
                D_0031FE14 = 1;
                D_0031FD44 = 0;
              }
              if (D_0031FE08 == 2) {
                D_0031FE08 = 3;
                D_0031FD38 = 0x3f000000;
              }
            }
            else if (D_0031FD14 == 1) {
              if (D_0031FE14 == 2) {
                D_0031FE14 = 3;
                D_0031FD44 = 0x3f000000;
              }
              if (D_0031FCEE == '\0') goto LAB_00002336;
              if (D_0031FE08 == 0) {
                D_0031FE08 = 1;
                D_0031FD38 = 0;
              }
            }
          }
          else {
            if (local_98 == 3) {
              D_0031FCF9 = 1;
              uVar9 = 1;
              uVar7 = D_0031FD9C;
            }
            else if (local_98 == 4) {
              uVar9 = 1;
              D_0031FCFA = 1;
              uVar7 = D_0031FDA0;
            }
            else if (local_98 == 5) {
              uVar9 = 1;
              D_0031FCFB = 1;
              uVar7 = D_0031FDA4;
            }
            else if (local_98 == 6) {
              D_0031FCFC = 1;
              uVar9 = 1;
              uVar7 = D_0031FDA8;
            }
            else if (local_98 == 7) {
              uVar9 = 1;
              D_0031FCFD = 1;
              uVar7 = D_0031FDAC;
            }
            else {
              if (local_98 != 8) {
                if (local_98 == 9) {
                  D_0031FCF1 = 1;
                  func_00110330(D_0031FD7C,1);
                  D_0031FCF4 = 1;
                  func_00110330(D_0031FD88,1);
                  D_0031FCF5 = 0;
                  func_00110330(D_0031FD8C,0);
                  D_0031FCF6 = 1;
                  func_00110330(D_0031FD90,1);
                  func_000DEC50(0,0,3,9);
                  func_000DEC50(1,1,4,10);
                  func_000DEC50(2,5,2,0xb);
                  func_000DEC50(3,6,9,0);
                  cVar5 = D_0031FCEE;
                  iVar4 = D_0031FD14;
                  iVar6 = D_0031FD10;
                  if (D_0031FD10 == 0) {
                    if (D_0031FCED == '\0') {
                      if (D_0031FE04 == 2) {
                        D_0031FE04 = 3;
                        D_0031FD34 = 0x3f000000;
                      }
                    }
                    else if (D_0031FE04 == 0) {
                      D_0031FE04 = 1;
                      D_0031FD34 = D_0031FD10;
                    }
LAB_0000276b:
                    if (D_0031FE10 == 2) {
                      D_0031FE10 = 3;
                      D_0031FD40 = 0x3f000000;
                    }
                  }
                  else if (D_0031FD10 == 1) {
                    if (D_0031FE04 == 2) {
                      D_0031FE04 = 3;
                      D_0031FD34 = 0x3f000000;
                    }
                    if (D_0031FCED == '\0') goto LAB_0000276b;
                    if (D_0031FE10 == 0) {
                      D_0031FE10 = 1;
                      D_0031FD40 = 0;
                    }
                  }
                  if (D_0031FD14 == 0) {
                    if (D_0031FCEE == '\0') {
                      if (D_0031FE14 == 2) {
                        D_0031FE14 = 3;
                        D_0031FD44 = 0x3f000000;
                      }
                    }
                    else if (D_0031FE14 == 0) {
                      D_0031FE14 = 1;
                      D_0031FD44 = 0;
                    }
LAB_000028ad:
                    if (D_0031FE08 == 2) {
                      D_0031FE08 = 3;
                      D_0031FD38 = 0x3f000000;
                    }
                  }
                  else if (D_0031FD14 == 1) {
                    if (D_0031FE14 == 2) {
                      D_0031FE14 = 3;
                      D_0031FD44 = 0x3f000000;
                    }
                    if (D_0031FCEE == '\0') goto LAB_000028ad;
                    if (D_0031FE08 == 0) {
                      D_0031FE08 = 1;
                      D_0031FD38 = 0;
                    }
                  }
                  func_000DEC50(1,1,4,10);
                  func_000DEC50(2,5,2,0xb);
                  func_000DEC50(3,6,9,0);
                  if (iVar6 == 0) {
                    if (D_0031FCED == '\0') {
                      if (D_0031FE04 == 2) {
                        D_0031FE04 = 3;
                        D_0031FD34 = 0x3f000000;
                      }
                    }
                    else if (D_0031FE04 == 0) {
                      D_0031FE04 = 1;
                      D_0031FD34 = iVar6;
                    }
LAB_00002996:
                    if (D_0031FE10 == 2) {
                      D_0031FE10 = 3;
                      D_0031FD40 = 0x3f000000;
                    }
                  }
                  else if (iVar6 == 1) {
                    if (D_0031FE04 == 2) {
                      D_0031FE04 = 3;
                      D_0031FD34 = 0x3f000000;
                    }
                    if (D_0031FCED == '\0') goto LAB_00002996;
                    if (D_0031FE10 == 0) {
                      D_0031FE10 = 1;
                      D_0031FD40 = 0;
                    }
                  }
                  if (iVar4 == 0) {
                    if (cVar5 == '\0') {
                      if (D_0031FE14 == 2) {
                        D_0031FE14 = 3;
                        D_0031FD44 = 0x3f000000;
                      }
                    }
                    else if (D_0031FE14 == 0) {
                      D_0031FE14 = 1;
                      D_0031FD44 = iVar4;
                    }
LAB_00002a5b:
                    if (D_0031FE08 == 2) {
                      D_0031FE08 = 3;
                      D_0031FD38 = 0x3f000000;
                    }
                  }
                  else if (iVar4 == 1) {
                    if (D_0031FE14 == 2) {
                      D_0031FE14 = 3;
                      D_0031FD44 = 0x3f000000;
                    }
                    if (cVar5 == '\0') goto LAB_00002a5b;
                    if (D_0031FE08 == 0) {
                      D_0031FE08 = 1;
                      D_0031FD38 = 0;
                    }
                  }
                }
                else {
                  if (local_98 != 0xb) {
                    if (local_98 != 10) {
                      if (local_98 != 0xc) break;
                      uVar9 = 1;
                      D_0031FCF8 = 1;
                      uVar7 = D_0031FD98;
                      goto LAB_000033ec;
                    }
                    D_0031FCF0 = 1;
                    func_00110330(D_0031FD78,1);
                    D_0031FCF3 = 1;
                    func_00110330(D_0031FD84,1);
                    D_0031FCF7 = 0;
                    func_00110330(D_0031FD94,0);
                    func_000DEC50(2,5,2,0xb);
                    func_000DEC50(3,6,9,0);
                    if (D_0031FD10 == 0) {
                      if (D_0031FCED == '\0') {
                        if (D_0031FE04 == 2) {
                          D_0031FE04 = 3;
                          D_0031FD34 = 0x3f000000;
                        }
                      }
                      else if (D_0031FE04 == 0) {
                        D_0031FE04 = 1;
                        D_0031FD34 = 0;
                      }
LAB_00002ecd:
                      if (D_0031FE10 == 2) {
                        D_0031FE10 = 3;
                        D_0031FD40 = 0x3f000000;
                      }
                    }
                    else if (D_0031FD10 == 1) {
                      if (D_0031FE04 == 2) {
                        D_0031FE04 = 3;
                        D_0031FD34 = 0x3f000000;
                      }
                      if (D_0031FCED == '\0') goto LAB_00002ecd;
                      if (D_0031FE10 == 0) {
                        D_0031FE10 = 1;
                        D_0031FD40 = 0;
                      }
                    }
                    if (D_0031FD14 == 0) {
                      if (D_0031FCEE == '\0') {
                        if (D_0031FE14 == 2) {
                          D_0031FE14 = 3;
                          D_0031FD44 = 0x3f000000;
                        }
                      }
                      else if (D_0031FE14 == 0) {
                        D_0031FE14 = 1;
                        D_0031FD44 = 0;
                      }
LAB_00002f1c:
                      if (D_0031FE08 == 2) {
                        D_0031FE08 = 3;
                        D_0031FD38 = 0x3f000000;
                      }
                    }
                    else if (D_0031FD14 == 1) {
                      if (D_0031FE14 == 2) {
                        D_0031FE14 = 3;
                        D_0031FD44 = 0x3f000000;
                      }
                      if (D_0031FCEE == '\0') goto LAB_00002f1c;
                      if (D_0031FE08 == 0) {
                        D_0031FE08 = 1;
                        D_0031FD38 = 0;
                      }
                    }
                    func_000F9C00(D_00308158,((unsigned char *)&D_001DBA9C));
                    break;
                  }
                  D_0031FCEF = 1;
                  func_00110330(D_0031FD74,1);
                  D_0031FCF2 = 1;
                  func_00110330(D_0031FD80,1);
                  D_0031FCF6 = 0;
                  func_00110330(D_0031FD90,0);
                  D_0031FCF7 = 1;
                  func_00110330(D_0031FD94,1);
                  func_000DEC50(1,1,4,10);
                  func_000DEC50(2,5,2,0xb);
                  func_000DEC50(3,6,9,0);
                  cVar5 = D_0031FCEE;
                  iVar4 = D_0031FD14;
                  iVar6 = D_0031FD10;
                  if (D_0031FD10 == 0) {
                    if (D_0031FCED == '\0') {
                      if (D_0031FE04 == 2) {
                        D_0031FE04 = 3;
                        D_0031FD34 = 0x3f000000;
                      }
                    }
                    else if (D_0031FE04 == 0) {
                      D_0031FE04 = 1;
                      D_0031FD34 = D_0031FD10;
                    }
LAB_00002b2e:
                    if (D_0031FE10 == 2) {
                      D_0031FE10 = 3;
                      D_0031FD40 = 0x3f000000;
                    }
                  }
                  else if (D_0031FD10 == 1) {
                    if (D_0031FE04 == 2) {
                      D_0031FE04 = 3;
                      D_0031FD34 = 0x3f000000;
                    }
                    if (D_0031FCED == '\0') goto LAB_00002b2e;
                    if (D_0031FE10 == 0) {
                      D_0031FE10 = 1;
                      D_0031FD40 = 0;
                    }
                  }
                  if (D_0031FD14 == 0) {
                    if (D_0031FCEE == '\0') {
                      if (D_0031FE14 == 2) {
                        D_0031FE14 = 3;
                        D_0031FD44 = 0x3f000000;
                      }
                    }
                    else if (D_0031FE14 == 0) {
                      D_0031FE14 = 1;
                      D_0031FD44 = 0;
                    }
LAB_00002c70:
                    if (D_0031FE08 == 2) {
                      D_0031FE08 = 3;
                      D_0031FD38 = 0x3f000000;
                    }
                  }
                  else if (D_0031FD14 == 1) {
                    if (D_0031FE14 == 2) {
                      D_0031FE14 = 3;
                      D_0031FD44 = 0x3f000000;
                    }
                    if (D_0031FCEE == '\0') goto LAB_00002c70;
                    if (D_0031FE08 == 0) {
                      D_0031FE08 = 1;
                      D_0031FD38 = 0;
                    }
                  }
                  func_000DEC50(2,5,2,0xb);
                  func_000DEC50(3,6,9,0);
                  if (iVar6 == 0) {
                    if (D_0031FCED == '\0') {
                      if (D_0031FE04 == 2) {
                        D_0031FE04 = 3;
                        D_0031FD34 = 0x3f000000;
                      }
                    }
                    else if (D_0031FE04 == 0) {
                      D_0031FE04 = 1;
                      D_0031FD34 = iVar6;
                    }
LAB_00002d4c:
                    if (D_0031FE10 == 2) {
                      D_0031FE10 = 3;
                      D_0031FD40 = 0x3f000000;
                    }
                  }
                  else if (iVar6 == 1) {
                    if (D_0031FE04 == 2) {
                      D_0031FE04 = 3;
                      D_0031FD34 = 0x3f000000;
                    }
                    if (D_0031FCED == '\0') goto LAB_00002d4c;
                    if (D_0031FE10 == 0) {
                      D_0031FE10 = 1;
                      D_0031FD40 = 0;
                    }
                  }
                  if (iVar4 == 0) {
                    if (cVar5 == '\0') {
                      if (D_0031FE14 == 2) {
                        D_0031FE14 = 3;
                        D_0031FD44 = 0x3f000000;
                      }
                    }
                    else if (D_0031FE14 == 0) {
                      D_0031FE14 = 1;
                      D_0031FD44 = iVar4;
                    }
LAB_00002e00:
                    if (D_0031FE08 == 2) {
                      D_0031FE08 = 3;
                      D_0031FD38 = 0x3f000000;
                    }
                  }
                  else if (iVar4 == 1) {
                    if (D_0031FE14 == 2) {
                      D_0031FE14 = 3;
                      D_0031FD44 = 0x3f000000;
                    }
                    if (cVar5 == '\0') goto LAB_00002e00;
                    if (D_0031FE08 == 0) {
                      D_0031FE08 = 1;
                      D_0031FD38 = 0;
                    }
                  }
                }
                func_000F9C00(D_00308158,((unsigned char *)&D_001DBA9C));
                break;
              }
              uVar9 = 1;
              D_0031FCFE = 1;
              uVar7 = D_0031FDB0;
            }
LAB_000033ec:
            func_00110330(uVar7,uVar9);
          }
        }
        break;
      case 2:
        *(unsigned int *)(((unsigned char *)&D_0031FD18) + local_98 * 4) = 0x3f000000;
        break;
      case 3:
        fVar3 = *(float *)(((unsigned char *)&D_0031FD18) + local_98 * 4) + D_001D3ADC;
        *(float *)(((unsigned char *)&D_0031FD18) + local_98 * 4) = fVar3;
        if (D_001D7B70 < fVar3) {
          *(unsigned int *)(((unsigned char *)&D_0031FD18) + local_98 * 4) = 0;
          *(unsigned int *)(((unsigned char *)&D_0031FDE8) + local_98 * 4) = 0;
          if (local_98 == 0) {
            D_0031FCEC = 0;
            func_00110330(D_0031FD68,0);
            func_000DEC50(3,6,9,0);
            if (D_0031FD10 == 0) {
              if (D_0031FCED == '\0') {
                if (D_0031FE04 == 2) {
                  D_0031FE04 = 3;
                  D_0031FD34 = 0x3f000000;
                }
              }
              else if (D_0031FE04 == 0) {
                D_0031FE04 = 1;
                D_0031FD34 = 0;
              }
LAB_000030f0:
              if (D_0031FE10 == 2) {
                D_0031FE10 = 3;
                D_0031FD40 = 0x3f000000;
              }
            }
            else if (D_0031FD10 == 1) {
              if (D_0031FE04 == 2) {
                D_0031FE04 = 3;
                D_0031FD34 = 0x3f000000;
              }
              if (D_0031FCED == '\0') goto LAB_000030f0;
              if (D_0031FE10 == 0) {
                D_0031FE10 = 1;
                D_0031FD40 = 0;
              }
            }
            if (D_0031FD14 == 0) {
              if (D_0031FCEE == '\0') {
                if (D_0031FE14 == 2) {
                  D_0031FE14 = 3;
                  D_0031FD44 = 0x3f000000;
                }
              }
              else if (D_0031FE14 == 0) {
                D_0031FE14 = 1;
                D_0031FD44 = 0;
              }
              if (D_0031FE08 == 2) {
                D_0031FE08 = 3;
                D_0031FD38 = 0x3f000000;
              }
            }
            else if (D_0031FD14 == 1) {
              if (D_0031FE14 == 2) {
                D_0031FE14 = 3;
                D_0031FD44 = 0x3f000000;
              }
              if (D_0031FCEE == '\0') goto LAB_00002336;
              if (D_0031FE08 == 0) {
                D_0031FE08 = 1;
                D_0031FD38 = 0;
              }
            }
          }
          else if (local_98 == 1) {
            D_0031FCEE = '\0';
            func_00110330(D_0031FD70,0);
            func_000DEC50(5,0xb,8,2);
          }
          else {
            if (local_98 != 2) {
              if (local_98 == 3) {
                D_0031FCF9 = 0;
                uVar7 = D_0031FD9C;
LAB_000033e9:
                uVar9 = 0;
              }
              else if (local_98 == 4) {
                uVar9 = 0;
                D_0031FCFA = 0;
                uVar7 = D_0031FDA0;
              }
              else if (local_98 == 5) {
                uVar9 = 0;
                D_0031FCFB = 0;
                uVar7 = D_0031FDA4;
              }
              else {
                if (local_98 == 6) {
                  D_0031FCFC = 0;
                  uVar7 = D_0031FDA8;
                  goto LAB_000033e9;
                }
                if (local_98 == 7) {
                  uVar9 = 0;
                  D_0031FCFD = 0;
                  uVar7 = D_0031FDAC;
                }
                else {
                  if (local_98 != 8) {
                    if (local_98 == 9) {
                      D_0031FCF1 = 0;
                      func_00110330(D_0031FD7C,0);
                      D_0031FCF4 = 0;
                      func_00110330(D_0031FD88,0);
                    }
                    else if (local_98 == 10) {
                      D_0031FCF0 = 0;
                      func_00110330(D_0031FD78,0);
                      D_0031FCF3 = 0;
                      func_00110330(D_0031FD84,0);
                    }
                    else if (local_98 == 0xb) {
                      D_0031FCEF = 0;
                      func_00110330(D_0031FD74,0);
                      D_0031FCF2 = 0;
                      func_00110330(D_0031FD80,0);
                    }
                    else if (local_98 == 0xc) {
                      D_0031FCF8 = 0;
                      uVar7 = D_0031FD98;
                      goto LAB_000033e9;
                    }
                    break;
                  }
                  uVar9 = 0;
                  D_0031FCFE = 0;
                  uVar7 = D_0031FDB0;
                }
              }
              goto LAB_000033ec;
            }
            D_0031FCED = '\0';
            func_00110330(D_0031FD6C,0);
            func_000DEC50(4,7,10,1);
            func_000DEC50(5,0xb,8,2);
          }
        }
      }
      local_70 = 0;
      local_6c = 0;
      func_00116130(*(unsigned int *)(((unsigned char *)&D_0031FDB4) + local_98 * 4),
                     (D_001D27B0 - *(float *)(((unsigned char *)&D_0031FD18) + local_98 * 4)) * D_001D27FC);
      psVar1 = (short *)(*(int *)(iVar2 + 0xe0) + 0x2a);
      *psVar1 = *psVar1 + -1;
    }
    local_98 = local_98 + 1;
    if (0xc < local_98) {
      func_000DF3F0();
      return;
    }
  } while( true );
}
