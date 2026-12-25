/* _func_00113D30: the closest attempt so far, 65.7% match, by claude-sonnet-5-6-medium-4; it belongs in src/auto/text_00113780.cpp */

unsigned char *func_00113D30(char *path)
{
  struct Cell { unsigned short a; unsigned short used; char rest[0x20]; };
  struct Map { unsigned short loaded : 1; unsigned short w, h, pad2; Cell *cells; Cell **grid; };
  int func_00131A10(...);
  void func_00125E80(...);
  int func_00126120(...);
  void func_00126170(...);
  void *func_00126180(...);
  void *func_0012ADA0(...);
  void func_00126300(...);
  unsigned int x, y;
  int file;
  Map *map;
  char name[256];

  strcpy(name, path);
  name[strlen(name) - 3] = 0;
  strcat(name, "banb");
  if ((char)func_00131A10(name)) {
    file = func_00126120(name);
    func_00126170(file, 1);
    map = (Map *)func_00126180(file);
    map->loaded = 1;
    map->grid = (Cell **)func_00126180(file);
    map->cells = (Cell *)func_0012ADA0(file, map->h * map->w);
    for (y = 0; y < map->h; y++) {
      for (x = 0; x < map->w; x++) {
        if (map->cells[x].used != 0) {
          map->grid[map->w * y + x] = &map->cells[map->w * y + x];
        }
      }
    }
    func_00126170(file, 0);
    func_00126300(file);
    return (unsigned char *)map;
  }
  if ((char)func_00131A10(path)) {
    func_00125E80(path, &map);
    return (unsigned char *)map;
  }
  return 0;
}
