/* 142ac8f50 | Ghidra decompilation */

void FUN_142ac8f50(undefined8 param_1,longlong *param_2)

{
  if (*param_2 != 0) {
    FreeGameMemory();
  }
  if (param_2[1] != 0) {
    FreeGameMemory();
  }
  *(undefined4 *)((longlong)param_2 + 0x1c) = 0;
  if (param_2[4] != 0) {
    FreeGameMemory();
  }
  *(undefined4 *)(param_2 + 3) = 0;
  param_2[4] = 0;
  return;
}

