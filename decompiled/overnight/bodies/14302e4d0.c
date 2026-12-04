/* 14302e4d0 | Ghidra decompilation */

void FUN_14302e4d0(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *param_2 = 0;
  *(undefined4 *)(param_2 + 1) = 0;
  param_2[2] = 0x3f000000;
  *(undefined4 *)(param_2 + 3) = 0;
  return;
}

