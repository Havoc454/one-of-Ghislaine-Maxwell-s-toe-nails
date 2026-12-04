/* 14487ac70 | Ghidra decompilation */

void FUN_14487ac70(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lStack_20;
  
  lVar1 = *param_1;
  lVar2 = FUN_1413975d0(*(undefined4 *)(lVar1 + 0x128));
  if (lVar2 != 0) {
    JumpTo_140d85900_140d858d0
              (*(undefined8 *)(*(longlong *)(lVar1 + 8) + 0x68),*(undefined8 *)(lVar2 + 0x18));
    FUN_145bdf1a0(lVar1,lVar2 + 0x18);
    lVar3 = FUN_144f93d60(*(undefined4 *)(lVar2 + 0x24),*(undefined8 *)(lVar2 + 0x28),10);
    lStack_20 = lVar3;
    lVar4 = FUN_144f93d60(*(undefined4 *)(*(longlong *)(lVar1 + 8) + 0x74),
                          *(undefined8 *)(*(longlong *)(lVar1 + 8) + 0x78),10);
    if ((lVar3 != 0) && (lVar4 != 0)) {
      JumpTo_141ddd890_145bdf190(lVar4,lVar3);
      FUN_141ddd900(*(undefined8 *)(lVar1 + 0x48),&lStack_20);
    }
    FUN_140f139d0(lVar2);
  }
  return;
}

