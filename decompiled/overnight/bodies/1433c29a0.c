/* 1433c29a0 | Ghidra decompilation */

bool FUN_1433c29a0(longlong *param_1,longlong param_2,int param_3,longlong param_4)

{
  char cVar1;
  
  if (*(longlong *)(*param_1 + 0x10) != param_2) {
    return true;
  }
  if (param_4 != 0) {
    if (*(int *)(param_4 + 0x10) == 0x175) {
      return true;
    }
    cVar1 = FUN_1411259f0(*(longlong *)(*param_1 + 0x10),param_4);
    if (cVar1 != '\0') {
      return true;
    }
  }
  return param_3 == 1;
}

