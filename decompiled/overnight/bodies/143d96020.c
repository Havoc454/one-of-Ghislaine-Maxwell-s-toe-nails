/* 143d96020 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_1439d9ae0(void)

{
  undefined8 uVar1;
  uint uVar2;
  uint uVar3;
  undefined8 uVar4;
  uint uVar5;
  char cVar6;
  ulonglong uVar7;
  longlong lVar8;
  uint uVar10;
  int iVar9;
  undefined1 auVar11 [64];
  
  uVar4 = uRam000000014a94d9f0;
  if (((DAT_14abbe2e0 == '\0') && (cVar6 = FUN_144f7b6a0(), cVar6 == '\0')) &&
     (DAT_14abbe2e1 != '\x01')) {
    auVar11 = ZEXT464(_DAT_14abbef4c);
  }
  else {
    auVar11 = ZEXT864(0);
  }
  uVar2 = uRam000000014a226be4;
  if (uRam000000014a226be4 != 0) {
    do {
      uVar3 = uRam000000014a49c2f8;
      LOCK();
      UNLOCK();
      uVar10 = iRam000000014a21b760 + uRam000000014a49c2f8;
      if (uVar2 <= iRam000000014a21b760 + uRam000000014a49c2f8) {
        uVar10 = uVar2;
      }
      iVar9 = uVar10 - uRam000000014a49c2f8;
      uVar5 = uRam000000014a49c2f8 + iRam000000014a21b760;
      if (uRam000000014a49c2f8 <= uVar10 && iVar9 != 0) {
        uVar7 = (ulonglong)uRam000000014a49c2f8;
        uRam000000014a49c2f8 = uRam000000014a49c2f8 + iRam000000014a21b760;
        uVar1 = AddressAt_10_144e3bfa0(uVar4);
        lVar8 = uVar7 * 0x290 + 0x14a226bf0;
        do {
          FUN_144e74ba0(lVar8,auVar11._0_8_,uVar1);
          lVar8 = lVar8 + 0x290;
          iVar9 = iVar9 + -1;
          uVar5 = uRam000000014a49c2f8;
        } while (iVar9 != 0);
      }
      uRam000000014a49c2f8 = uVar5;
    } while (uVar3 < uVar2);
  }
  return;
}

