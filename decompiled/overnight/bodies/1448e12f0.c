/* 1448e12f0 | Ghidra decompilation */

bool FUN_1448e12f0(undefined8 *param_1,longlong param_2)

{
  float fVar1;
  
  fVar1 = *(float *)(param_2 + 0x10);
  *(bool *)*param_1 = 0.001 < fVar1;
  return 0.001 < fVar1;
}

