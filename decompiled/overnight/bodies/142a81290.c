/* 142a81290 | Ghidra decompilation */

undefined8 FUN_142a81290(longlong *param_1,longlong param_2)

{
  if (param_2 + 0xc00 == *param_1) {
    *(longlong *)param_1[1] = param_2 + 0xc00;
  }
  return CONCAT71((int7)((ulonglong)param_1[1] >> 8),*(longlong *)param_1[1] != 0);
}

