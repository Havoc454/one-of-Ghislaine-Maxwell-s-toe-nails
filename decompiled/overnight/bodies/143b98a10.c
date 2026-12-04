/* 143b98a10 | Ghidra decompilation */

void FUN_143b98a10(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  param_2[1] = 0;
  *param_2 = &UNK_146530ce0;
  *(undefined1 (*) [16])((longlong)param_2 + 0x1c) = ZEXT816(0);
  *(undefined4 *)((longlong)param_2 + 0x2c) = 0;
  return;
}

