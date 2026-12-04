/* 1438a82c0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1438a82c0(uint *param_1)

{
  byte bVar1;
  uint uVar2;
  bool bVar3;
  bool bVar4;
  longlong lVar5;
  longlong lVar6;
  ulonglong uVar7;
  longlong lVar8;
  undefined8 *puVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  longlong lVar16;
  ulonglong uStack_1e8;
  longlong *plStack_1d8;
  uint uStack_1d0;
  undefined8 auStack_1c8 [2];
  undefined8 uStack_1b8;
  longlong alStack_1b0 [20];
  undefined4 uStack_110;
  uint uStack_10c;
  byte abStack_108 [200];
  
  bVar1 = *(byte *)((longlong)param_1 + 5);
  lVar8 = (ulonglong)((*param_1 & 0x1ffff) * (int)_DAT_14abb6918[1]) + *_DAT_14abb6918;
  uVar15 = param_1[1];
  lVar5 = FUN_1403e6730(*(undefined4 *)(lVar8 + 0x9c));
  if (lVar5 == 0) {
    lVar5 = 0;
  }
  else {
    lVar5 = FUN_1403e6780(lVar5,0);
  }
  uStack_110 = 200;
  FUN_144f92f10(&uStack_1b8,lVar8);
  lVar6 = FUN_145042180(&uStack_1b8);
  if (lVar6 == 0) {
    puVar9 = &uStack_1b8;
  }
  else {
    uVar2 = *(uint *)(lVar6 + 0xc);
    lVar6 = FUN_144f92f40(uVar2,*(undefined8 *)(lVar6 + 0x10),*(undefined4 *)(lVar6 + 0x1c));
    if (uVar2 == 0) {
      uVar15 = 0;
    }
    else {
      uVar13 = 0;
      lVar16 = 8;
      do {
        _DAT_146df5b88 = (_DAT_146df5b88 & 0xffffffff) * 0x5cdcfaa7 + (_DAT_146df5b88 >> 0x20);
        uVar14 = (int)((float)(int)(((uint)bVar1 - (uint)(byte)uVar15) + 1) * 3.0517578e-05 *
                      (float)((uint)_DAT_146df5b88 & 0x7fff)) + (uint)(byte)uVar15;
        uVar12 = uVar2 - uVar13;
        if ((uVar14 & 0xff) + uVar13 <= uVar2) {
          uVar12 = uVar14;
        }
        *(char *)((longlong)alStack_1b0 + lVar16 + 0xa0) = (char)uVar12;
        uVar13 = (uVar12 & 0xff) + uVar13;
        if (uVar2 <= uVar13) {
          uVar15 = (int)lVar16 - 7;
          goto code_r0x000141e23bd6;
        }
        lVar16 = lVar16 + 1;
      } while (lVar16 != 0xd0);
      uVar15 = 200;
    }
code_r0x000141e23bd6:
    uStack_10c = uVar15;
    FUN_1450422a0(&uStack_1b8);
    FUN_141e23db0(abStack_108,abStack_108 + uVar15);
    uVar15 = uStack_10c;
    if ((1 < (ulonglong)uStack_10c) && (abStack_108[0] == 1)) {
      abStack_108[1] = abStack_108[1] + '\x01';
      Import_memmove_145f40570
                (abStack_108,abStack_108 + 1,
                 abStack_108 + ((ulonglong)uStack_10c - (longlong)(abStack_108 + 1)));
      uStack_10c = uVar15 - 1;
    }
    FUN_144f92f10(auStack_1c8,lVar8);
    lVar8 = FUN_1404df9f0(auStack_1c8);
    uStack_1b8 = 0x14;
    uVar15 = uStack_10c - 1;
    if (uVar15 != 0) {
      uStack_1e8 = 0;
      do {
        if (abStack_108[uStack_1e8] != 0) {
          bVar3 = false;
          iVar11 = *(int *)(lVar8 + 0xc) + -1;
          iVar10 = iVar11 - (uint)abStack_108[uStack_1e8];
          do {
            lVar16 = FUN_144f92f40(*(undefined4 *)(lVar8 + 0xc),*(undefined8 *)(lVar8 + 0x10),iVar11
                                  );
            if (lVar16 != 0) {
              bVar4 = lVar6 == lVar16;
              if (bVar3) {
                bVar4 = bVar3;
              }
              bVar3 = bVar4;
              uVar7 = (ulonglong)uStack_1b8._4_4_;
              uStack_1b8 = CONCAT44(uStack_1b8._4_4_ + 1,(undefined4)uStack_1b8);
              alStack_1b0[uVar7] = lVar16;
              FUN_1404dfa50(lVar8,lVar16);
              if (lVar5 != 0) {
                FUN_1409928d0(lVar5,lVar16,0);
              }
            }
            iVar11 = iVar11 + -1;
          } while (iVar10 < iVar11);
          if (1 < uStack_1b8._4_4_) {
            plStack_1d8 = alStack_1b0;
            lVar16 = 0;
            if (bVar3) {
              lVar16 = lVar6;
            }
            uStack_1d0 = uStack_1b8._4_4_;
            FUN_1438a7510(&plStack_1d8,lVar16);
            FUN_1403fe280(alStack_1b0[0],5,0);
          }
        }
        uStack_1b8 = uStack_1b8 & 0xffffffff;
        uStack_1e8 = uStack_1e8 + 1;
      } while (uStack_1e8 != uVar15);
    }
    puVar9 = auStack_1c8;
  }
  FUN_1450422a0(puVar9);
  return;
}

