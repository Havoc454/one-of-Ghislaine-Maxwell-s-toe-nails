/* 1459eb350 | Ghidra decompilation */

void FUN_1459eb350(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *param_2 = &UNK_146324eb0;
  *(undefined1 (*) [16])(param_2 + 2) = ZEXT816(0);
  *(undefined1 (*) [16])((longlong)param_2 + 0x1c) = ZEXT816(0);
  *(undefined8 *)((longlong)param_2 + 0x2c) = 0x41200000;
  return;
}

