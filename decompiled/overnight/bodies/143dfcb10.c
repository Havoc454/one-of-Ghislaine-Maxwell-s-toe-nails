/* 143dfcb10 | Ghidra decompilation */

void FUN_143dfcb10(undefined8 *param_1)

{
  longlong lVar1;
  
  lVar1 = -**(longlong **)*param_1;
  if (lVar1 < 0) {
    lVar1 = **(longlong **)*param_1;
  }
  *(longlong *)param_1[1] = lVar1;
  return;
}

