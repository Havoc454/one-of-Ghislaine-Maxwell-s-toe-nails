/* 145a2a5e0 | Ghidra decompilation */

void FUN_145a2a5e0(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  *param_2 = &UNK_1466458f0;
  param_2[3] = 0x3f800000;
  *(undefined4 *)(param_2 + 4) = 3000;
  return;
}

