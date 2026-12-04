/* 145a46d30 | Ghidra decompilation */

void FUN_145a46d30(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *(undefined4 *)(param_2 + 1) = 0;
  *param_2 = &UNK_1463e1da0;
  param_2[2] = 0;
  param_2[4] = 0;
  param_2[5] = 0x3f800000;
  *(undefined4 *)(param_2 + 6) = 0x3f800000;
  return;
}

