/* 1430f3b80 | Ghidra decompilation */

int FUN_1430f3b80(int *param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = 1;
  if (((float)param_1[1] <= (float)param_2[1]) &&
     (iVar1 = -1, (float)param_2[1] <= (float)param_1[1])) {
    iVar1 = (uint)(*param_2 <= *param_1) * 2 + -1;
  }
  return iVar1;
}

