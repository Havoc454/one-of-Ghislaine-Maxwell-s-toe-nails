/* 143dfc840 | Ghidra decompilation */

void FUN_143dfc840(undefined8 *param_1)

{
  ulonglong uVar1;
  
  uVar1 = SUB168(SEXT816(**(longlong **)*param_1 / 3600000) * SEXT816(0x2aaaaaaaaaaaaaab),8);
  *(ulonglong *)param_1[1] =
       **(longlong **)*param_1 / 3600000 + ((uVar1 >> 2) - ((longlong)uVar1 >> 0x3f)) * -0x18;
  return;
}

