/* 1437bdc80 | Ghidra decompilation */

void FUN_1437bdc80(longlong *param_1,undefined4 *param_2)

{
  longlong lVar1;
  undefined1 auStack_20 [8];
  undefined8 uStack_18;
  
  lVar1 = *param_1;
  JumpTo_1400050a0_140073530(auStack_20,*param_2,param_2[1]);
  *(undefined8 *)(lVar1 + 0x10) = uStack_18;
  lVar1 = lVar1 + 8;
  FUN_140522190(lVar1);
  FUN_1405222d0(lVar1);
  return;
}

