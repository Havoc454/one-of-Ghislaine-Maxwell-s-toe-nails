/* 142f1f140 | Ghidra decompilation */

int FUN_142f1f140(char *param_1,char *param_2)

{
  int iVar1;
  
  iVar1 = (uint)(*param_2 <= *param_1) * 2 + -1;
  if (*param_1 == *param_2) {
    iVar1 = 0;
  }
  return iVar1;
}

