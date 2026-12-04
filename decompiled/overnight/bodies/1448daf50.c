/* 1448daf50 | Ghidra decompilation */

bool FUN_1448daf50(byte *param_1)

{
  bool bVar1;
  
  if ((param_1[8] == 1) && ((*param_1 & 2) != 0)) {
    bVar1 = *(int *)(param_1 + 4) == 0;
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}

