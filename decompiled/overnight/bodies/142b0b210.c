/* 142b0b210 | Ghidra decompilation */

void FUN_142b0b210(undefined8 param_1,longlong *param_2,longlong param_3)

{
  undefined4 *puVar1;
  undefined1 auVar2 [16];
  uint uVar3;
  undefined1 auVar4 [16];
  ushort uVar5;
  uint uVar6;
  byte bVar7;
  int iVar8;
  uint uVar9;
  undefined8 uVar10;
  longlong lVar11;
  longlong lVar12;
  longlong lVar13;
  longlong lVar14;
  ulonglong uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  longlong lVar19;
  uint uVar20;
  uint uVar21;
  bool bVar22;
  byte bVar23;
  undefined1 auVar24 [16];
  undefined1 auVar25 [64];
  undefined1 auVar26 [64];
  ulonglong in_stack_fffffffffffffd98;
  undefined1 auStack_238 [16];
  longlong lStack_220;
  longlong lStack_218;
  longlong lStack_210;
  undefined1 auStack_208 [8];
  undefined1 auStack_200 [24];
  undefined1 *puStack_1e8;
  undefined8 uStack_1e0;
  undefined4 uStack_170;
  undefined3 uStack_16c;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  
  uVar3 = *(uint *)(param_3 + 8);
  uStack_88 = 0;
  uStack_80 = 0;
  uStack_78 = 0;
  uStack_70 = 0;
  uStack_a8 = 0;
  uStack_a0 = 0;
  uStack_98 = 0;
  uStack_90 = 0;
  uStack_c8 = 0;
  uStack_c0 = 0;
  uStack_b8 = 0;
  uStack_b0 = 0;
  uStack_e8 = 0;
  uStack_e0 = 0;
  uStack_d8 = 0;
  uStack_d0 = 0;
  uStack_108 = 0;
  uStack_100 = 0;
  uStack_f8 = 0;
  uStack_f0 = 0;
  uStack_128 = 0;
  uStack_120 = 0;
  uStack_118 = 0;
  uStack_110 = 0;
  uStack_148 = 0;
  uStack_140 = 0;
  uStack_138 = 0;
  uStack_130 = 0;
  uStack_168 = 0;
  uStack_160 = 0;
  uStack_158 = 0;
  uStack_150 = 0;
  (**(code **)(*param_2 + 0x2c8))
            (param_2,uVar3,&uStack_168,0x100,in_stack_fffffffffffffd98 & 0xffffffff00000000);
  uVar10 = (**(code **)(*param_2 + 800))(param_2,uVar3);
  iVar8 = (**(code **)(*param_2 + 0x2e8))(param_2,uVar3);
  lVar11 = AllocateGameMemory16((longlong)iVar8);
  (**(code **)(*param_2 + 0x50))(param_2,uVar10,lVar11,iVar8);
  FUN_1409df8f0(auStack_200);
  puStack_1e8 = auStack_238;
  uStack_1e0 = 0;
  uStack_170 = 0;
  uStack_16c = 0;
  auStack_238 = (undefined1  [16])0x0;
  FUN_1409df920(auStack_200,auStack_208,lVar11,iVar8,&uStack_168,&puStack_1e8);
  if (lVar11 != 0) {
    FreeGameMemory(lVar11);
  }
  (**(code **)(*param_2 + 0x88))(param_2,uVar10);
  lStack_220 = (longlong)(int)auStack_238._4_4_;
  if (lStack_220 == 0) {
    lVar11 = 0;
  }
  else {
    lVar12 = lStack_220 * 8;
    lVar11 = AllocateGameMemoryAligned(8);
    lVar14 = 0;
    do {
      if ((undefined8 *)(lVar11 + lVar14) != (undefined8 *)0x0) {
        *(undefined8 *)(lVar11 + lVar14) = 0;
      }
      lVar14 = lVar14 + 8;
    } while (lVar12 != lVar14);
  }
  uVar10 = auStack_238._8_8_;
  uVar17 = auStack_238._0_4_ * 0x10;
  uVar21 = 0;
  if (uVar17 != 0) {
    uVar21 = 0;
    do {
      if (!SBORROW1('\0',*(char *)((ulonglong)(uVar21 & 0xf) +
                                  (ulonglong)(uVar21 >> 4) * 0x110 + auStack_238._8_8_)))
      goto code_r0x00014544359e;
      uVar21 = uVar21 + 1;
    } while (uVar17 != uVar21);
    uVar21 = uVar17;
  }
code_r0x00014544359e:
  lStack_210 = (ulonglong)(auStack_238._0_4_ & 0xfffffff) * 0x110;
  lVar12 = (ulonglong)(uVar21 >> 4) * 0x110;
  uVar15 = (ulonglong)((uVar21 & 0xf) << 4);
  if (lVar12 + uVar15 != lStack_210) {
    auVar25 = ZEXT1664(CONCAT115(0x80,CONCAT114(0x80,CONCAT113(0x80,CONCAT112(0x80,CONCAT111(0x80,
                                                  CONCAT110(0x80,CONCAT19(0x80,CONCAT18(0x80,
                                                  0x8080808080808080)))))))));
    lStack_210 = lStack_210 + 0x10;
    lStack_218 = lVar12 + 0x10 + uVar15;
    uVar18 = 0;
code_r0x000145443602:
    while (lVar12 = lRam000000014ab7eb98, uRam000000014ab7eb90 == 0) {
      uVar16 = 0;
      uVar20 = 0;
code_r0x0001454436b6:
      uVar15 = (ulonglong)(uVar20 * 2);
      if (uVar20 * 2 < 0x11) {
        uVar15 = 0x10;
      }
      uVar15 = (uVar15 * 100 + 0x56) / 0x57 - 1;
      uVar15 = uVar15 >> 1 | uVar15;
      uVar15 = uVar15 >> 2 | uVar15;
      uVar15 = uVar15 >> 4 | uVar15;
      uVar15 = uVar15 >> 8 | uVar15;
      uVar15 = (uVar15 >> 0x10 | uVar15) + 1 >> 4;
      lVar14 = AllocateGameMemoryAligned();
      lVar13 = 0;
      uRam000000014ab7eb90 = (uint)uVar15;
      lRam000000014ab7eb98 = lVar14;
      do {
        *(undefined1 (*) [16])(lVar14 + lVar13) = auVar25._0_16_;
        lVar13 = lVar13 + 0x110;
      } while (uVar15 * 0x110 != lVar13);
      if ((ulonglong)uVar16 != 0) {
        lVar14 = lVar12;
        do {
          lVar13 = 0;
          do {
            if (!SBORROW1('\0',*(char *)(lVar14 + lVar13))) {
              uVar15 = *(ulonglong *)(lVar14 + 0x10 + lVar13 * 0x10);
              uVar20 = (uint)(uVar15 >> 7) & 0x1ffffff;
              while( true ) {
                uVar20 = uVar20 & uRam000000014ab7eb90 - 1;
                lVar19 = (ulonglong)uVar20 * 0x110;
                auVar24 = *(undefined1 (*) [16])(lRam000000014ab7eb98 + lVar19);
                auVar24 = vpsignb_avx(auVar24,auVar24);
                uVar5 = (ushort)(SUB161(auVar24 >> 7,0) & 1) |
                        (ushort)(SUB161(auVar24 >> 0xf,0) & 1) << 1 |
                        (ushort)(SUB161(auVar24 >> 0x17,0) & 1) << 2 |
                        (ushort)(SUB161(auVar24 >> 0x1f,0) & 1) << 3 |
                        (ushort)(SUB161(auVar24 >> 0x27,0) & 1) << 4 |
                        (ushort)(SUB161(auVar24 >> 0x2f,0) & 1) << 5 |
                        (ushort)(SUB161(auVar24 >> 0x37,0) & 1) << 6 |
                        (ushort)(SUB161(auVar24 >> 0x3f,0) & 1) << 7 |
                        (ushort)(SUB161(auVar24 >> 0x47,0) & 1) << 8 |
                        (ushort)(SUB161(auVar24 >> 0x4f,0) & 1) << 9 |
                        (ushort)(SUB161(auVar24 >> 0x57,0) & 1) << 10 |
                        (ushort)(SUB161(auVar24 >> 0x5f,0) & 1) << 0xb |
                        (ushort)(SUB161(auVar24 >> 0x67,0) & 1) << 0xc |
                        (ushort)(SUB161(auVar24 >> 0x6f,0) & 1) << 0xd |
                        (ushort)(SUB161(auVar24 >> 0x77,0) & 1) << 0xe |
                        (ushort)(byte)(auVar24[0xf] >> 7) << 0xf;
                if (uVar5 != 0) break;
                uVar20 = uVar20 + 1;
              }
              uVar20 = 0;
              for (uVar9 = (uint)uVar5; (uVar9 & 1) == 0; uVar9 = uVar9 >> 1 | 0x80000000) {
                uVar20 = uVar20 + 1;
              }
              lVar19 = lRam000000014ab7eb98 + lVar19;
              *(byte *)(lVar19 + (ulonglong)uVar20) = (byte)uVar15 & 0x7f;
              *(undefined1 (*) [16])(lVar19 + 0x10 + (ulonglong)(uVar20 << 4)) =
                   *(undefined1 (*) [16])(lVar13 * 0x10 + lVar14 + 0x10);
              *(undefined1 *)(lVar14 + lVar13) = 0x80;
            }
            lVar13 = lVar13 + 1;
          } while (lVar13 != 0x10);
          lVar14 = lVar14 + 0x110;
        } while (lVar14 != (ulonglong)uVar16 * 0x110 + lVar12);
      }
      if (lVar12 != 0) {
        FreeGameMemory(lVar12);
      }
    }
    uVar15 = *(ulonglong *)(uVar10 + lStack_218);
    bVar7 = (byte)uVar15;
    bVar23 = bVar7 & 0x7f;
    uVar9 = (uint)(uVar15 >> 7) & 0x1ffffff;
    auVar24._0_8_ =
         CONCAT17(bVar7,CONCAT16(bVar7,CONCAT15(bVar7,CONCAT14(bVar7,CONCAT13(bVar7,CONCAT12(bVar7,
                                                  CONCAT11(bVar7,bVar7))))))) & 0x7f7f7f7f7f7f7f7f;
    auVar24[8] = bVar23;
    auVar24[9] = bVar23;
    auVar24[10] = bVar23;
    auVar24[0xb] = bVar23;
    auVar24[0xc] = bVar23;
    auVar24[0xd] = bVar23;
    auVar24[0xe] = bVar23;
    auVar24[0xf] = bVar23;
    while( true ) {
      uVar9 = uVar9 & uRam000000014ab7eb90 - 1;
      auVar2 = *(undefined1 (*) [16])(lRam000000014ab7eb98 + (ulonglong)uVar9 * 0x110);
      lVar14 = lRam000000014ab7eb98 + (ulonglong)uVar9 * 0x110;
      auVar4 = vpcmpeqb_avx(auVar2,auVar24);
      uVar5 = (ushort)(SUB161(auVar4 >> 7,0) & 1) | (ushort)(SUB161(auVar4 >> 0xf,0) & 1) << 1 |
              (ushort)(SUB161(auVar4 >> 0x17,0) & 1) << 2 |
              (ushort)(SUB161(auVar4 >> 0x1f,0) & 1) << 3 |
              (ushort)(SUB161(auVar4 >> 0x27,0) & 1) << 4 |
              (ushort)(SUB161(auVar4 >> 0x2f,0) & 1) << 5 |
              (ushort)(SUB161(auVar4 >> 0x37,0) & 1) << 6 |
              (ushort)(SUB161(auVar4 >> 0x3f,0) & 1) << 7 |
              (ushort)(SUB161(auVar4 >> 0x47,0) & 1) << 8 |
              (ushort)(SUB161(auVar4 >> 0x4f,0) & 1) << 9 |
              (ushort)(SUB161(auVar4 >> 0x57,0) & 1) << 10 |
              (ushort)(SUB161(auVar4 >> 0x5f,0) & 1) << 0xb |
              (ushort)(SUB161(auVar4 >> 0x67,0) & 1) << 0xc |
              (ushort)(SUB161(auVar4 >> 0x6f,0) & 1) << 0xd |
              (ushort)(SUB161(auVar4 >> 0x77,0) & 1) << 0xe |
              (ushort)(byte)(auVar4[0xf] >> 7) << 0xf;
      uVar16 = (uint)uVar5;
      if (uVar5 != 0) {
        do {
          uVar20 = 0;
          for (uVar6 = uVar16; (uVar6 & 1) == 0; uVar6 = uVar6 >> 1 | 0x80000000) {
            uVar20 = uVar20 + 1;
          }
          if (*(ulonglong *)(lVar14 + 0x10 + (ulonglong)(uVar20 << 4)) == uVar15) {
            uVar20 = uVar20 | uVar9 << 4;
            if (uVar20 == uRam000000014ab7eb90 * 0x10) goto code_r0x000145443845;
            goto code_r0x0001454438bf;
          }
          uVar16 = uVar16 - 1 & uVar16;
        } while (uVar16 != 0);
      }
      auVar2 = vpsignb_avx(auVar2,auVar2);
      uVar5 = (ushort)(SUB161(auVar2 >> 7,0) & 1) | (ushort)(SUB161(auVar2 >> 0xf,0) & 1) << 1 |
              (ushort)(SUB161(auVar2 >> 0x17,0) & 1) << 2 |
              (ushort)(SUB161(auVar2 >> 0x1f,0) & 1) << 3 |
              (ushort)(SUB161(auVar2 >> 0x27,0) & 1) << 4 |
              (ushort)(SUB161(auVar2 >> 0x2f,0) & 1) << 5 |
              (ushort)(SUB161(auVar2 >> 0x37,0) & 1) << 6 |
              (ushort)(SUB161(auVar2 >> 0x3f,0) & 1) << 7 |
              (ushort)(SUB161(auVar2 >> 0x47,0) & 1) << 8 |
              (ushort)(SUB161(auVar2 >> 0x4f,0) & 1) << 9 |
              (ushort)(SUB161(auVar2 >> 0x57,0) & 1) << 10 |
              (ushort)(SUB161(auVar2 >> 0x5f,0) & 1) << 0xb |
              (ushort)(SUB161(auVar2 >> 0x67,0) & 1) << 0xc |
              (ushort)(SUB161(auVar2 >> 0x6f,0) & 1) << 0xd |
              (ushort)(SUB161(auVar2 >> 0x77,0) & 1) << 0xe |
              (ushort)(byte)(auVar2[0xf] >> 7) << 0xf;
      if (uVar5 != 0) break;
      uVar9 = uVar9 + 1;
    }
    uVar16 = uRam000000014ab7eb90;
    uVar20 = uRam000000014ab7eb94;
    if (uRam000000014ab7eb94 == (uRam000000014ab7eb90 * 0x570) / 100) goto code_r0x0001454436b6;
    uVar16 = 0;
    for (uVar20 = (uint)uVar5; (uVar20 & 1) == 0; uVar20 = uVar20 >> 1 | 0x80000000) {
      uVar16 = uVar16 + 1;
    }
    *(byte *)(lVar14 + (ulonglong)uVar16) = bVar23;
    uRam000000014ab7eb94 = uRam000000014ab7eb94 + 1;
    uVar16 = uVar9 << 4 | uVar16;
    uVar20 = uRam000000014ab7eb90 * 0x10;
    if (uVar16 == uVar20) {
    }
    else {
      do {
        if (!SBORROW1('\0',*(char *)((ulonglong)(uVar16 & 0xf) +
                                    (ulonglong)(uVar16 >> 4) * 0x110 + lRam000000014ab7eb98)))
        goto code_r0x000145443923;
        uVar16 = uVar16 + 1;
      } while (uVar20 != uVar16);
      uVar16 = uVar20;
    }
code_r0x000145443923:
    uVar15 = (ulonglong)((uVar16 & 0xf) << 4);
    lVar12 = lRam000000014ab7eb98 + (ulonglong)(uVar16 >> 4) * 0x110;
    *(undefined8 *)(uVar15 + 0x10 + lVar12) = *(undefined8 *)(uVar10 + lStack_218);
    *(undefined8 *)(uVar15 + 0x18 + lVar12) = *(undefined8 *)(uVar10 + 8 + lStack_218);
    uVar15 = *(ulonglong *)(uVar10 + lStack_218);
    goto code_r0x000145443845;
  }
code_r0x000145443992:
  auVar26 = ZEXT1664(CONCAT115(0x80,CONCAT114(0x80,CONCAT113(0x80,CONCAT112(0x80,CONCAT111(0x80,
                                                  CONCAT110(0x80,CONCAT19(0x80,CONCAT18(0x80,
                                                  0x8080808080808080)))))))));
  uVar21 = (uVar3 >> 0x10 ^ uVar3) * -0x7a143595;
  uVar21 = (uVar21 >> 0xd ^ uVar21) * -0x3d4d51cb;
  uVar21 = uVar21 >> 0x10 ^ uVar21;
  bVar7 = (byte)uVar21;
  bVar23 = bVar7 & 0x7f;
  auVar25 = ZEXT1664(CONCAT115(bVar23,CONCAT114(bVar23,CONCAT113(bVar23,CONCAT112(bVar23,CONCAT111(
                                                  bVar23,CONCAT110(bVar23,CONCAT19(bVar23,CONCAT18(
                                                  bVar23,CONCAT17(bVar7,CONCAT16(bVar7,CONCAT15(
                                                  bVar7,CONCAT14(bVar7,CONCAT13(bVar7,CONCAT12(bVar7
                                                  ,CONCAT11(bVar7,bVar7))))))) & 0x7f7f7f7f7f7f7f7f)
                                                  ))))))));
code_r0x0001454439d5:
  lVar12 = lRam000000014ab7eba8;
  uVar17 = 0;
  uVar18 = 0;
  if (uRam000000014ab7eba0 != 0) {
    uVar16 = uVar21 >> 7;
    while( true ) {
      uVar16 = uVar16 & uRam000000014ab7eba0 - 1;
      auVar24 = *(undefined1 (*) [16])(lRam000000014ab7eba8 + (ulonglong)uVar16 * 400);
      lVar14 = lRam000000014ab7eba8 + (ulonglong)uVar16 * 400;
      auVar2 = vpcmpeqb_avx(auVar24,auVar25._0_16_);
      uVar5 = (ushort)(SUB161(auVar2 >> 7,0) & 1) | (ushort)(SUB161(auVar2 >> 0xf,0) & 1) << 1 |
              (ushort)(SUB161(auVar2 >> 0x17,0) & 1) << 2 |
              (ushort)(SUB161(auVar2 >> 0x1f,0) & 1) << 3 |
              (ushort)(SUB161(auVar2 >> 0x27,0) & 1) << 4 |
              (ushort)(SUB161(auVar2 >> 0x2f,0) & 1) << 5 |
              (ushort)(SUB161(auVar2 >> 0x37,0) & 1) << 6 |
              (ushort)(SUB161(auVar2 >> 0x3f,0) & 1) << 7 |
              (ushort)(SUB161(auVar2 >> 0x47,0) & 1) << 8 |
              (ushort)(SUB161(auVar2 >> 0x4f,0) & 1) << 9 |
              (ushort)(SUB161(auVar2 >> 0x57,0) & 1) << 10 |
              (ushort)(SUB161(auVar2 >> 0x5f,0) & 1) << 0xb |
              (ushort)(SUB161(auVar2 >> 0x67,0) & 1) << 0xc |
              (ushort)(SUB161(auVar2 >> 0x6f,0) & 1) << 0xd |
              (ushort)(SUB161(auVar2 >> 0x77,0) & 1) << 0xe |
              (ushort)(byte)(auVar2[0xf] >> 7) << 0xf;
      if (uVar5 != 0) {
        uVar17 = (uint)uVar5;
        do {
          uVar18 = 0;
          for (uVar20 = uVar17; (uVar20 & 1) == 0; uVar20 = uVar20 >> 1 | 0x80000000) {
            uVar18 = uVar18 + 1;
          }
          if (*(uint *)(lVar14 + 0x10 + (ulonglong)uVar18 * 0x18) == uVar3) {
            uVar18 = uVar18 | uVar16 << 4;
            while ((uVar18 != uRam000000014ab7eba0 * 0x10 &&
                   (SBORROW1('\0',*(char *)((ulonglong)(uVar18 & 0xf) +
                                           (ulonglong)(uVar18 >> 4) * 400 + lRam000000014ab7eba8))))
                  ) {
              uVar18 = uVar18 + 1;
            }
            if (((short)lStack_220 != 0) && (lVar11 != 0)) {
              FreeGameMemory(lVar11);
            }
            goto code_r0x000145443c47;
          }
          uVar17 = uVar17 - 1 & uVar17;
        } while (uVar17 != 0);
      }
      auVar24 = vpsignb_avx(auVar24,auVar24);
      uVar5 = (ushort)(SUB161(auVar24 >> 7,0) & 1) | (ushort)(SUB161(auVar24 >> 0xf,0) & 1) << 1 |
              (ushort)(SUB161(auVar24 >> 0x17,0) & 1) << 2 |
              (ushort)(SUB161(auVar24 >> 0x1f,0) & 1) << 3 |
              (ushort)(SUB161(auVar24 >> 0x27,0) & 1) << 4 |
              (ushort)(SUB161(auVar24 >> 0x2f,0) & 1) << 5 |
              (ushort)(SUB161(auVar24 >> 0x37,0) & 1) << 6 |
              (ushort)(SUB161(auVar24 >> 0x3f,0) & 1) << 7 |
              (ushort)(SUB161(auVar24 >> 0x47,0) & 1) << 8 |
              (ushort)(SUB161(auVar24 >> 0x4f,0) & 1) << 9 |
              (ushort)(SUB161(auVar24 >> 0x57,0) & 1) << 10 |
              (ushort)(SUB161(auVar24 >> 0x5f,0) & 1) << 0xb |
              (ushort)(SUB161(auVar24 >> 0x67,0) & 1) << 0xc |
              (ushort)(SUB161(auVar24 >> 0x6f,0) & 1) << 0xd |
              (ushort)(SUB161(auVar24 >> 0x77,0) & 1) << 0xe |
              (ushort)(byte)(auVar24[0xf] >> 7) << 0xf;
      if (uVar5 != 0) break;
      uVar16 = uVar16 + 1;
    }
    uVar17 = uRam000000014ab7eba0;
    uVar18 = uRam000000014ab7eba4;
    if (uRam000000014ab7eba4 != (uRam000000014ab7eba0 * 0x570) / 100) goto code_r0x000145443e45;
  }
  uVar15 = (ulonglong)(uVar18 * 2);
  if (uVar18 * 2 < 0x11) {
    uVar15 = 0x10;
  }
  uVar15 = (uVar15 * 100 + 0x56) / 0x57 - 1;
  uVar15 = uVar15 >> 1 | uVar15;
  uVar15 = uVar15 >> 2 | uVar15;
  uVar15 = uVar15 >> 4 | uVar15;
  uVar15 = uVar15 >> 8 | uVar15;
  uVar15 = (uVar15 >> 0x10 | uVar15) + 1 >> 4;
  lVar19 = uVar15 * 400;
  lVar14 = AllocateGameMemoryAligned(0x10,lVar19);
  lVar13 = 0;
  uRam000000014ab7eba0 = (uint)uVar15;
  lRam000000014ab7eba8 = lVar14;
  do {
    *(undefined1 (*) [16])(lVar14 + lVar13) = auVar26._0_16_;
    lVar13 = lVar13 + 400;
  } while (lVar19 != lVar13);
  if ((ulonglong)uVar17 != 0) {
    lVar14 = lVar12;
    do {
      lVar13 = 0;
      do {
        if (!SBORROW1('\0',*(char *)(lVar14 + lVar13))) {
          uVar18 = *(uint *)(lVar14 + 0x10 + lVar13 * 0x18);
          uVar18 = (uVar18 >> 0x10 ^ uVar18) * -0x7a143595;
          uVar18 = (uVar18 >> 0xd ^ uVar18) * -0x3d4d51cb;
          uVar18 = uVar18 >> 0x10 ^ uVar18;
          uVar16 = uVar18 >> 7;
          while( true ) {
            uVar16 = uVar16 & uRam000000014ab7eba0 - 1;
            lVar19 = (ulonglong)uVar16 * 400;
            auVar24 = *(undefined1 (*) [16])(lRam000000014ab7eba8 + lVar19);
            auVar24 = vpsignb_avx(auVar24,auVar24);
            uVar5 = (ushort)(SUB161(auVar24 >> 7,0) & 1) |
                    (ushort)(SUB161(auVar24 >> 0xf,0) & 1) << 1 |
                    (ushort)(SUB161(auVar24 >> 0x17,0) & 1) << 2 |
                    (ushort)(SUB161(auVar24 >> 0x1f,0) & 1) << 3 |
                    (ushort)(SUB161(auVar24 >> 0x27,0) & 1) << 4 |
                    (ushort)(SUB161(auVar24 >> 0x2f,0) & 1) << 5 |
                    (ushort)(SUB161(auVar24 >> 0x37,0) & 1) << 6 |
                    (ushort)(SUB161(auVar24 >> 0x3f,0) & 1) << 7 |
                    (ushort)(SUB161(auVar24 >> 0x47,0) & 1) << 8 |
                    (ushort)(SUB161(auVar24 >> 0x4f,0) & 1) << 9 |
                    (ushort)(SUB161(auVar24 >> 0x57,0) & 1) << 10 |
                    (ushort)(SUB161(auVar24 >> 0x5f,0) & 1) << 0xb |
                    (ushort)(SUB161(auVar24 >> 0x67,0) & 1) << 0xc |
                    (ushort)(SUB161(auVar24 >> 0x6f,0) & 1) << 0xd |
                    (ushort)(SUB161(auVar24 >> 0x77,0) & 1) << 0xe |
                    (ushort)(byte)(auVar24[0xf] >> 7) << 0xf;
            if (uVar5 != 0) break;
            uVar16 = uVar16 + 1;
          }
          uVar16 = 0;
          for (uVar20 = (uint)uVar5; (uVar20 & 1) == 0; uVar20 = uVar20 >> 1 | 0x80000000) {
            uVar16 = uVar16 + 1;
          }
          uVar15 = (ulonglong)uVar16;
          lVar19 = lRam000000014ab7eba8 + lVar19;
          puVar1 = (undefined4 *)(lVar14 + 0x10 + lVar13 * 0x18);
          *(byte *)(lVar19 + uVar15) = (byte)uVar18 & 0x7f;
          *(undefined4 *)(lVar19 + 0x10 + uVar15 * 0x18) = *puVar1;
          *(undefined8 *)(lVar19 + 0x18 + uVar15 * 0x18) = *(undefined8 *)(puVar1 + 2);
          *(undefined4 *)(lVar19 + 0x20 + uVar15 * 0x18) = puVar1[4];
          *(undefined8 *)(puVar1 + 2) = 0;
          puVar1[4] = 0;
          *(undefined1 *)(lVar14 + lVar13) = 0x80;
        }
        lVar13 = lVar13 + 1;
      } while (lVar13 != 0x10);
      lVar14 = lVar14 + 400;
    } while (lVar14 != (ulonglong)uVar17 * 400 + lVar12);
  }
  if (lVar12 != 0) {
    FreeGameMemory(lVar12);
  }
  goto code_r0x0001454439d5;
  while (bVar22 = uRam000000014ab7eb90 * 0x10 - 1 != uVar20, uVar20 = uVar20 + 1, bVar22) {
code_r0x0001454438bf:
    if (!SBORROW1('\0',*(char *)((ulonglong)(uVar20 & 0xf) +
                                (ulonglong)(uVar20 >> 4) * 0x110 + lRam000000014ab7eb98))) break;
  }
code_r0x000145443845:
  *(ulonglong *)(lVar11 + (ulonglong)uVar18 * 8) = uVar15;
  uVar16 = uVar17;
  if (uVar21 != uVar17) {
    do {
      while( true ) {
        uVar21 = uVar21 + 1;
        if (uVar17 <= uVar21) break;
        uVar16 = uVar21;
        if (!SBORROW1('\0',*(char *)((ulonglong)(uVar21 & 0xf) +
                                    (ulonglong)(uVar21 >> 4) * 0x110 + uVar10)))
        goto code_r0x000145443884;
      }
    } while (uVar21 != uVar17);
    uVar16 = uVar17;
  }
code_r0x000145443884:
  uVar18 = uVar18 + 1;
  lStack_218 = (ulonglong)(uVar16 >> 4) * 0x110 + 0x10 + (ulonglong)((uVar16 & 0xf) << 4);
  uVar21 = uVar16;
  if (lStack_218 == lStack_210) goto code_r0x000145443992;
  goto code_r0x000145443602;
code_r0x000145443e45:
  uVar21 = 0;
  for (uVar17 = (uint)uVar5; (uVar17 & 1) == 0; uVar17 = uVar17 >> 1 | 0x80000000) {
    uVar21 = uVar21 + 1;
  }
  *(byte *)(lVar14 + (ulonglong)uVar21) = bVar23;
  uRam000000014ab7eba4 = uRam000000014ab7eba4 + 1;
  uVar21 = uVar16 << 4 | uVar21;
  uVar17 = uRam000000014ab7eba0 * 0x10;
  if (uVar21 == uVar17) {
  }
  else {
    do {
      if (!SBORROW1('\0',*(char *)((ulonglong)(uVar21 & 0xf) +
                                  (ulonglong)(uVar21 >> 4) * 400 + lRam000000014ab7eba8)))
      goto code_r0x000145443e77;
      uVar21 = uVar21 + 1;
    } while (uVar17 != uVar21);
    uVar21 = uVar17;
  }
code_r0x000145443e77:
  uVar15 = (ulonglong)(uVar21 & 0xf);
  lVar12 = lRam000000014ab7eba8 + (ulonglong)(uVar21 >> 4) * 400;
  *(uint *)(lVar12 + 0x10 + uVar15 * 0x18) = uVar3;
  *(longlong *)(lVar12 + 0x18 + uVar15 * 0x18) = lVar11;
  *(short *)(lVar12 + 0x20 + uVar15 * 0x18) = (short)lStack_220;
  *(short *)(lVar12 + 0x22 + uVar15 * 0x18) = (short)lStack_220;
code_r0x000145443c47:
  if ((ulonglong)(uint)auStack_238._0_4_ != 0) {
    lVar11 = 0;
    do {
      if (!SBORROW1('\0',*(char *)(auStack_238._8_8_ + lVar11))) {
        *(undefined1 *)(auStack_238._8_8_ + lVar11) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(auStack_238._8_8_ + 1 + lVar11))) {
        *(undefined1 *)(auStack_238._8_8_ + 1 + lVar11) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(auStack_238._8_8_ + 2 + lVar11))) {
        *(undefined1 *)(auStack_238._8_8_ + 2 + lVar11) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(auStack_238._8_8_ + 3 + lVar11))) {
        *(undefined1 *)(auStack_238._8_8_ + 3 + lVar11) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(auStack_238._8_8_ + 4 + lVar11))) {
        *(undefined1 *)(auStack_238._8_8_ + 4 + lVar11) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(auStack_238._8_8_ + 5 + lVar11))) {
        *(undefined1 *)(auStack_238._8_8_ + 5 + lVar11) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(auStack_238._8_8_ + 6 + lVar11))) {
        *(undefined1 *)(auStack_238._8_8_ + 6 + lVar11) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(auStack_238._8_8_ + 7 + lVar11))) {
        *(undefined1 *)(auStack_238._8_8_ + 7 + lVar11) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(auStack_238._8_8_ + 8 + lVar11))) {
        *(undefined1 *)(auStack_238._8_8_ + 8 + lVar11) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(auStack_238._8_8_ + 9 + lVar11))) {
        *(undefined1 *)(auStack_238._8_8_ + 9 + lVar11) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(auStack_238._8_8_ + 10 + lVar11))) {
        *(undefined1 *)(auStack_238._8_8_ + 10 + lVar11) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(auStack_238._8_8_ + 0xb + lVar11))) {
        *(undefined1 *)(auStack_238._8_8_ + 0xb + lVar11) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(auStack_238._8_8_ + 0xc + lVar11))) {
        *(undefined1 *)(auStack_238._8_8_ + 0xc + lVar11) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(auStack_238._8_8_ + 0xd + lVar11))) {
        *(undefined1 *)(auStack_238._8_8_ + 0xd + lVar11) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(auStack_238._8_8_ + 0xe + lVar11))) {
        *(undefined1 *)(auStack_238._8_8_ + 0xe + lVar11) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(auStack_238._8_8_ + 0xf + lVar11))) {
        *(undefined1 *)(auStack_238._8_8_ + 0xf + lVar11) = 0x80;
      }
      lVar11 = lVar11 + 0x110;
    } while ((ulonglong)(uint)auStack_238._0_4_ * 0x110 != lVar11);
  }
  auStack_238._4_4_ = 0;
  if (auStack_238._8_8_ != 0) {
    FreeGameMemory();
  }
  return;
}

