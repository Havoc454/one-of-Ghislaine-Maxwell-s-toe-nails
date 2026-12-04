/* 1443a2c70 | Ghidra decompilation */

void FUN_1443a2c70(undefined8 param_1,longlong *param_2)

{
  if (*param_2 != 0) {
    param_2[1] = 0;
    FreeGameMemory(*param_2);
    *param_2 = 0;
  }
  return;
}

