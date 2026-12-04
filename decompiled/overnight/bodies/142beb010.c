/* 142beb010 | Ghidra decompilation */

void FUN_142beb010(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *(undefined4 *)(param_2 + 1) = 0;
  *param_2 = &UNK_14633ed50;
  *(undefined4 *)(param_2 + 2) = 0x3f800000;
  param_2[3] = 0;
  return;
}

