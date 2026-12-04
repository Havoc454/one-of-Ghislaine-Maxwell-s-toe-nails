/* 144bbbc10 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_144bbbc10(longlong *param_1)

{
  uint *puVar1;
  longlong lVar2;
  uint uVar3;
  uint uVar4;
  longlong lVar5;
  uint *puVar6;
  uint *puVar7;
  uint *puVar8;
  ulonglong uVar9;
  uint *puVar10;
  longlong lVar11;
  
  puVar6 = puRam000000014a95e0a0;
  lVar5 = *param_1;
  uVar9 = (ulonglong)uRam000000014a95e09c;
  puVar1 = puRam000000014a95e0a0 + uVar9;
  puVar7 = puRam000000014a95e0a0;
  if (uVar9 == 0) {
code_r0x000144bbbea2:
    if (puVar7 != puVar1) {
      puVar6 = puRam000000014a95e0a0 + uRam000000014a95e09c;
      if (puVar1 != puVar6) {
        puVar8 = puVar1;
        puVar10 = puVar7;
        do {
          uVar3 = *puVar8;
          puVar8 = puVar8 + 1;
          *puVar10 = uVar3;
          puVar10 = puVar10 + 1;
        } while (puVar8 != puVar6);
      }
      uRam000000014a95e09c =
           uRam000000014a95e09c - (int)((ulonglong)((longlong)puVar1 - (longlong)puVar7) >> 2);
    }
  }
  else {
    lVar11 = -4;
    do {
      uVar3 = *puVar7;
      if (uVar3 == 0x1ffff) {
code_r0x000144bbbe33:
        if (puVar7 + 1 != puVar1) {
          lVar11 = -lVar11;
          do {
            uVar3 = *(uint *)((longlong)puVar6 + lVar11);
            if (uVar3 != 0x1ffff) {
              uVar4 = *(uint *)(_DAT_14abb6918[5] + (ulonglong)(uVar3 & 0x1ffff) * 4);
              if ((((~uVar4 & *(uint *)(_DAT_14abb6918 + 6)) == 0) &&
                  ((uVar4 & 0x7fe0000) == (uVar3 & 0xfffe0000))) &&
                 ((*_DAT_14abb6918 != 0 &&
                  (*_DAT_14abb6918 + (ulonglong)((uVar3 & 0x1ffff) * (int)_DAT_14abb6918[1]) !=
                   lVar5)))) {
                *puVar7 = uVar3;
                puVar7 = puVar7 + 1;
              }
            }
            lVar11 = lVar11 + 4;
          } while (uVar9 * 4 != lVar11);
        }
        goto code_r0x000144bbbea2;
      }
      uVar4 = *(uint *)(_DAT_14abb6918[5] + (ulonglong)(uVar3 & 0x1ffff) * 4);
      if (((((~uVar4 & *(uint *)(_DAT_14abb6918 + 6)) != 0) ||
           ((uVar4 & 0x7fe0000) != (uVar3 & 0xfffe0000))) || (*_DAT_14abb6918 == 0)) ||
         (*_DAT_14abb6918 + (ulonglong)((uVar3 & 0x1ffff) * (int)_DAT_14abb6918[1]) == lVar5))
      goto code_r0x000144bbbe33;
      lVar2 = uVar9 * 4 + -4 + lVar11;
      puVar7 = puVar7 + 1;
      lVar11 = lVar11 + -4;
    } while (lVar2 != -4);
  }
  return;
}

