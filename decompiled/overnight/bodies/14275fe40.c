/* 14275fe40 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_1443426c0(void)

{
  uint *puVar1;
  int *piVar2;
  uint *puVar3;
  undefined1 auVar4 [32];
  undefined1 auVar5 [24];
  uint uVar6;
  int iVar7;
  longlong lVar8;
  uint uVar9;
  longlong lVar10;
  ushort uVar11;
  ushort uVar12;
  undefined8 unaff_RBX;
  undefined8 unaff_RBP;
  ushort uVar13;
  short sVar14;
  undefined8 unaff_RSI;
  undefined8 unaff_RDI;
  longlong lVar15;
  uint *puVar16;
  ulonglong uVar17;
  uint uVar18;
  undefined1 (*pauVar19) [16];
  undefined1 auVar20 [64];
  undefined1 auStack_b8 [32];
  undefined1 auStack_98 [32];
  undefined1 auStack_78 [32];
  GameString16 GStack_58;
  undefined8 uStack_48;
  undefined5 uStack_40;
  undefined3 uStack_3b;
  undefined5 uStack_38;
  undefined4 uStack_33;
  undefined1 uStack_2f;
  undefined2 uStack_2e;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  lVar8 = lRam000000014abcd238;
  InitializeGameStringFromBytes(&GStack_58,(char *)0x0,0);
  uStack_38 = 0;
  uStack_40 = 0;
  uStack_3b = 0;
  uStack_33 = 1;
  uStack_2f = 1;
  uStack_2c = 0;
  uStack_28 = 0;
  auStack_b8 = ZEXT1232(ZEXT812(0)) << 0x20;
  auStack_98 = ZEXT1232(ZEXT812(0)) << 0x20;
  uStack_48 = 0xffffffff00000019;
  iVar7 = *(int *)(lVar8 + 4) + 1;
  lVar10 = -0xc0;
  do {
    iVar7 = iVar7 + -1;
    if (iVar7 == 0) {
      lVar15 = lVar8 + 0x60;
      goto code_r0x00014434275e;
    }
    lVar15 = lVar10 + 0xc0;
    piVar2 = (int *)(*(longlong *)(lVar8 + 8) + 0x150 + lVar10);
    lVar10 = lVar15;
  } while (*piVar2 != 0x19);
  lVar15 = *(longlong *)(lVar8 + 8) + lVar15;
code_r0x00014434275e:
  auStack_78 = auStack_98;
  ReleaseGameString(&GStack_58);
code_r0x000144342769:
  do {
    if (*(int *)(lVar15 + 0x94) == -1) {
      uStack_28 = (undefined4)unaff_RSI;
      uStack_24 = (undefined4)((ulonglong)unaff_RSI >> 0x20);
      uStack_33._3_1_ = (undefined1)unaff_RDI;
      uStack_2f = (undefined1)((ulonglong)unaff_RDI >> 8);
      uStack_2e = (undefined2)((ulonglong)unaff_RDI >> 0x10);
      uStack_2c = (undefined4)((ulonglong)unaff_RDI >> 0x20);
      uStack_38 = (undefined5)unaff_RBP;
      uStack_33._0_3_ = (undefined3)((ulonglong)unaff_RBP >> 0x28);
      uStack_40 = (undefined5)unaff_RBX;
      uStack_3b = (undefined3)((ulonglong)unaff_RBX >> 0x28);
      if (cRam000000014ab46940 == '\0') {
        if (uRam000000014ab46950 != 0) {
          FUN_140a03670(lRam000000014ab46948,
                        (ulonglong)uRam000000014ab46950 * 0x10 + lRam000000014ab46948);
        }
        cRam000000014ab46940 = '\x01';
      }
      auStack_98._8_2_ = sRam000000014ab468f8;
      auStack_98._10_6_ = 0;
      if (sRam000000014ab468f8 != 0) {
        auVar20 = ZEXT1664(_UNK_14615e710);
        lVar8 = 0;
        auStack_78._8_8_ = 0x3f80000000000000;
        auStack_78._0_8_ = 0x3f800000ffffffff;
        auStack_78._16_8_ = 0x3f800000ffffffff;
        auStack_78._24_8_ = 0x3f80000000000000;
        do {
          lVar10 = *(longlong *)
                    (lRam000000014ab46930 +
                    (ulonglong)*(uint *)(lRam000000014ab468f0 + lVar8 * 4) * 8);
          auStack_b8._0_20_ = ZEXT820((ulonglong)auStack_b8._0_8_);
          uVar17 = CONCAT62(0,*(ushort *)(lVar10 + 0x30));
          auStack_98._0_8_ = uVar17;
          if (uVar17 != 0) {
            puVar3 = *(uint **)(lVar10 + 0x28);
            auStack_98._16_8_ = lVar8;
            lVar8 = 0;
            uVar9 = 0;
            uVar11 = 0;
            uVar17 = 0;
            auStack_b8._24_8_ = 0;
            auStack_98._24_8_ = lVar10;
            puVar16 = puVar3;
            do {
              auVar20 = ZEXT1664(auVar20._0_16_);
              uVar6 = FUN_140682040(0x14ab468c0,*puVar16);
              if (uVar6 != 0xffffffff) {
                if ((*(byte *)(*(longlong *)(lRam000000014ab46930 + (ulonglong)uVar6 * 8) + 0x48) &
                    0x80) != 0) {
                  puVar1 = (uint *)(lVar10 + 0x20 + (uVar17 >> 5 & 0x7ffffff) * 4);
                  *puVar1 = *puVar1 | 1 << ((uint)uVar17 & 0x1f);
                }
                *puVar16 = uVar6;
                uVar13 = (ushort)uVar9;
                auVar5 = (undefined1  [24])auStack_b8._0_24_;
                uVar12 = uVar11;
                if (uVar11 == uVar13) {
                  uVar18 = uVar9 & 0xffff;
                  uVar9 = uVar18 + 0x10;
                  lVar8 = AllocateGameMemoryAligned(4,uVar9 * 0x10);
                  if (uVar13 != 0) {
                    Import_memcpy_145f40560(lVar8,auStack_b8._24_8_,uVar18 << 4);
                  }
                  pauVar19 = (undefined1 (*) [16])((ulonglong)(uVar18 << 4) + lVar8);
                  if (lVar8 != 0) {
                    *pauVar19 = auVar20._0_16_;
                  }
                  *(undefined8 *)pauVar19[1] = auStack_78._0_8_;
                  *(undefined8 *)(pauVar19[1] + 8) = auStack_78._8_8_;
                  *(undefined8 *)pauVar19[2] = auStack_78._16_8_;
                  *(undefined8 *)(pauVar19[2] + 8) = auStack_78._24_8_;
                  *(undefined8 *)pauVar19[3] = auStack_78._0_8_;
                  *(undefined8 *)(pauVar19[3] + 8) = auStack_78._8_8_;
                  *(undefined8 *)pauVar19[4] = auStack_78._16_8_;
                  *(undefined8 *)(pauVar19[4] + 8) = auStack_78._24_8_;
                  *(undefined8 *)pauVar19[5] = auStack_78._0_8_;
                  *(undefined8 *)(pauVar19[5] + 8) = auStack_78._8_8_;
                  *(undefined8 *)pauVar19[6] = auStack_78._16_8_;
                  *(undefined8 *)(pauVar19[6] + 8) = auStack_78._24_8_;
                  *(undefined8 *)pauVar19[7] = auStack_78._0_8_;
                  *(undefined8 *)(pauVar19[7] + 8) = auStack_78._8_8_;
                  *(undefined8 *)pauVar19[8] = auStack_78._16_8_;
                  *(undefined8 *)(pauVar19[8] + 8) = auStack_78._24_8_;
                  *(undefined8 *)pauVar19[9] = auStack_78._0_8_;
                  *(undefined8 *)(pauVar19[9] + 8) = auStack_78._8_8_;
                  *(undefined8 *)pauVar19[10] = auStack_78._16_8_;
                  *(undefined8 *)(pauVar19[10] + 8) = auStack_78._24_8_;
                  *(undefined8 *)pauVar19[0xb] = auStack_78._0_8_;
                  *(undefined8 *)(pauVar19[0xb] + 8) = auStack_78._8_8_;
                  *(undefined8 *)pauVar19[0xc] = auStack_78._16_8_;
                  *(undefined8 *)(pauVar19[0xc] + 8) = auStack_78._24_8_;
                  *(undefined8 *)pauVar19[0xd] = auStack_78._0_8_;
                  *(undefined8 *)(pauVar19[0xd] + 8) = auStack_78._8_8_;
                  *(undefined8 *)pauVar19[0xe] = auStack_78._16_8_;
                  *(undefined8 *)(pauVar19[0xe] + 8) = auStack_78._24_8_;
                  *(undefined8 *)pauVar19[0xf] = auStack_78._0_8_;
                  *(undefined8 *)(pauVar19[0xf] + 8) = auStack_78._8_8_;
                  if (auStack_b8._24_8_ != 0) {
                    auVar20 = ZEXT1664(auVar20._0_16_);
                    FreeGameMemory();
                  }
                  auVar4 = auStack_b8;
                  auStack_b8._18_2_ = (short)uVar9;
                  auStack_b8._0_8_ = auVar4._0_8_;
                  auStack_b8._8_8_ = lVar8;
                  auVar5 = (undefined1  [24])auStack_b8._0_24_;
                  auStack_b8._16_2_ = auVar4._16_2_;
                  lVar10 = auStack_98._24_8_;
                  uVar12 = auStack_b8._16_2_;
                }
                auStack_b8._0_24_ = auVar5;
                auVar5 = (undefined1  [24])auStack_b8._0_24_;
                uVar11 = uVar12 + 1;
                auStack_b8._24_8_ = lVar8;
                lVar15 = (ulonglong)uVar12 * 0x10;
                auStack_b8._0_16_ = auVar5._0_16_;
                auStack_b8._16_2_ = uVar11;
                *(uint *)(lVar8 + lVar15) = uVar6;
                *(uint *)(lVar8 + 8 + lVar15) = puVar3[2];
                *(uint *)(lVar8 + 4 + lVar15) = puVar3[1];
                *(uint *)(lVar8 + 0xc + lVar15) = puVar3[3];
              }
              uVar17 = uVar17 + 1;
              puVar16 = puVar16 + 4;
            } while (auStack_98._0_8_ != uVar17);
            sVar14 = (short)uVar9;
            if (auStack_98._0_2_ != uVar11) {
              auVar20 = ZEXT1664(auVar20._0_16_);
              FUN_14259bce0(lVar10,auStack_b8 + 8);
              sVar14 = auStack_b8._18_2_;
            }
            lVar8 = auStack_98._16_8_;
            if ((sVar14 != 0) && (auStack_b8._8_8_ != 0)) {
              auVar20 = ZEXT1664(auVar20._0_16_);
              FreeGameMemory();
            }
          }
          lVar8 = lVar8 + 1;
        } while (lVar8 != auStack_98._8_8_);
      }
      return;
    }
    FUN_142598de0(lVar15);
    uVar9 = *(uint *)(lVar15 + 0x94);
    do {
      uVar9 = uVar9 + 1;
      if (*(uint *)(lRam000000014abcd238 + 4) <= uVar9) {
        lVar15 = lRam000000014abcd238 + 0x60;
        goto code_r0x000144342769;
      }
    } while (*(int *)(*(longlong *)(lRam000000014abcd238 + 8) + 0x90 + (ulonglong)uVar9 * 0xc0) !=
             *(int *)(lVar15 + 0x90));
    lVar15 = *(longlong *)(lRam000000014abcd238 + 8) + (ulonglong)uVar9 * 0xc0;
  } while( true );
}

