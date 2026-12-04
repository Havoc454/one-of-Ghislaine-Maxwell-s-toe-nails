/* 1433c2960 | Ghidra decompilation */

undefined8 FUN_1433c2960(longlong *param_1,longlong param_2,ulonglong param_3)

{
  longlong lVar1;
  ulonglong uVar2;
  char cVar3;
  uint uVar4;
  longlong lVar5;
  uint uVar6;
  undefined8 uVar7;
  undefined1 auStack_68 [64];
  
  lVar1 = *param_1;
  if (*(longlong *)(lVar1 + 0x10) != param_2) {
    return 1;
  }
  uVar7 = 0;
  if (((int)param_3 != 0) && (*(longlong *)(lVar1 + 0x750) == 0)) {
    uVar4 = *(uint *)(lVar1 + 0x75c);
    if ((ulonglong)uVar4 != 0) {
      lVar5 = 0;
      do {
        uVar2 = *(ulonglong *)(*(longlong *)(*(longlong *)(lVar1 + 0x760) + lVar5) + 0x90);
        if ((int)uVar2 == (int)param_3 && (uVar2 ^ param_3) >> 0x20 == 0) {
          return 1;
        }
        lVar5 = lVar5 + 8;
      } while ((ulonglong)uVar4 * 8 != lVar5);
    }
    uVar6 = *(uint *)(lVar1 + 0x758);
    if (uVar6 < 0x10) {
      FUN_1458b8510();
      uVar6 = *(uint *)(lVar1 + 0x758);
      uVar4 = *(uint *)(lVar1 + 0x75c);
    }
    uVar7 = 1;
    if (uVar4 != uVar6) {
      AcquireRecursiveGameLock(0x1499ff3c0);
      if ((*(int *)(lRam00000001499fee78 + 0xc) == *(int *)(lRam00000001499fee78 + 0x10)) ||
         (lVar5 = FUN_141bced70(), lVar5 == 0)) {
        FUN_144d9dab0(0x1499ff3c0);
        uVar7 = 0;
      }
      else {
        InitObject_VTable_1465b26a0_141bced00(lVar5);
        FUN_144d9dab0(0x1499ff3c0);
        FUN_1408fd640(lVar1,auStack_68,*(undefined8 *)(lVar1 + 0x10));
        FUN_141bcee00(lVar5,param_3,*(undefined8 *)(lVar1 + 0x10),auStack_68);
        cVar3 = FUN_145416890(lVar1 + 0x380);
        if (cVar3 != '\0') {
          FUN_140e40da0(lVar1,lVar5);
        }
        *(byte *)(lVar1 + 0xb74) = *(byte *)(lVar1 + 0xb74) | 0x40;
        *(byte *)(lVar5 + 0x284) = *(byte *)(lVar5 + 0x284) & 0xe7 | 8;
        uVar4 = *(uint *)(lVar1 + 0x75c);
        *(uint *)(lVar1 + 0x75c) = uVar4 + 1;
        *(longlong *)(*(longlong *)(lVar1 + 0x760) + (ulonglong)uVar4 * 8) = lVar5;
      }
    }
  }
  return uVar7;
}

