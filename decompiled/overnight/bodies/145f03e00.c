/* 145f03e00 | Ghidra decompilation */

int FUN_145f03e00(undefined8 *param_1,undefined8 *param_2)

{
  int iVar1;
  
  iVar1 = 1;
  if (0.0 <= *(float *)*param_1 - *(float *)*param_2) {
    iVar1 = -(uint)(0.0 < *(float *)*param_1 - *(float *)*param_2);
  }
  return iVar1;
}

