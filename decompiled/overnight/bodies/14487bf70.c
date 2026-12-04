/* 14487bf70 | Ghidra decompilation */

void FUN_14487bf70(longlong *param_1,undefined4 *param_2)

{
  longlong lVar1;
  undefined1 auStack_20 [8];
  undefined8 uStack_18;
  
  lVar1 = *param_1;
  *(byte *)(lVar1 + 0x20) = *(byte *)(lVar1 + 0x20) | 1;
  JumpTo_1400050a0_140073530(auStack_20,*param_2,param_2[1]);
  *(undefined8 *)(lVar1 + 0x30) = uStack_18;
  FUN_140522190(lVar1 + 0x28);
  FUN_14023e4d0(lVar1);
  return;
}

