/* 14499c7c0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_14499c7c0(uint *param_1)

{
  uint uVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  uint uVar7;
  
  uVar1 = *param_1;
  if (uVar1 != 0x1ffff) {
    uVar7 = *(uint *)(_DAT_14abbe8c8[5] + (ulonglong)(uVar1 & 0x1ffff) * 4);
    if ((((~uVar7 & *(uint *)(_DAT_14abbe8c8 + 6)) == 0) &&
        (uVar7 = uVar7 & 0x7fe0000, uVar7 == (uVar1 & 0xfffe0000))) && (*_DAT_14abbe8c8 != 0)) {
      lVar2 = FUN_140830a10(*_DAT_14abbe8c8 +
                            (ulonglong)((uVar1 & 0x1ffff) * (int)_DAT_14abbe8c8[1]),_DAT_14abbe8c8,
                            uVar7,0);
      if ((byte)(*(char *)(lVar2 + 0xfa) - 0xdU) < 2) {
        lVar3 = FUN_144e2a320(*(undefined4 *)(lVar2 + 0x9c));
        if (*(longlong *)(lVar3 + 0x28) != 0) {
          return;
        }
      }
      FUN_143832c60(lVar2);
      lVar3 = lVar2;
      do {
        lVar4 = FUN_140c45dd0(lVar3);
        if (lVar4 != 0) {
          FUN_143127ff0(lVar4);
        }
        lVar4 = FUN_1405ef460(*(undefined4 *)(lVar3 + 0x9c));
        FUN_143d0ff40(lVar4);
        lVar3 = *(longlong *)(lVar4 + 0x28);
        FUN_141a012f0(lVar4,*(undefined8 *)(lVar4 + 0x20));
        FUN_141a01300(lVar4,lVar3);
      } while (lVar3 != 0);
      lVar3 = FUN_140830a60(*(undefined4 *)(lVar2 + 0x9c));
      if (lVar3 == 0) {
        return;
      }
      uVar5 = FUN_1406ca320(lVar2);
      lVar2 = lVar3;
      if (uVar5 != (*(ulonglong *)(lVar3 + 8) & 0xfffffffffffffff0)) {
        FUN_143d12610(uVar5,lVar3);
        lVar2 = FUN_140830b10(*(undefined4 *)(uVar5 + 0x9c));
      }
      FUN_143d132e0(lVar2,lVar3);
      uVar6 = *(ulonglong *)(lVar3 + 8) & 0xfffffffffffffff0;
      if (uVar5 != uVar6) {
        JumpTo_14589d5d0_14589d5c0(*(undefined4 *)(uVar6 + 0x9c));
        FUN_141a01350(*(ulonglong *)(lVar2 + 8),*(ulonglong *)(lVar2 + 8) & 0xfffffffffffffff0);
      }
      *(uint *)(lVar2 + 0xb4) = *(uint *)(lVar2 + 0xb4) | 0x1ffff;
      return;
    }
  }
  return;
}

