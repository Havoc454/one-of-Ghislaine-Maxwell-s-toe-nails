/* 14442e860 | Ghidra decompilation */

int FUN_14442e860(longlong param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x44);
  if (param_2 == 0) {
    if (iVar1 != 1) {
      return iVar1;
    }
    if (DAT_149dc6318 != '\0') {
      return 1;
    }
  }
  else {
    if (param_2 != 1) {
      return iVar1;
    }
    if (iVar1 != 0) {
      return iVar1;
    }
  }
  *(int *)(param_1 + 0x44) = param_2;
  return param_2;
}

