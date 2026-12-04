/* 1440a3bf0 | Ghidra decompilation */

void FUN_1440a3bf0(undefined8 param_1,longlong *param_2)

{
  if (*param_2 != 0) {
    FreeGameMemory();
    *param_2 = 0;
  }
  *(undefined4 *)(param_2 + 1) = 0;
  return;
}

