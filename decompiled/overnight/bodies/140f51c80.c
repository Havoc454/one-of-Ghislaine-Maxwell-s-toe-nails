/* 140f51c80 | Ghidra decompilation */

void FUN_140f51c80(undefined8 param_1,undefined4 *param_2)

{
  if (param_2 == (undefined4 *)0x0) {
    return;
  }
  *param_2 = 1;
  *(undefined8 *)(param_2 + 2) = 0;
  param_2[4] = 0;
  *(undefined2 *)(param_2 + 6) = 0x101;
  param_2[7] = 0;
  return;
}

