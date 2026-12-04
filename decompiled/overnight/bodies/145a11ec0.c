/* 145a11ec0 | Ghidra decompilation */

void FUN_145a11ec0(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *param_2 = &UNK_1463e4750;
  *(undefined4 *)(param_2 + 1) = 0;
  *(undefined1 (*) [32])(param_2 + 2) = ZEXT832(0);
  *(undefined4 *)(param_2 + 6) = 0x41c80000;
  return;
}

