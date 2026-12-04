/* 141d04770 | Ghidra decompilation */

int FUN_141d04770(longlong *param_1,longlong *param_2)

{
  int iVar1;
  
  iVar1 = 1;
  if (*(float *)(*param_1 + 100) <= *(float *)(*param_2 + 100)) {
    iVar1 = -(uint)(*(float *)(*param_1 + 100) < *(float *)(*param_2 + 100));
  }
  return iVar1;
}

