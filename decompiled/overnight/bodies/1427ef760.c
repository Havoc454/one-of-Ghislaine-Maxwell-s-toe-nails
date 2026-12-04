/* 1427ef760 | Ghidra decompilation */

void FUN_1427ef760(undefined8 param_1,longlong param_2)

{
  ushort uVar1;
  longlong lVar2;
  longlong lVar3;
  undefined8 uVar4;
  longlong lVar5;
  undefined8 uStack_30;
  
  JumpTo_144ec8b60_144ec8b40();
  uVar4 = ReadGlobalU64_1478aeed0_141601b80();
  FUN_1427ef880(uVar4,*(undefined4 *)(param_2 + 0xc));
  uVar1 = *(ushort *)(param_2 + 0x18);
  if (uVar1 != 0) {
    lVar2 = *(longlong *)(param_2 + 0x10);
    lVar5 = 0;
    do {
      lVar3 = *(longlong *)(lVar2 + lVar5);
      if (lVar3 != 0) {
        FUN_1457a9180(*(undefined8 *)(lVar3 + 8));
        FreeGameMemory(lVar3,0x10);
      }
      lVar5 = lVar5 + 8;
    } while ((ulonglong)uVar1 * 8 != lVar5);
  }
  uVar1 = *(ushort *)(param_2 + 0x28);
  if (uVar1 != 0) {
    lVar2 = *(longlong *)(param_2 + 0x20);
    lVar5 = 0;
    do {
      lVar3 = *(longlong *)(lVar2 + lVar5);
      if (lVar3 != 0) {
        FUN_1427ef770(lVar3);
        FreeGameMemory(lVar3,0x40);
      }
      lVar5 = lVar5 + 8;
    } while ((ulonglong)uVar1 * 8 != lVar5);
  }
  if (*(short *)(param_2 + 0x2a) != 0) {
    lVar2 = *(longlong *)(param_2 + 0x20);
    FUN_144fc9930(&uStack_30,0);
    if (lVar2 != 0) {
      FreeGameMemory(lVar2);
    }
    FUN_144fd9d80(uStack_30);
  }
  if (*(short *)(param_2 + 0x1a) != 0) {
    lVar2 = *(longlong *)(param_2 + 0x10);
    FUN_144fc9930(&uStack_30,0);
    if (lVar2 != 0) {
      FreeGameMemory(lVar2);
    }
    FUN_144fd9d80(uStack_30);
  }
  return;
}

