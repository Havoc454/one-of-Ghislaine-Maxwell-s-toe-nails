/* 1440564a0 | Ghidra decompilation */

int FUN_1440564a0(undefined8 *param_1,undefined8 *param_2)

{
  int iVar1;
  
  iVar1 = 1;
  if (*(float *)*param_1 <= *(float *)*param_2) {
    iVar1 = -(uint)(*(float *)*param_1 < *(float *)*param_2);
  }
  return iVar1;
}

