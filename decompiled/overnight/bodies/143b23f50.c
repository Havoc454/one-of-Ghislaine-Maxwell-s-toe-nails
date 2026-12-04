/* 143b23f50 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_143b23f50(void)

{
  uint uVar1;
  longlong lVar2;
  int iVar3;
  uint uVar4;
  longlong *plVar5;
  char cVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  
  plVar5 = _DAT_14abbe2e8;
  uVar4 = _DAT_14a4a0444;
  iVar3 = iRam000000014926a99c;
  lVar2 = lRam000000014926a990;
  uVar1 = uRam000000014926a988;
  uVar9 = _DAT_14a4a0440;
  if (_DAT_14a4a0440 <= _DAT_14a4a0444 && -1 < (int)_DAT_14a4a0440) {
    do {
      uVar7 = uVar1;
      if (iVar3 + uVar9 < uVar1) {
        uVar7 = 0;
      }
      uVar7 = *(uint *)(lVar2 + (ulonglong)((iVar3 + uVar9) - uVar7) * 4);
      if (uVar7 != 0x1ffff) {
        uVar8 = *(uint *)(plVar5[5] + (ulonglong)(uVar7 & 0x1ffff) * 4);
        if (((((~uVar8 & *(uint *)(plVar5 + 6)) == 0) &&
             (uVar8 = uVar8 & 0x7fe0000, uVar8 == (uVar7 & 0xfffe0000))) && (*plVar5 != 0)) &&
           (cVar6 = FUN_144efd170(*(undefined4 *)
                                   (*plVar5 + 0x9c + (ulonglong)((uVar7 & 0x1ffff) * (int)plVar5[1])
                                   ),uVar8,0), cVar6 != '\0')) {
          return 1;
        }
      }
      uVar9 = uVar9 + 1;
    } while (uVar9 <= uVar4);
  }
  return 0;
}

