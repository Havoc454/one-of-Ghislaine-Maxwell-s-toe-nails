/* 1448dccc0 | Ghidra decompilation */

bool FUN_1448dccc0(byte *param_1)

{
  bool bVar1;
  
  if ((param_1[8] == 1) && ((*param_1 & 6) != 0)) {
    bVar1 = *(int *)(param_1 + 4) == 0;
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}

