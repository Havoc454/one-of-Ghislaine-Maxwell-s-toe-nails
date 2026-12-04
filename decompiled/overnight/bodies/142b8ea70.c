/* 142b8ea70 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_142b8ea70(longlong param_1,int *param_2)

{
  float fVar1;
  undefined4 uVar2;
  uint uVar3;
  longlong lVar4;
  char cVar5;
  int iVar6;
  longlong lVar7;
  longlong lVar8;
  longlong lVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  undefined8 uVar12;
  uint uVar13;
  float fVar14;
  undefined8 unaff_XMM6_Qa;
  undefined8 unaff_XMM6_Qb;
  undefined1 auVar15 [64];
  undefined1 auVar16 [64];
  float fVar17;
  undefined8 unaff_XMM7_Qa;
  undefined1 auVar18 [64];
  undefined1 auVar19 [64];
  int iVar20;
  undefined1 auStack_36 [18];
  int aiStack_24 [3];
  
  aiStack_24[0] = (int)((ulonglong)unaff_XMM7_Qa >> 0x20);
  iVar6 = *param_2;
  lVar9 = *(longlong *)(param_2 + 2);
  if ((*(longlong *)(param_1 + 0x10) != 0) &&
     (lVar7 = FUN_140e29510(*(undefined4 *)(*(longlong *)(param_1 + 0x10) + 0x9c)), lVar7 != 0)) {
    iVar20 = 1;
    cVar5 = FUN_14138dc70((*(int *)(lVar7 + 0xd0) << 7) >> 0x19);
    if (cVar5 != '\0') {
      lVar4 = *(longlong *)(lVar7 + 0x18);
      if (lVar4 != 0) {
        if (iVar6 == -0x746d0af0 && *(longlong *)(lVar7 + 0x10) != 0) {
          lVar9 = *(longlong *)(lVar4 + 0x10);
          if (lVar9 != 0) {
            uVar2 = *(undefined4 *)(lVar9 + 0x9c);
            lVar7 = FUN_1450bcca0(uVar2);
            if (((((lVar7 != 0) && (lVar8 = FUN_1450ab0f0(uVar2), lVar8 != 0)) &&
                 (lVar8 = *(longlong *)(lVar8 + 0x18), lVar8 != 0)) &&
                ((iVar6 = FUN_140a09c10(lVar4), iVar6 != 0 ||
                 (FUN_1424b13b0(aiStack_24,*(undefined8 *)(lVar9 + 0x20),
                                *(undefined4 *)(lVar9 + 0x9c),*(undefined4 *)(lVar8 + 0xc)),
                 aiStack_24[0] != 0)))) &&
               ((lVar9 = FUN_140b1ed80(*(undefined8 *)(lRam0000000149df78e0 + 0xc80)), lVar9 != 0 &&
                (uVar10 = (ulonglong)*(ushort *)(lVar9 + 0x38), uVar10 != 0)))) {
              uVar11 = 0;
              do {
                if (*(int *)(*(longlong *)(lVar9 + 0x30) + uVar11 * 8) == 0x5850f3c4) {
                  uVar12 = 0xf27cedb6;
                  goto code_r0x00014308b6ca;
                }
                uVar11 = uVar11 + 1;
              } while (uVar10 != uVar11);
              uVar11 = 0;
              do {
                if (*(int *)(*(longlong *)(lVar9 + 0x30) + uVar11 * 8) == -0x7a463aea) {
                  uVar12 = 0x42d7ea2e;
code_r0x00014308b6ca:
                  cVar5 = FUN_144e3f230(*(undefined4 *)(lVar4 + 0x238),_DAT_14abbef40);
                  if (cVar5 == '\0') {
                    FUN_141286820(lVar7,uVar12,1,0);
                    _DAT_146df5b88 =
                         (_DAT_146df5b88 & 0xffffffff) * 0x5cdcfaa7 + (_DAT_146df5b88 >> 0x20);
                    *(int *)(lVar4 + 0x238) =
                         _DAT_14abbef40 + 15000 +
                         (int)((float)((uint)_DAT_146df5b88 & 0x7fff) * 0.30517578);
                    return;
                  }
                  return;
                }
                uVar11 = uVar11 + 1;
              } while (uVar10 != uVar11);
            }
          }
          return;
        }
        if (iVar6 == -0x22b4f68e) {
          auVar16 = ZEXT464(*(uint *)(lVar9 + 0x48));
          auVar19 = ZEXT464(*(uint *)(lVar9 + 0x4c));
          FUN_1431a6f20(lVar9,auStack_36 + -6);
          lVar9 = *(longlong *)(lVar4 + 0xa78);
          uVar3 = *(uint *)(lVar4 + 0xa74);
          uVar10 = (ulonglong)uVar3;
          auVar15 = ZEXT1664(auVar19._0_16_);
          fVar14 = auVar19._0_4_;
          auVar18 = ZEXT1664(auVar16._0_16_);
          fVar17 = auVar16._0_4_;
          if (uVar10 != 0) {
            lVar7 = 0;
            do {
              if (*(int *)(lVar9 + lVar7) == iVar20) {
                fVar1 = *(float *)(lVar9 + 4 + lVar7);
                if ((fVar1 == fVar17) && (!NAN(fVar1) && !NAN(fVar17))) {
                  fVar1 = *(float *)(lVar9 + 8 + lVar7);
                  if ((fVar1 == fVar14) && (!NAN(fVar1) && !NAN(fVar14))) {
                    return;
                  }
                }
              }
              lVar7 = lVar7 + 0xc;
            } while (uVar10 * 0xc != lVar7);
          }
          if (uVar3 == *(uint *)(lVar4 + 0xa70)) {
            uVar13 = 1;
            if (1 < uVar3) {
              uVar13 = uVar3 >> 1;
            }
            lVar9 = AllocateGameMemoryAligned
                              (4,(ulonglong)(uVar13 + uVar3) * 0xc,auVar16._0_8_,auVar19._0_8_,
                               unaff_XMM6_Qa,unaff_XMM6_Qb);
            if ((ulonglong)*(uint *)(lVar4 + 0xa74) != 0) {
              Import_memcpy_145f40560
                        (lVar9,*(undefined8 *)(lVar4 + 0xa78),
                         (ulonglong)*(uint *)(lVar4 + 0xa74) * 0xc);
            }
            fVar14 = auVar15._0_4_;
            fVar17 = auVar18._0_4_;
            if (*(longlong *)(lVar4 + 0xa78) != 0) {
              FreeGameMemory();
              fVar14 = auVar15._0_4_;
              fVar17 = auVar18._0_4_;
            }
            *(longlong *)(lVar4 + 0xa78) = lVar9;
            *(uint *)(lVar4 + 0xa70) = uVar13 + uVar3;
            uVar10 = (ulonglong)*(uint *)(lVar4 + 0xa74);
          }
          *(int *)(lVar4 + 0xa74) = (int)uVar10 + 1;
          *(int *)(lVar9 + uVar10 * 0xc) = iVar20;
          *(float *)(lVar9 + 4 + uVar10 * 0xc) = fVar17;
          *(float *)(lVar9 + 8 + uVar10 * 0xc) = fVar14;
          return;
        }
        if ((iVar6 == -0x736f293e) && (cVar5 = FUN_14308abd0(lVar4,lVar9), cVar5 != '\0')) {
          auVar15 = ZEXT464(*(uint *)(lVar9 + 0x4c));
          lVar9 = FUN_140a60480();
          if (lVar9 != 0) {
            FUN_141221af0(lVar9,auVar15._0_8_);
          }
          *(int *)(lVar7 + 0x2c0) = auVar15._0_4_;
          return;
        }
      }
      return;
    }
  }
  return;
}

