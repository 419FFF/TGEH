/* _func_000D8960: the closest attempt so far, 99.9% match, by claude-sonnet-5-6-medium-5; it belongs in src/auto/text_000D8500.cpp */

void _func_000D8960(void)
{
  extern int D_0031E508;
  extern char D_001DB254[];
  int func_00126EC0(...);
  int func_000D73E0(...);
  int func_000D7450(...);
  int func_00127C30(...);
  int func_000D85F0(DigPos *, int);
  struct Pixel { static __forceinline int Rgb(const unsigned char *p) { return (p[0] << 16) | (p[1] << 8) | p[2]; } };
  DigWorld *world = (DigWorld *)D_0031E508;
  int image = func_00126EC0(D_001DB254);
  DigPos pos;
  int row, col, x, y;

  for (col = 0; col < 6; col++) {
    for (row = 0, pos.col = col; row < 4; row++) {
      for (y = 0, pos.row = row; y < 12; y++) {
        for (x = 0, pos.y = y; x < 16; x++) {
          DigCell *cell = &world->rooms[row][col].cells[x][y];
          cell->variant = 0;
          switch (Pixel::Rgb((unsigned char *)(*(int *)(image + 0x30) + col * 0xc00 + y * 0x100 + row * 0x40 + x * 4))) {
          case 0xff:
            cell->tile = 0;
            cell->kind = 2;
            func_000D7450(row, col, x, y);
            break;
          case 0:
            cell->tile = 0;
            cell->kind = 0;
            break;
          case 0xf4f9:
            cell->tile = 0x14;
            cell->kind = 1;
            func_000D73E0(row, col, x, y);
            break;
          case 0x582ff:
            cell->tile = 0x15;
            cell->kind = 0;
            break;
          case 0x6ea4c8:
            cell->tile = 0x14;
            cell->kind = 0;
            break;
          case 0x7c7c7c:
            cell->tile = 9;
            cell->kind = 0;
            break;
          case 0x7b7b7b:
            cell->tile = 0xd;
            cell->kind = 0;
            break;
          case 0x7a7a7a:
            cell->tile = 0x13;
            cell->variant = 1;
            cell->kind = 0;
            break;
          case 0x7d7d7d:
            cell->tile = 0x12;
            cell->variant = 2;
            cell->kind = 0;
            break;
          case 0x7f7f7f:
            cell->tile = 0x10;
            cell->variant = 3;
            cell->kind = 0;
            break;
          case 0x7e7e7e:
            cell->tile = 0x11;
            cell->variant = 2;
            cell->kind = 0;
            break;
          case 0x808080:
            cell->tile = 0xf;
            cell->variant = 1;
            cell->kind = 0;
            break;
          case 0x818181:
            cell->tile = 8;
            cell->kind = 0;
            break;
          case 0x828282:
            cell->tile = 7;
            cell->kind = 0;
            break;
          case 0x858585:
            cell->tile = 0xa;
            cell->kind = 0;
            break;
          case 0x848484:
            cell->tile = 0xc;
            cell->kind = 0;
            break;
          case 0x838383:
            cell->tile = 0xb;
            cell->kind = 0;
            break;
          }
          pos.x = x;
          func_000D85F0(&pos, 0);
        }
      }
    }
  }
  func_00127C30(image);
}
