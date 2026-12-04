/* 142bb5850 | Ghidra decompilation */

bool FUN_142bb5850(undefined8 *param_1,undefined8 param_2,longlong param_3)

{
  float fVar1;
  
  fVar1 = *(float *)(param_3 + 0x10);
  if (0.0 < fVar1) {
    *(undefined8 *)*param_1 = param_2;
  }
  return fVar1 <= 0.0;
}

