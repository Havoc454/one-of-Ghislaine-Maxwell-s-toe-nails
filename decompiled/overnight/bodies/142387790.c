/* 142387790 | Ghidra decompilation */

void FUN_142387790(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 != (undefined8 *)0x0) {
    param_2[8] = 0;
    *(undefined1 *)(param_2 + 9) = 0;
    *(undefined1 (*) [32])(param_2 + 1) = ZEXT832(0);
    *(undefined1 (*) [32])((longlong)param_2 + 0x1c) = ZEXT832(0);
    *param_2 = &UNK_1461cc580;
  }
  return;
}

