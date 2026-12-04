/* 14487bf80 | Ghidra decompilation */

void FUN_14487bf80(longlong *param_1)

{
  byte *pbVar1;
  longlong lVar2;
  undefined1 auStack_20 [8];
  undefined8 uStack_18;
  
  lVar2 = *param_1;
  pbVar1 = (byte *)(lVar2 + 0x20);
  *pbVar1 = *pbVar1 | 2;
  InitObject_VTable_14670d520_141091cd0(auStack_20);
  *(undefined8 *)(lVar2 + 0x30) = uStack_18;
  return;
}

