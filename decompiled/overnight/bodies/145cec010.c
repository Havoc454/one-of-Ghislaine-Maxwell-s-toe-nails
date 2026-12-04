/* 145cec010 | Ghidra decompilation */

void FUN_145cec010(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *param_2 = &UNK_1463255e0;
  *(undefined4 *)(param_2 + 1) = 0;
  param_2[2] = 0;
  *(undefined4 *)(param_2 + 3) = 0;
  *(undefined1 (*) [32])(param_2 + 4) = ZEXT832(0);
  *(undefined1 (*) [32])((longlong)param_2 + 0x2d) = ZEXT832(0);
  return;
}

