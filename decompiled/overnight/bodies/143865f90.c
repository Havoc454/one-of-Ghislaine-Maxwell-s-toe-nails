/* 143865f90 | Ghidra decompilation */

undefined8 FUN_143865f90(undefined8 *param_1,longlong param_2)

{
  if (*(int *)(param_2 + 8) == *(int *)*param_1) {
    *(longlong *)param_1[1] = param_2;
  }
  return CONCAT71((int7)((ulonglong)param_1[1] >> 8),*(longlong *)param_1[1] != 0);
}

