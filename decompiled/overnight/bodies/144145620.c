/* 144145620 | Ghidra decompilation */

int FUN_144145620(float *param_1,float *param_2)

{
  int iVar1;
  
  iVar1 = 1;
  if (0.0 <= *param_1 - *param_2) {
    iVar1 = -(uint)(0.0 < *param_1 - *param_2);
  }
  return iVar1;
}

