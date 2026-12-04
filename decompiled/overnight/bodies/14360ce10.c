/* 14360ce10 | Ghidra decompilation */

void FUN_14360ce10(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *(undefined4 *)(param_2 + 1) = 0;
  *param_2 = &UNK_146478070;
  param_2[2] = 0xa00000000;
  *(undefined4 *)(param_2 + 3) = 100;
  return;
}

