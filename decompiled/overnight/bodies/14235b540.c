/* 14235b540 | Ghidra decompilation */

int FUN_14235b540(longlong *param_1,longlong *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  iVar1 = 0;
  if ((param_1 != (longlong *)0x0) && (*param_1 != 0)) {
    iVar1 = *(int *)(*param_1 + 0x48);
  }
  if ((param_2 != (longlong *)0x0) && (*param_2 != 0)) {
    iVar2 = *(int *)(*param_2 + 0x48);
  }
  return iVar1 - iVar2;
}

