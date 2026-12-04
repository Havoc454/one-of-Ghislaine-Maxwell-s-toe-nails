/* 143dfd500 | Ghidra decompilation */

void FUN_143dfd500(longlong *param_1)

{
  double dVar1;
  ulonglong uVar2;
  
  dVar1 = (double)((undefined8 *)*param_1)[1];
  uVar2 = (ulonglong)dVar1;
  *(ulonglong *)param_1[1] =
       ((longlong)(dVar1 - 9.223372036854776e+18) & (longlong)uVar2 >> 0x3f | uVar2) +
       **(longlong **)*param_1;
  return;
}

