/* 14209dfb0 | Ghidra decompilation */

void FUN_14209dfb0(longlong *param_1)

{
  longlong lVar1;
  longlong *plVar2;
  
  param_1 = (longlong *)*param_1;
  lVar1 = param_1[2];
  plVar2 = (longlong *)*param_1;
  *plVar2 = param_1[1];
  plVar2[1] = lVar1;
  return;
}

