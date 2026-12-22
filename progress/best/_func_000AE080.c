/* _func_000AE080: the closest attempt so far, 82.2% match, by claude-opus-5-6-low-1; it belongs in src/auto/text_000AE080.cpp */

void func_000AE080(Table_000AE080 *table, int *name)
{
  int func_0011B4F0(...);
  unsigned int i = 0;
  for (; i < table->count; ++i) {
    const Table_000AE080 *t = table;
    if (!func_0011B4F0(t->entries[i].name, *name)) {
      table->entries[i].state = 3;
      return;
    }
  }
}
