/* 143b24050 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_143b24050(void)

{
  undefined4 uVar1;
  uint uVar2;
  longlong lVar3;
  int iVar4;
  uint uVar5;
  longlong *plVar6;
  char cVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  
  plVar6 = _DAT_14abbe2e8;
  uVar5 = _DAT_14a4a0444;
  iVar4 = iRam000000014926a99c;
  lVar3 = lRam000000014926a990;
  uVar2 = uRam000000014926a988;
  uVar10 = _DAT_14a4a0440;
  if (_DAT_14a4a0440 <= _DAT_14a4a0444 && -1 < (int)_DAT_14a4a0440) {
    do {
      uVar8 = uVar2;
      if (iVar4 + uVar10 < uVar2) {
        uVar8 = 0;
      }
      uVar8 = *(uint *)(lVar3 + (ulonglong)((iVar4 + uVar10) - uVar8) * 4);
      if (uVar8 != 0x1ffff) {
        uVar9 = *(uint *)(plVar6[5] + (ulonglong)(uVar8 & 0x1ffff) * 4);
        if ((((~uVar9 & *(uint *)(plVar6 + 6)) == 0) &&
            (uVar9 = uVar9 & 0x7fe0000, uVar9 == (uVar8 & 0xfffe0000))) && (*plVar6 != 0)) {
          uVar1 = *(undefined4 *)(*plVar6 + 0x9c + (ulonglong)((uVar8 & 0x1ffff) * (int)plVar6[1]));
          cVar7 = FUN_145000840(uVar1,uVar9,0);
          if (cVar7 != '\0') {
            return 1;
          }
          cVar7 = FUN_144fdde80(uVar1);
          if (cVar7 != '\0') {
            return 1;
          }
        }
      }
      uVar10 = uVar10 + 1;
    } while (uVar10 <= uVar5);
  }
  return 0;
}

