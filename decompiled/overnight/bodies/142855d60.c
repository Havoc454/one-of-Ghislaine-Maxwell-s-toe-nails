/* 142855d60 | Ghidra decompilation */

/* WARNING: Removing unreachable block (ram,0x0001416fe01d) */
/* WARNING: Removing unreachable block (ram,0x000141a60593) */
/* WARNING: Removing unreachable block (ram,0x000141a6059b) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_142855d60(uint *param_1)

{
  longlong *plVar1;
  undefined8 *puVar2;
  ushort uVar3;
  longlong lVar4;
  undefined1 auVar5 [32];
  byte bVar6;
  char cVar7;
  short sVar8;
  uint uVar9;
  undefined4 uVar10;
  longlong lVar11;
  undefined8 uVar12;
  longlong lVar13;
  int iVar14;
  ulonglong uVar15;
  int iVar16;
  ulonglong uVar17;
  uint uVar18;
  longlong lVar19;
  uint auStack_198 [2];
  longlong lStack_190;
  uint uStack_184;
  uint *puStack_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined1 auStack_108 [72];
  undefined4 uStack_c0;
  undefined8 uStack_b0;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined8 uStack_98;
  undefined *puStack_60;
  undefined4 uStack_38;
  uint uStack_34;
  
  uVar9 = *param_1;
  if (uVar9 == 0x1ffff) {
    return;
  }
  uVar18 = *(uint *)(_DAT_14a9ec8f0[5] + (ulonglong)(uVar9 & 0x1ffff) * 4);
  if (0x1ffff < (uVar9 ^ uVar18)) {
    return;
  }
  if ((uVar18 & *(uint *)(_DAT_14a9ec8f0 + 6)) != *(uint *)(_DAT_14a9ec8f0 + 6)) {
    return;
  }
  if (*_DAT_14a9ec8f0 == 0) {
    return;
  }
  lVar4 = *(longlong *)
           (*_DAT_14a9ec8f0 + 0x40 + (ulonglong)((uVar9 & 0x1ffff) * (int)_DAT_14a9ec8f0[1]));
  if (lVar4 == 0) {
    return;
  }
  lVar11 = *(longlong *)(lVar4 + 0xb0);
  if (lVar11 == 0) {
    return;
  }
  if ((lVar11 != 0) && ((*(uint *)(lVar11 + 0xe8) & 0x3c0000) == 0x100000)) {
    if (*(int *)(lVar4 + 0x30) == 2) {
      puStack_60 = &UNK_1416fddc0;
      lVar11 = FUN_1408a1820(*(undefined4 *)(lVar11 + 0x9c));
      if (lVar11 != 0) {
        puStack_60 = &UNK_1416fddcd;
        FUN_1416fe050(lVar11);
      }
    }
    else if (*(int *)(lVar4 + 0x30) == 1) {
      puStack_60 = &UNK_1416fde7d;
      lVar11 = FUN_141b46bf0();
      if (lVar11 != 0) {
        do {
          uVar10 = *(undefined4 *)(lVar11 + 0x9c);
          puStack_60 = &UNK_1416fde96;
          lVar19 = FUN_1408a1820(uVar10);
          if (lVar19 != 0) {
            puStack_60 = &UNK_1416fdea3;
            FUN_1416fe050(lVar19);
            uVar10 = *(undefined4 *)(lVar11 + 0x9c);
          }
          puStack_60 = &UNK_1416fdeb0;
          lVar11 = FUN_144e2a320(uVar10);
        } while ((lVar11 != 0) && (lVar11 = *(longlong *)(lVar11 + 0x28), lVar11 != 0));
      }
    }
  }
  plVar1 = (longlong *)(lVar4 + 0xb0);
  puStack_60 = &UNK_1416fdde1;
  lVar11 = FUN_144fdec90(*(undefined8 *)(*(longlong *)(lVar4 + 0x20) + 0x38));
  if (lVar11 != 0) {
    puStack_60 = &UNK_1416fde3d;
    lVar11 = FUN_144dd7540(*(undefined4 *)(lVar11 + 0x9c));
    if ((lVar11 != 0) && (*plVar1 == *(longlong *)(lVar11 + 0x898))) {
      if ((*(longlong *)(lVar11 + 0x898) != 0) && ((*(uint *)(lVar11 + 0x10) & 0x20) != 0)) {
        puStack_60 = &UNK_1416fe03f;
        FUN_14078d0c0(lVar11,0x400000010);
      }
      puStack_60 = &UNK_1416fde6a;
      FUN_1414ab410(lVar11,0);
    }
  }
  puStack_60 = &UNK_1416fddf1;
  FUN_14546b690(plVar1);
  if (*(longlong *)(lVar4 + 0xc0) != 0) {
    puStack_60 = &UNK_1416fdeda;
    AcquireRecursiveGameLock(0x14abbf350);
    if (*(longlong *)(lVar4 + 0xc0) != 0) {
      puStack_60 = &UNK_1416fdeea;
      FUN_1452dfd90();
    }
    *(longlong *)(lVar4 + 0xc0) = 0;
    puStack_60 = &UNK_1416fdefd;
    FUN_144d9dab0(0x14abbf350);
  }
  lVar11 = *plVar1;
  if (lVar11 != 0) {
    iVar16 = 2 - (uint)((byte)(*(char *)(lVar11 + 0xfa) - 0xcU) < 3);
    *(int *)(lVar4 + 0x30) = iVar16;
    *(undefined4 *)(lVar4 + 0x3c) = 0x3fffff;
    *(undefined4 *)(lVar4 + 0x4c) = 0;
    if (*(longlong *)(lVar4 + 0x50) != 0) {
      puStack_60 = &UNK_1416fdf35;
      FreeGameMemory();
      iVar16 = *(int *)(lVar4 + 0x30);
      lVar11 = *(longlong *)(lVar4 + 0xb0);
    }
    *(undefined8 *)(lVar4 + 0x50) = 0;
    *(undefined4 *)(lVar4 + 0x48) = 0;
    *(undefined1 *)(lVar4 + 0x38) = 0xff;
    if (iVar16 == 2) {
      *(undefined4 *)(lVar4 + 0x3c) = *(undefined4 *)(*(longlong *)(lVar11 + 0x20) + 0x5c);
      return;
    }
    puStack_60 = &UNK_1416fdf79;
    lVar11 = FUN_144db6340(*(undefined4 *)(lVar11 + 0x9c));
    uVar17 = (ulonglong)*(byte *)(lVar11 + 0x18);
    *(byte *)(lVar4 + 0x38) = *(byte *)(lVar11 + 0x18);
    if (uVar17 == 0xff) {
      return;
    }
    if (*(short *)(lRam000000014a4a03d0 + 0x28 + uVar17 * 0x48) == 0) {
      return;
    }
    plVar1 = (longlong *)(lRam000000014a4a03d0 + 0x20 + uVar17 * 0x48);
    puStack_60 = &UNK_1416fdfab;
    FUN_140c10e10(lVar4 + 0x48);
    uVar3 = *(ushort *)(plVar1 + 1);
    if (uVar3 == 0) {
      return;
    }
    lVar11 = *plVar1;
    lVar19 = 0;
    do {
      _uStack_38 = CONCAT44(0x3fffff,uStack_38);
      puStack_60 = &UNK_1416fdfdd;
      FUN_1400bf810(*(undefined8 *)(lVar11 + lVar19),&uStack_34,0);
      if ((~uStack_34 & 0x3fffff) != 0) {
        uVar9 = *(uint *)(lVar4 + 0x4c);
        lVar13 = *(longlong *)(lVar4 + 0x50);
        *(uint *)(lVar4 + 0x4c) = uVar9 + 1;
        if (lVar13 != 0) {
          *(undefined4 *)(lVar13 + (ulonglong)uVar9 * 4) = 0x3fffff;
        }
        *(uint *)(lVar13 + (ulonglong)uVar9 * 4) = uStack_34;
      }
      lVar19 = lVar19 + 0x28;
    } while ((ulonglong)uVar3 * 0x28 != lVar19);
    return;
  }
  puStack_60 = &UNK_1416fde13;
  FUN_1413b17e0(lVar4);
  *(undefined8 *)(lVar4 + 0x98) = 0xffffffffffffffff;
  *(undefined8 *)(lVar4 + 0xa0) = 0xffffffff003fffff;
  *(undefined4 *)(lVar4 + 0xa8) = 0xffffffff;
  *(byte *)(lVar4 + 0x105) = *(byte *)(lVar4 + 0x105) & 0xef;
  *(undefined4 *)(lVar4 + 0x34) = 2;
  *(undefined1 *)(lVar4 + 0x39) = 0xff;
  *(undefined4 *)(lVar4 + 0x80) = 0x3fffff;
  *(undefined4 *)(lVar4 + 0x8c) = 0;
  if (*(longlong *)(lVar4 + 0x90) != 0) {
    FreeGameMemory();
  }
  *(undefined8 *)(lVar4 + 0x90) = 0;
  *(undefined4 *)(lVar4 + 0x88) = 0;
  lVar11 = *(longlong *)(*(longlong *)(lVar4 + 0x20) + 0x50);
  lVar19 = *(longlong *)(lVar11 + 0x20);
  iVar16 = *(int *)(lVar11 + 0x28);
  iVar14 = *(int *)(lVar11 + 0x104);
  if (iVar14 == 0) {
    iVar14 = *(int *)(lVar11 + 0x30);
  }
  else {
    if (*(int *)(lVar4 + 0x13c) < 0) {
      _DAT_146df5b88 = (_DAT_146df5b88 & 0xffffffff) * 0x5cdcfaa7 + (_DAT_146df5b88 >> 0x20);
      *(uint *)(lVar4 + 0x13c) = (uint)_DAT_146df5b88 & 0x7fff;
    }
    if (iVar14 == 1) {
      iVar14 = **(int **)(lVar11 + 0x108);
    }
    else {
      Call_144e52400_144e523e0(auStack_108);
      iVar14 = *(int *)(*(longlong *)(lVar11 + 0x108) +
                       ((longlong)
                        (ulonglong)(auStack_108._4_4_ + auStack_108._0_4_ * 0x5cdcfaa7 & 0x7fffffff)
                        % (longlong)*(int *)(lVar11 + 0x104) & 0xffffffffU) * 4);
    }
  }
  lVar13 = lRam000000014a9ec8e0;
  puStack_180 = (uint *)(lVar4 + 0x80);
  if (lVar19 == 0) {
    if (iVar16 == 0) {
      if (iVar14 != 0) {
        if (*(int *)(lVar4 + 0x13c) < 0) {
          _DAT_146df5b88 = (_DAT_146df5b88 & 0xffffffff) * 0x5cdcfaa7 + (_DAT_146df5b88 >> 0x20);
          *(uint *)(lVar4 + 0x13c) = (uint)_DAT_146df5b88 & 0x7fff;
        }
        *(undefined4 *)(lVar4 + 0x34) = 1;
        bVar6 = FUN_1407957a0(iVar14);
        *(byte *)(lVar4 + 0x39) = bVar6;
        if (bVar6 == 0xff) goto code_r0x000141a60537;
        plVar1 = (longlong *)(lRam000000014a4a03d0 + 0x20 + (ulonglong)bVar6 * 0x48);
        uVar3 = *(ushort *)(plVar1 + 1);
        if (uVar3 == 0) {
          uVar3 = 0;
          uVar9 = 0;
        }
        else {
          uVar12 = AllocateGameMemoryAligned(4,(uint)uVar3 * 4);
          if ((ulonglong)*(uint *)(lVar4 + 0x8c) != 0) {
            Import_memcpy_145f40560
                      (uVar12,*(undefined8 *)(lVar4 + 0x90),(ulonglong)*(uint *)(lVar4 + 0x8c) << 2)
            ;
          }
          if (*(longlong *)(lVar4 + 0x90) != 0) {
            FreeGameMemory();
          }
          *(undefined8 *)(lVar4 + 0x90) = uVar12;
          *(uint *)(lVar4 + 0x88) = (uint)uVar3;
          uVar3 = *(ushort *)(plVar1 + 1);
          uVar9 = (uint)uVar3;
        }
        uVar18 = (uint)uVar3;
        *(undefined4 *)(lVar4 + 0x144) = 0;
        if (*(uint *)(lVar4 + 0x140) < uVar18) {
          uVar12 = AllocateGameMemoryAligned(4,uVar9 * 0x48);
          if ((ulonglong)*(uint *)(lVar4 + 0x144) != 0) {
            Import_memcpy_145f40560
                      (uVar12,*(undefined8 *)(lVar4 + 0x148),
                       (ulonglong)*(uint *)(lVar4 + 0x144) * 0x48);
          }
          if (*(longlong *)(lVar4 + 0x148) != 0) {
            FreeGameMemory();
          }
          *(undefined8 *)(lVar4 + 0x148) = uVar12;
          *(uint *)(lVar4 + 0x140) = uVar18;
          uVar9 = (uint)*(ushort *)(plVar1 + 1);
          uVar18 = (uint)*(ushort *)(plVar1 + 1);
        }
        sVar8 = (short)uVar9;
        *(undefined4 *)(lVar4 + 0x154) = 0;
        if (*(uint *)(lVar4 + 0x150) < uVar18) {
          uVar12 = AllocateGameMemoryAligned(4,uVar9 << 2);
          if ((ulonglong)*(uint *)(lVar4 + 0x154) != 0) {
            Import_memcpy_145f40560
                      (uVar12,*(undefined8 *)(lVar4 + 0x158),
                       (ulonglong)*(uint *)(lVar4 + 0x154) << 2);
          }
          if (*(longlong *)(lVar4 + 0x158) != 0) {
            FreeGameMemory();
          }
          *(undefined8 *)(lVar4 + 0x158) = uVar12;
          *(uint *)(lVar4 + 0x150) = uVar18;
          sVar8 = (short)plVar1[1];
        }
        if (sVar8 != 0) {
          lVar19 = 8;
          uVar17 = 0;
          uStack_128 = 0xffffffff00000000;
          uStack_120 = 0xffffffff00000000;
          uStack_118 = 0xffffffff00000000;
          uStack_110 = 0xffffffff00000000;
          do {
            lVar13 = *plVar1;
            auStack_198[0] = 0x3fffff;
            FUN_1400bf810(*(undefined8 *)(lVar13 + -8 + lVar19),auStack_198,0);
            if (*(int *)(lVar13 + lVar19) != 0) {
              uStack_184 = 0x3fffff;
              uStack_178 = uStack_128;
              uStack_170 = uStack_120;
              uStack_168 = uStack_118;
              uStack_160 = uStack_110;
              uStack_158 = uStack_128;
              uStack_150 = uStack_120;
              uStack_148 = uStack_118;
              uStack_140 = uStack_110;
              uStack_138 = 0xffffffff00000000;
              FUN_145155ab0(auStack_108);
              cVar7 = FUN_143118cf0(*(undefined4 *)(lVar13 + lVar19),
                                    *(int *)(lVar4 + 0x13c) + (int)uVar17,&uStack_178,&uStack_184,
                                    auStack_108);
              if (cVar7 != '\0') {
                auStack_198[0] = uStack_184;
                uVar9 = *(uint *)(lVar4 + 0x144);
                if (uVar9 == *(uint *)(lVar4 + 0x140)) {
                  uVar18 = uVar9 >> 1;
                  if (uVar9 < 2) {
                    uVar18 = 1;
                  }
                  lVar13 = AllocateGameMemoryAligned(4,(ulonglong)(uVar18 + uVar9) * 0x48);
                  if (*(int *)(lVar4 + 0x144) != 0) {
                    lStack_190 = lVar13;
                    Import_memcpy_145f40560(lVar13,*(undefined8 *)(lVar4 + 0x148));
                    lVar13 = lStack_190;
                  }
                  if (*(longlong *)(lVar4 + 0x148) != 0) {
                    lStack_190 = lVar13;
                    FreeGameMemory();
                    lVar13 = lStack_190;
                  }
                  *(longlong *)(lVar4 + 0x148) = lVar13;
                  *(uint *)(lVar4 + 0x140) = uVar18 + uVar9;
                  uVar9 = *(uint *)(lVar4 + 0x144);
                }
                else {
                  lVar13 = *(longlong *)(lVar4 + 0x148);
                }
                uVar15 = (ulonglong)uVar9;
                *(uint *)(lVar4 + 0x144) = uVar9 + 1;
                *(undefined8 *)(lVar13 + 0x40 + uVar15 * 0x48) = uStack_138;
                auVar5._8_8_ = uStack_150;
                auVar5._0_8_ = uStack_158;
                auVar5._16_8_ = uStack_148;
                auVar5._24_8_ = uStack_140;
                *(undefined1 (*) [32])(lVar13 + 0x20 + uVar15 * 0x48) = auVar5;
                puVar2 = (undefined8 *)(lVar13 + uVar15 * 0x48);
                *puVar2 = uStack_178;
                puVar2[1] = uStack_170;
                puVar2[2] = uStack_168;
                puVar2[3] = uStack_160;
                uVar9 = *(uint *)(lVar4 + 0x154);
                if (uVar9 == *(uint *)(lVar4 + 0x150)) {
                  uVar18 = uVar9 >> 1;
                  if (uVar9 < 2) {
                    uVar18 = 1;
                  }
                  lVar13 = AllocateGameMemoryAligned(4,(ulonglong)(uVar18 + uVar9) * 4);
                  if (*(int *)(lVar4 + 0x154) != 0) {
                    lStack_190 = lVar13;
                    Import_memcpy_145f40560(lVar13,*(undefined8 *)(lVar4 + 0x158));
                    lVar13 = lStack_190;
                  }
                  if (*(longlong *)(lVar4 + 0x158) != 0) {
                    lStack_190 = lVar13;
                    FreeGameMemory();
                    lVar13 = lStack_190;
                  }
                  *(longlong *)(lVar4 + 0x158) = lVar13;
                  *(uint *)(lVar4 + 0x150) = uVar18 + uVar9;
                  uVar9 = *(uint *)(lVar4 + 0x154);
                }
                else {
                  lVar13 = *(longlong *)(lVar4 + 0x158);
                }
                *(uint *)(lVar4 + 0x154) = uVar9 + 1;
                *(undefined4 *)(lVar13 + (ulonglong)uVar9 * 4) = uStack_c0;
              }
              uStack_9c = 0;
              if (uStack_98 != 0) {
                FreeGameMemory();
              }
              uStack_a0 = 0;
              uStack_98 = 0;
              FUN_145224170(uStack_b0);
            }
            if ((~auStack_198[0] & 0x3fffff) != 0) {
              uVar9 = *(uint *)(lVar4 + 0x8c);
              lVar13 = *(longlong *)(lVar4 + 0x90);
              *(uint *)(lVar4 + 0x8c) = uVar9 + 1;
              if (lVar13 != 0) {
                *(undefined4 *)(lVar13 + (ulonglong)uVar9 * 4) = 0x3fffff;
              }
              *(uint *)(lVar13 + (ulonglong)uVar9 * 4) = auStack_198[0];
            }
            uVar17 = uVar17 + 1;
            lVar19 = lVar19 + 0x28;
          } while (uVar17 < *(ushort *)(plVar1 + 1));
        }
      }
    }
    else {
      uVar9 = FUN_1452afef0(lRam000000014a9ec8e0,2,iVar16);
      if (-1 < (int)uVar9) {
        uVar12 = *(undefined8 *)(*(longlong *)(lVar13 + 0x90) + (ulonglong)uVar9 * 8);
        FUN_1407cdb40(auStack_108);
        uStack_98._0_6_ = CONCAT15(1,(undefined5)uStack_98);
        uStack_178 = 0;
        uStack_170 = 0;
        uStack_168 = 0;
        uStack_160 = 0;
        FUN_1406b6070(uVar12,auStack_198,&uStack_178,auStack_108);
        *(uint *)(lVar4 + 0x80) = auStack_198[0];
        *(uint *)(lVar4 + 0x98) = uVar9;
        uVar10 = FUN_140950110(uVar9,auStack_198[0],auStack_198,0);
        *(undefined4 *)(lVar4 + 0x9c) = uVar10;
      }
    }
  }
  else {
    FUN_1400bf810(lVar19,puStack_180,0);
  }
  lVar19 = lRam000000014a9ec8e0;
  if (((*(int *)(lVar4 + 0x34) == 2) && (*(int *)(lVar11 + 0x2c) != 0)) &&
     (uVar9 = FUN_1452afef0(lRam000000014a9ec8e0,2), -1 < (int)uVar9)) {
    uVar12 = *(undefined8 *)(*(longlong *)(lVar19 + 0x90) + (ulonglong)uVar9 * 8);
    FUN_1407cdb40(auStack_108);
    uStack_98._0_6_ = CONCAT15(1,(undefined5)uStack_98);
    uStack_178 = 0;
    uStack_170 = 0;
    uStack_168 = 0;
    uStack_160 = 0;
    FUN_1406b6070(uVar12,auStack_198,&uStack_178,auStack_108);
    *(uint *)(lVar4 + 0xa0) = auStack_198[0];
    *(uint *)(lVar4 + 0xa4) = uVar9;
    uVar10 = FUN_140950110(uVar9,auStack_198[0],auStack_198,0);
    *(undefined4 *)(lVar4 + 0xa8) = uVar10;
  }
code_r0x000141a60537:
  iVar16 = *(int *)(lVar4 + 0x30);
  if (iVar16 != 0) {
    if (iVar16 != *(int *)(lVar4 + 0x34)) {
      return;
    }
    if (iVar16 == 1) {
      if ((*(char *)(lVar4 + 0x38) != -1) && (*(char *)(lVar4 + 0x38) == *(char *)(lVar4 + 0x39))) {
        return;
      }
    }
    else {
      if (iVar16 != 2) {
        return;
      }
      uVar9 = *(uint *)(lVar4 + 0x3c) & 0x3fffff;
      if ((uVar9 != 0x3fffff) && (uVar9 == (*puStack_180 & 0x3fffff))) {
        return;
      }
    }
  }
  FUN_1407e2850(lVar4);
  return;
}

