/* 143ecfb80 | Ghidra decompilation */

void FUN_143ecfb80(undefined8 param_1,undefined4 *param_2)

{
  param_2[1] = 0;
  if (*(longlong *)(param_2 + 2) != 0) {
    FreeGameMemory();
  }
  *param_2 = 0;
  *(undefined8 *)(param_2 + 2) = 0;
  return;
}

