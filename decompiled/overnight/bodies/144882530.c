/* 144882530 | Ghidra decompilation */

void FUN_144882530(undefined8 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined1 auStack_30 [16];
  
  uVar1 = *(undefined4 *)(param_1 + 1);
  uVar2 = *param_1;
  InitObject_VTable_14670d520_1400050a0(auStack_30,*(undefined4 *)((longlong)param_1 + 0xc),0);
  FUN_14315c830(auStack_30,uVar2,uVar1,param_2);
  return;
}

