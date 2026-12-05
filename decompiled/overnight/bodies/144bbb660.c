/* 144bbb660 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_144bbb660(longlong *param_1)

{
  uint *puVar1;
  longlong lVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  undefined8 uVar6;
  longlong lVar7;
  uint *puVar8;
  uint *puVar9;
  uint *puVar10;
  ulonglong uVar11;
  longlong lVar12;
  uint *puVar13;
  undefined *puStack_40;
  undefined1 auStack_38 [16];
  
  lVar2 = *param_1;
  uVar11 = (ulonglong)uRam000000014a95e09c;
  puVar1 = puRam000000014a95e0a0 + uVar11;
  puVar9 = puRam000000014a95e0a0;
  if (uVar11 == 0) {
code_r0x000144bbc0dd:
    if (puVar9 != puVar1) {
      puVar8 = puRam000000014a95e0a0 + uRam000000014a95e09c;
      if (puVar1 != puVar8) {
        puVar10 = puVar1;
        puVar13 = puVar9;
        do {
          uVar5 = *puVar10;
          puVar10 = puVar10 + 1;
          *puVar13 = uVar5;
          puVar13 = puVar13 + 1;
        } while (puVar10 != puVar8);
      }
      uRam000000014a95e09c =
           uRam000000014a95e09c - (int)((ulonglong)((longlong)puVar1 - (longlong)puVar9) >> 2);
    }
  }
  else {
    uVar5 = (uint)((ulonglong)(lVar2 - *_DAT_14abb6918) / (ulonglong)*(uint *)(_DAT_14abb6918 + 1))
            & 0x1ffff;
    lVar12 = uVar11 * 4;
    lVar7 = 0;
    do {
      if (*(uint *)((longlong)puRam000000014a95e0a0 + lVar7) ==
          (*(uint *)(_DAT_14abb6918[5] + (ulonglong)uVar5 * 4) & 0xfffe0000 | uVar5)) {
        return;
      }
      lVar7 = lVar7 + 4;
    } while (lVar12 != lVar7);
    puVar8 = puRam000000014a95e0a0;
    if (*_DAT_14abb6918 == 0) {
code_r0x000144bbc082:
      while (puVar8 = puVar8 + 1, puVar8 != puVar1) {
        uVar5 = *puVar8;
        if (((uVar5 != 0x1ffff) &&
            (uVar4 = *(uint *)(_DAT_14abb6918[5] + (ulonglong)(uVar5 & 0x1ffff) * 4),
            (~uVar4 & *(uint *)(_DAT_14abb6918 + 6)) == 0)) &&
           (((uVar4 & 0x7fe0000) == (uVar5 & 0xfffe0000) && (*_DAT_14abb6918 != 0)))) {
          *puVar9 = uVar5;
          puVar9 = puVar9 + 1;
        }
      }
      goto code_r0x000144bbc0dd;
    }
    do {
      uVar5 = *puVar9;
      puVar8 = puVar9;
      if (((uVar5 == 0x1ffff) ||
          (uVar4 = *(uint *)(_DAT_14abb6918[5] + (ulonglong)(uVar5 & 0x1ffff) * 4),
          (~uVar4 & *(uint *)(_DAT_14abb6918 + 6)) != 0)) ||
         ((uVar4 & 0x7fe0000) != (uVar5 & 0xfffe0000))) goto code_r0x000144bbc082;
      puVar9 = puVar9 + 1;
      lVar12 = lVar12 + -4;
    } while (lVar12 != 0);
  }
  puStack_40 = &UNK_144bbc139;
  lVar7 = FUN_144db7b80(*(undefined4 *)(lVar2 + 0x9c));
  if ((lVar7 == 0) || ((*(byte *)(lVar7 + 0x14) & 4) == 0)) {
    puStack_40 = &UNK_144bbc14c;
    cVar3 = FUN_144bbc1c0(lVar2);
    if (cVar3 == '\0') {
code_r0x0001414fd560:
      lVar7 = FUN_1414fd5e0();
      uVar5 = *(uint *)(lVar7 + 0x30);
      lVar7 = FUN_1451e6790(*(undefined4 *)(lVar2 + 0x9c));
      if (lVar7 == 0) {
        uVar6 = 0;
      }
      else {
        uVar6 = FUN_14146d7d0(*(undefined8 *)(lVar7 + 0x10));
      }
      uVar4 = 0xa7c6fe59;
      if (uVar5 != 0) {
        uVar4 = uVar5;
      }
      puStack_40 = (undefined *)((ulonglong)uVar4 << 0x20);
      FUN_1450e1440(auStack_38,0);
      FUN_1414fd760(lVar2,uVar6,&puStack_40,0,0);
      return;
    }
    puStack_40 = &UNK_144bbc158;
    cVar3 = FUN_1419788f0(lVar2);
    if (cVar3 != '\0') {
      if (iRam000000014a95e090 == 1) goto code_r0x0001414fd560;
      puStack_40 = &UNK_144bbc19f;
      FUN_1414fd560((ulonglong)((*puRam000000014a95e0a0 & 0x1ffff) * (int)_DAT_14abb6918[1]) +
                    *_DAT_14abb6918,0,0);
    }
    puStack_40 = &UNK_144bbc1b3;
    FUN_1401898e0(0x14a95e098);
  }
  return;
}

