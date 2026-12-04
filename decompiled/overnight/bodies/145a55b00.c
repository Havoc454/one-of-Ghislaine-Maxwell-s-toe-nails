/* 145a55b00 | Ghidra decompilation */

void FUN_145a55b00(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *(undefined4 *)(param_2 + 1) = 0;
  *param_2 = &UNK_1463e12d0;
  *(undefined1 (*) [32])(param_2 + 2) = ZEXT832(0);
  param_2[6] = 0x40a0000040400000;
  *(undefined2 *)(param_2 + 7) = 0;
  return;
}

