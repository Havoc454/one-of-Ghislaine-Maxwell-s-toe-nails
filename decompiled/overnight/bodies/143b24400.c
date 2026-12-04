/* 143b24400 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_143b24400(void)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined8 uVar4;
  longlong lVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  
  uVar2 = _DAT_14a4a0444;
  if (_DAT_14a4a0440 <= _DAT_14a4a0444 && -1 < (int)_DAT_14a4a0440) {
    lVar5 = lRam000000014926a990;
    uVar3 = uRam000000014926a988;
    uVar7 = _DAT_14a4a0440;
    iVar6 = iRam000000014926a99c;
    do {
      uVar8 = uVar3;
      if (iVar6 + uVar7 < uVar3) {
        uVar8 = 0;
      }
      uVar8 = *(uint *)(lVar5 + (ulonglong)((iVar6 - uVar8) + uVar7) * 4);
      if (uVar8 != 0x1ffff) {
        uVar1 = *(uint *)(_DAT_14abbe2e8[5] + (ulonglong)(uVar8 & 0x1ffff) * 4);
        if ((((~uVar1 & *(uint *)(_DAT_14abbe2e8 + 6)) == 0) &&
            ((uVar1 & 0x7fe0000) == (uVar8 & 0xfffe0000))) && (*_DAT_14abbe2e8 != 0)) {
          uVar4 = AddressAt_10_144e3bfa0
                            (*_DAT_14abbe2e8 +
                             (ulonglong)((uVar8 & 0x1ffff) * (int)_DAT_14abbe2e8[1]));
          lVar5 = JumpTo_144e8f440_144e8f430(uVar4,uRam00000001492d79dc);
          if (lVar5 != 0) {
            return 1;
          }
          lVar5 = lRam000000014926a990;
          uVar3 = uRam000000014926a988;
          iVar6 = iRam000000014926a99c;
        }
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 <= uVar2);
  }
  return 0;
}

