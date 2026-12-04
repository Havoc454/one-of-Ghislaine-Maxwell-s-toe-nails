/* 141d04740 | Ghidra decompilation */

int FUN_141d04740(longlong *param_1,longlong *param_2)

{
  int iVar1;
  
  iVar1 = 1;
  if ((*(uint *)(*param_2 + 0x50) < *(uint *)(*param_1 + 0x50)) ||
     (iVar1 = -1, *(uint *)(*param_1 + 0x50) < *(uint *)(*param_2 + 0x50))) {
    return iVar1;
  }
  iVar1 = 1;
  if (*(float *)(*param_1 + 100) <= *(float *)(*param_2 + 100)) {
    iVar1 = -(uint)(*(float *)(*param_1 + 100) < *(float *)(*param_2 + 100));
  }
  return iVar1;
}

