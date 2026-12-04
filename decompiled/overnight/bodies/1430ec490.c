/* 1430ec490 | Ghidra decompilation */

void FUN_1430ec490(undefined8 param_1,undefined4 *param_2)

{
  param_2[1] = 0;
  if (*(longlong *)(param_2 + 2) != 0) {
    FreeGameMemory(*(longlong *)(param_2 + 2));
  }
  *param_2 = 0;
  *(undefined8 *)(param_2 + 2) = 0;
  return;
}

