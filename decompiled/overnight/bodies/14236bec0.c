/* 14236bec0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_14236bec0(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  undefined4 uVar4;
  uint uVar5;
  longlong lVar6;
  undefined8 uVar7;
  longlong lVar8;
  
  uVar5 = *param_1;
  uVar2 = param_1[2];
  if (uVar5 != 0x1ffff) {
    uVar1 = *(uint *)(_DAT_14abb6918[5] + (ulonglong)(uVar5 & 0x1ffff) * 4);
    if ((((~uVar1 & *(uint *)(_DAT_14abb6918 + 6)) == 0) &&
        ((uVar1 & 0x7fe0000) == (uVar5 & 0xfffe0000))) && (*_DAT_14abb6918 != 0)) {
      lVar8 = *_DAT_14abb6918 + (ulonglong)((uVar5 & 0x1ffff) * (int)_DAT_14abb6918[1]);
      uVar4 = *(undefined4 *)(lVar8 + 0x9c);
      cVar3 = FUN_144da28f0(uVar4);
      if (cVar3 != '\0') {
        FUN_142d55c80(lVar8,uVar2);
        uVar4 = *(undefined4 *)(lVar8 + 0x9c);
      }
      lVar8 = FUN_140d01e10(uVar4);
      if (lVar8 != 0) {
        lVar6 = FUN_140081740();
        uVar4 = ReadGlobalU32_14a955174_144fd53c0();
        uVar5 = FUN_144dc06d0(*(undefined4 *)(lVar6 + 0x1b4),uVar4);
        if (0x240c83ff < uVar5) {
          uVar7 = FUN_1410a9d40(lVar8,uVar2);
          cVar3 = FUN_140887bf0(uVar7);
          if (cVar3 != '\0') {
            uVar4 = ReadGlobalU32_14a955174_144fd53c0();
            *(undefined4 *)(lVar6 + 0x1b4) = uVar4;
          }
        }
        return;
      }
    }
  }
  return;
}

