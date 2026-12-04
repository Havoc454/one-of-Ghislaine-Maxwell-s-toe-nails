/* 1439cfeb0 | Ghidra decompilation */

void FUN_1439cfeb0(undefined8 param_1,longlong *param_2)

{
  FUN_144fb0780(param_2 + 4);
  if (*param_2 != 0) {
    FreeGameMemory();
  }
  *param_2 = 0;
  *(undefined4 *)(param_2 + 1) = 0;
  return;
}

