/* 142ba5f40 | Ghidra decompilation */

void FUN_142ba5f40(undefined8 param_1,longlong param_2)

{
  undefined8 *puVar1;
  ushort uVar2;
  ushort uVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined8 *puVar7;
  code *pcVar8;
  undefined1 auVar9 [32];
  undefined1 auVar10 [32];
  undefined1 auVar11 [32];
  undefined1 auVar12 [32];
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined1 *puVar16;
  int iVar17;
  longlong lVar18;
  undefined1 (*pauVar19) [32];
  longlong *plVar20;
  longlong lVar21;
  ulonglong uVar22;
  ulonglong uVar23;
  longlong *plVar24;
  ulonglong uVar25;
  longlong lVar26;
  ulonglong uVar27;
  undefined1 *puVar28;
  longlong lVar29;
  ushort *puVar30;
  ulonglong uVar31;
  longlong *plVar32;
  uint uVar33;
  uint uVar34;
  uint uVar35;
  ulonglong uVar36;
  uint uVar37;
  uint uVar38;
  undefined1 auVar39 [32];
  undefined1 auVar40 [32];
  undefined1 auVar41 [32];
  undefined1 auVar42 [32];
  undefined1 auVar43 [64];
  undefined1 in_ZMM4 [64];
  undefined1 in_ZMM5 [64];
  undefined1 auVar44 [16];
  undefined1 auVar45 [32];
  undefined1 auVar46 [32];
  undefined1 auVar47 [16];
  undefined1 auVar48 [32];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [32];
  undefined1 auVar52 [32];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined1 auStack_e8 [8];
  undefined1 *puStack_e0;
  undefined8 *puStack_d8;
  undefined8 *puStack_d0;
  uint uStack_c4;
  longlong *plStack_c0;
  longlong lStack_b8;
  ulonglong uStack_b0;
  longlong *plStack_a8;
  longlong lStack_a0;
  
  lVar21 = *(longlong *)(*(longlong *)(param_2 + 0x40) + 0x128);
  if (lVar21 == 0) {
    return;
  }
  *(undefined4 *)(lVar21 + 0x68) = 0;
  FUN_1412a0fc0();
  *(int *)(lVar21 + 0x300) = *(int *)(lVar21 + 0x300) + 1;
  uVar37 = *(uint *)(lVar21 + 0x134);
  if ((ulonglong)uVar37 != 0) {
    lStack_a0 = lVar21;
    FUN_1412a3d00(*(longlong *)(lVar21 + 0x138),
                  *(longlong *)(lVar21 + 0x138) + (ulonglong)uVar37 * 8);
    puVar28 = auStack_e8;
    uVar23 = 0;
    uVar2 = *(ushort *)
             (*(longlong *)(*(longlong *)(lStack_a0 + 0x2f8) + 8) + 2 +
             (ulonglong)*(ushort *)(**(longlong **)(lStack_a0 + 0x138) + 0x82) * 8);
    uVar22 = (ulonglong)uVar2;
    if (uVar2 != 0) {
      uVar27 = 0;
      uVar23 = 0;
      do {
        lVar21 = uVar27 * 8;
        uVar27 = uVar27 + 1;
        uVar23 = (ulonglong)
                 (uint)((int)uVar23 +
                       *(int *)(*(longlong *)(*(longlong *)(lStack_a0 + 0x118) + lVar21) + 0x20));
      } while (uVar22 != uVar27);
    }
    uVar38 = *(uint *)(lStack_a0 + 0x114);
    uVar4 = *(uint *)(lStack_a0 + 0x1bc);
    uVar34 = 0;
    lVar21 = lStack_a0;
    if ((ulonglong)uVar4 == 0) {
      puStack_e0 = (undefined1 *)0x0;
    }
    else {
      lVar18 = FUN_145647140();
      lVar18 = -lVar18;
      puVar28 = auStack_e8 + lVar18;
      puStack_e0 = auStack_e8 + lVar18;
      if (0 < (int)uVar4) {
        lVar26 = (ulonglong)uVar4 - 1;
        auVar40._8_8_ = 0x8000000000000000;
        auVar40._0_8_ = 0x8000000000000000;
        auVar40._16_8_ = 0x8000000000000000;
        auVar40._24_8_ = 0x8000000000000000;
        auVar51 = vpmovsxbq_avx2(ZEXT416(0x3020100));
        auVar11 = vpmovsxbd_avx2(ZEXT816(0x706050403020100));
        auVar42 = vpcmpeqd_avx2(in_ZMM5._0_32_,in_ZMM5._0_32_);
        lVar29 = 0;
        auVar46._8_8_ = lVar26;
        auVar46._0_8_ = lVar26;
        auVar46._16_8_ = lVar26;
        auVar46._24_8_ = lVar26;
        auVar41 = vpmovsxbq_avx2(ZEXT416(0x7060504));
        auVar46 = auVar46 ^ auVar40;
        in_ZMM4 = ZEXT3264(auVar46);
        do {
          auVar9._0_8_ = auVar51._0_8_ + 8;
          auVar9._8_8_ = auVar51._8_8_ + 8;
          auVar9._16_8_ = auVar51._16_8_ + 8;
          auVar9._24_8_ = auVar51._24_8_ + 8;
          auVar10._0_8_ = auVar41._0_8_ + 8;
          auVar10._8_8_ = auVar41._8_8_ + 8;
          auVar10._16_8_ = auVar41._16_8_ + 8;
          auVar10._24_8_ = auVar41._24_8_ + 8;
          auVar51 = vpcmpgtq_avx2(auVar51 ^ auVar40,auVar46);
          auVar41 = vpcmpgtq_avx2(auVar41 ^ auVar40,auVar46);
          auVar51 = vpackssdw_avx2(auVar51,auVar41);
          auVar44 = vpackssdw_avx(SUB3216(auVar51 ^ auVar42,0),SUB3216(auVar51 ^ auVar42,0x10));
          auVar44 = vpshufd_avx(auVar44,0xd8);
          auVar51 = vpmovzxwd_avx2(auVar44);
          auVar51 = vpslld_avx2(auVar51,0x1f);
          auVar51 = vpmaskmovd_avx2(auVar51,auVar11);
          *(undefined1 (*) [32])(auStack_e8 + lVar29 + lVar18) = auVar51;
          auVar12._0_4_ = auVar11._0_4_ + 8;
          auVar12._4_4_ = auVar11._4_4_ + 8;
          auVar12._8_4_ = auVar11._8_4_ + 8;
          auVar12._12_4_ = auVar11._12_4_ + 8;
          auVar12._16_4_ = auVar11._16_4_ + 8;
          auVar12._20_4_ = auVar11._20_4_ + 8;
          auVar12._24_4_ = auVar11._24_4_ + 8;
          auVar12._28_4_ = auVar11._28_4_ + 8;
          lVar29 = lVar29 + 0x20;
          puVar28 = auStack_e8 + lVar18;
          puStack_e0 = auStack_e8 + lVar18;
          auVar51 = auVar9;
          auVar41 = auVar10;
          auVar11 = auVar12;
        } while ((ulonglong)(uVar4 + 7 >> 3) * 0x20 != lVar29);
      }
    }
    auVar42 = in_ZMM4._0_32_;
    uVar35 = uVar38;
    if ((int)uVar22 < (int)uVar38) {
      uVar36 = 0;
      uVar34 = 0;
      uVar27 = uVar22;
      do {
        if (uVar27 < (uVar22 & 0xffffffff)) {
          uVar33 = (uint)uVar23;
          uVar35 = (int)uVar27 - (int)uVar36;
          *(undefined8 *)(*(longlong *)(lVar21 + 0x118) + (ulonglong)uVar35 * 8) =
               *(undefined8 *)(*(longlong *)(lVar21 + 0x118) + uVar27 * 8);
          lVar18 = *(longlong *)(*(longlong *)(lVar21 + 0x118) + (ulonglong)uVar35 * 8);
          *(short *)(*(longlong *)(*(longlong *)(lVar21 + 0x2f8) + 8) + 2 +
                    (ulonglong)*(ushort *)(lVar18 + 0x82) * 8) = (short)uVar35;
          iVar17 = *(int *)(lVar18 + 0x20);
          plVar20 = (longlong *)(longlong)iVar17;
          if (0 < (longlong)plVar20) {
            plVar32 = (longlong *)0x0;
            plVar24 = (longlong *)((ulonglong)uVar34 + (uVar23 & 0xffffffff));
            do {
              uVar35 = uVar33 + (int)plVar32;
              uVar31 = (ulonglong)uVar35;
              *(uint *)(puStack_e0 + ((longlong)*(int *)(lVar18 + 0x24) + (longlong)plVar32) * 4) =
                   uVar35;
              lVar21 = uVar31 * 0x20;
              uVar25 = (ulonglong)(uint)((int)plVar24 + (int)plVar32);
              plVar32 = (longlong *)((longlong)plVar32 + 1);
              lVar26 = uVar25 * 0x20;
              puVar7 = (undefined8 *)(*(longlong *)(lStack_a0 + 0x1c0) + lVar26);
              uVar13 = puVar7[1];
              uVar14 = puVar7[2];
              uVar15 = puVar7[3];
              puVar1 = (undefined8 *)(*(longlong *)(lStack_a0 + 0x1c0) + lVar21);
              *puVar1 = *puVar7;
              puVar1[1] = uVar13;
              puVar1[2] = uVar14;
              puVar1[3] = uVar15;
              puVar7 = (undefined8 *)(*(longlong *)(lStack_a0 + 0x1d0) + lVar26);
              uVar13 = puVar7[1];
              uVar14 = puVar7[2];
              uVar15 = puVar7[3];
              puVar1 = (undefined8 *)(*(longlong *)(lStack_a0 + 0x1d0) + lVar21);
              *puVar1 = *puVar7;
              puVar1[1] = uVar13;
              puVar1[2] = uVar14;
              puVar1[3] = uVar15;
              puVar7 = (undefined8 *)(*(longlong *)(lStack_a0 + 0x1e0) + lVar26);
              uVar13 = puVar7[1];
              uVar14 = puVar7[2];
              uVar15 = puVar7[3];
              puVar1 = (undefined8 *)(*(longlong *)(lStack_a0 + 0x1e0) + lVar21);
              *puVar1 = *puVar7;
              puVar1[1] = uVar13;
              puVar1[2] = uVar14;
              puVar1[3] = uVar15;
              puVar7 = (undefined8 *)(*(longlong *)(lStack_a0 + 0x1f0) + lVar26);
              uVar13 = puVar7[1];
              uVar14 = puVar7[2];
              uVar15 = puVar7[3];
              puVar1 = (undefined8 *)(*(longlong *)(lStack_a0 + 0x1f0) + lVar21);
              *puVar1 = *puVar7;
              puVar1[1] = uVar13;
              puVar1[2] = uVar14;
              puVar1[3] = uVar15;
              puVar7 = (undefined8 *)(*(longlong *)(lStack_a0 + 0x200) + lVar26);
              uVar13 = puVar7[1];
              uVar14 = puVar7[2];
              uVar15 = puVar7[3];
              puVar1 = (undefined8 *)(*(longlong *)(lStack_a0 + 0x200) + lVar21);
              *puVar1 = *puVar7;
              puVar1[1] = uVar13;
              puVar1[2] = uVar14;
              puVar1[3] = uVar15;
              *(undefined1 (*) [16])(*(longlong *)(lStack_a0 + 0x210) + uVar31 * 0x10) =
                   *(undefined1 (*) [16])(*(longlong *)(lStack_a0 + 0x210) + uVar25 * 0x10);
              *(undefined4 *)(*(longlong *)(lStack_a0 + 0x220) + uVar31 * 4) =
                   *(undefined4 *)(*(longlong *)(lStack_a0 + 0x220) + uVar25 * 4);
              uStack_b0 = uVar23 & 0xffffffff;
              plStack_a8 = plVar24;
            } while (plVar20 != plVar32);
          }
          *(uint *)(lVar18 + 0x24) = uVar33;
          uVar23 = (ulonglong)(iVar17 + uVar33);
          lVar21 = lStack_a0;
          uStack_c4 = uVar33;
          plStack_c0 = plVar20;
          lStack_b8 = lVar18;
        }
        else {
          lVar18 = *(longlong *)(*(longlong *)(lVar21 + 0x138) + uVar36 * 8);
          if ((ulonglong)*(uint *)(lVar21 + 0x25c) != 0) {
            puStack_d0 = *(undefined8 **)(lVar21 + 0x260);
            puStack_d8 = puStack_d0 + *(uint *)(lVar21 + 0x25c);
            lStack_b8 = lVar18;
            do {
              uStack_c4 = (uint)uVar23;
              plStack_c0 = (longlong *)*puStack_d0;
              in_ZMM4 = ZEXT1664(in_ZMM4._0_16_);
              pcVar8 = *(code **)(*plStack_c0 + 8);
              *(undefined **)(puVar28 + -0x28) = &UNK_1412a0a09;
              iVar17 = (*pcVar8)();
              plVar20 = plStack_c0;
              if (iVar17 == 1) {
                pcVar8 = *(code **)(*plStack_c0 + 0x10);
                *(undefined **)(puVar28 + -0x28) = &UNK_1412a0c3c;
                iVar17 = (*pcVar8)();
                if (0 < iVar17) {
                  plStack_a8 = (longlong *)((ulonglong)plStack_a8 & 0xffffffff00000000);
                  do {
                    iVar17 = *(int *)(lStack_b8 + 0x20);
                    if (0 < iVar17) {
                      uStack_b0 = CONCAT62((int6)((ulonglong)plVar20 >> 0x10),1);
                      do {
                        lVar21 = lStack_a0;
                        if (*(int *)(plStack_c0[4] + 4 + (longlong)(int)plStack_a8 * 0x10) ==
                            *(int *)(*(longlong *)(lStack_b8 + 0x88) +
                                    (ulonglong)((int)uStack_b0 - 1U & 0xffff) * 4)) {
                          uVar6 = *(undefined4 *)(plStack_c0[4] + (longlong)(int)plStack_a8 * 0x10);
                          *(undefined **)(puVar28 + -0x28) = &UNK_1412a0bca;
                          FUN_140e0ec70(lVar21,uVar6);
                          plStack_a8 = (longlong *)CONCAT44(plStack_a8._4_4_,(int)plStack_a8 + -1);
                          iVar17 = *(int *)(lStack_b8 + 0x20);
                        }
                        uVar35 = (uint)uStack_b0;
                        uStack_b0 = (ulonglong)(uVar35 + 1);
                      } while ((int)(uVar35 & 0xffff) < iVar17);
                    }
                    plVar20 = plStack_c0;
                    plStack_a8 = (longlong *)CONCAT44(plStack_a8._4_4_,(int)plStack_a8 + 1);
                    pcVar8 = *(code **)(*plStack_c0 + 0x10);
                    *(undefined **)(puVar28 + -0x28) = &UNK_1412a0bfa;
                    iVar17 = (*pcVar8)();
                  } while ((int)plStack_a8 < iVar17);
                }
              }
              else if (iVar17 == 3) {
                pcVar8 = *(code **)(*plStack_c0 + 0x10);
                *(undefined **)(puVar28 + -0x28) = &UNK_1412a0c58;
                iVar17 = (*pcVar8)();
                if (0 < iVar17) {
                  plStack_a8 = (longlong *)((ulonglong)plStack_a8 & 0xffffffff00000000);
                  do {
                    iVar17 = *(int *)(lStack_b8 + 0x20);
                    if (0 < iVar17) {
                      uStack_b0 = CONCAT62((int6)((ulonglong)plVar20 >> 0x10),1);
                      do {
                        lVar18 = lStack_a0;
                        iVar5 = *(int *)(*(longlong *)(lStack_b8 + 0x88) +
                                        (ulonglong)((int)uStack_b0 - 1U & 0xffff) * 4);
                        lVar21 = plStack_c0[4];
                        lVar26 = (longlong)(int)plStack_a8 * 0x10;
                        if ((*(int *)(lVar21 + 4 + lVar26) == iVar5) ||
                           (*(int *)(lVar21 + 8 + lVar26) == iVar5)) {
                          uVar6 = *(undefined4 *)(lVar21 + lVar26);
                          *(undefined **)(puVar28 + -0x28) = &UNK_1412a0b35;
                          FUN_140e0ec70(lVar18,uVar6);
                          plStack_a8 = (longlong *)CONCAT44(plStack_a8._4_4_,(int)plStack_a8 + -1);
                          iVar17 = *(int *)(lStack_b8 + 0x20);
                        }
                        uVar35 = (uint)uStack_b0;
                        uStack_b0 = (ulonglong)(uVar35 + 1);
                      } while ((int)(uVar35 & 0xffff) < iVar17);
                    }
                    plVar20 = plStack_c0;
                    plStack_a8 = (longlong *)CONCAT44(plStack_a8._4_4_,(int)plStack_a8 + 1);
                    pcVar8 = *(code **)(*plStack_c0 + 0x10);
                    *(undefined **)(puVar28 + -0x28) = &UNK_1412a0b65;
                    iVar17 = (*pcVar8)();
                  } while ((int)plStack_a8 < iVar17);
                }
              }
              else if (iVar17 == 7) {
                pcVar8 = *(code **)(*plStack_c0 + 0x10);
                *(undefined **)(puVar28 + -0x28) = &UNK_1412a0a36;
                iVar17 = (*pcVar8)();
                if (0 < iVar17) {
                  plStack_a8 = (longlong *)((ulonglong)plStack_a8 & 0xffffffff00000000);
                  do {
                    iVar17 = *(int *)(lStack_b8 + 0x20);
                    if (0 < iVar17) {
                      uStack_b0 = CONCAT62((int6)((ulonglong)plVar20 >> 0x10),1);
                      do {
                        lVar21 = lStack_a0;
                        if (*(int *)(plStack_c0[4] + 4 + (longlong)(int)plStack_a8 * 0x10) ==
                            *(int *)(*(longlong *)(lStack_b8 + 0x88) +
                                    (ulonglong)((int)uStack_b0 - 1U & 0xffff) * 4)) {
                          uVar6 = *(undefined4 *)(plStack_c0[4] + (longlong)(int)plStack_a8 * 0x10);
                          *(undefined **)(puVar28 + -0x28) = &UNK_1412a0a9a;
                          FUN_140e0ec70(lVar21,uVar6);
                          plStack_a8 = (longlong *)CONCAT44(plStack_a8._4_4_,(int)plStack_a8 + -1);
                          iVar17 = *(int *)(lStack_b8 + 0x20);
                        }
                        uVar35 = (uint)uStack_b0;
                        uStack_b0 = (ulonglong)(uVar35 + 1);
                      } while ((int)(uVar35 & 0xffff) < iVar17);
                    }
                    plVar20 = plStack_c0;
                    plStack_a8 = (longlong *)CONCAT44(plStack_a8._4_4_,(int)plStack_a8 + 1);
                    pcVar8 = *(code **)(*plStack_c0 + 0x10);
                    *(undefined **)(puVar28 + -0x28) = &UNK_1412a0aca;
                    iVar17 = (*pcVar8)();
                  } while ((int)plStack_a8 < iVar17);
                }
              }
              uVar23 = (ulonglong)uStack_c4;
              puStack_d0 = puStack_d0 + 1;
              lVar18 = lStack_b8;
              lVar21 = lStack_a0;
            } while (puStack_d0 != puStack_d8);
          }
          if ((ulonglong)*(uint *)(lVar21 + 0x26c) != 0) {
            puStack_d0 = *(undefined8 **)(lVar21 + 0x270);
            puStack_d8 = puStack_d0 + *(uint *)(lVar21 + 0x26c);
            lStack_b8 = lVar18;
            do {
              uStack_c4 = (uint)uVar23;
              plStack_a8 = (longlong *)*puStack_d0;
              in_ZMM4 = ZEXT1664(in_ZMM4._0_16_);
              pcVar8 = *(code **)(*plStack_a8 + 8);
              *(undefined **)(puVar28 + -0x28) = &UNK_1412a0c9f;
              iVar17 = (*pcVar8)();
              plVar20 = plStack_a8;
              if (iVar17 == 4) {
                pcVar8 = *(code **)(*plStack_a8 + 0x10);
                *(undefined **)(puVar28 + -0x28) = &UNK_1412a0cba;
                iVar17 = (*pcVar8)();
                if (0 < iVar17) {
                  uStack_b0 = uStack_b0 & 0xffffffff00000000;
                  do {
                    iVar17 = *(int *)(lStack_b8 + 0x20);
                    if (0 < iVar17) {
                      plStack_c0 = (longlong *)CONCAT62((int6)((ulonglong)plVar20 >> 0x10),1);
                      do {
                        lVar21 = lStack_a0;
                        if (*(int *)(plStack_a8[4] + 4 + (longlong)(int)uStack_b0 * 0x10) ==
                            *(int *)(*(longlong *)(lStack_b8 + 0x88) +
                                    (ulonglong)((int)plStack_c0 - 1U & 0xffff) * 4)) {
                          uVar6 = *(undefined4 *)(plStack_a8[4] + (longlong)(int)uStack_b0 * 0x10);
                          *(undefined **)(puVar28 + -0x28) = &UNK_1412a0d20;
                          FUN_140e0ec70(lVar21,uVar6);
                          uStack_b0 = CONCAT44(uStack_b0._4_4_,(int)uStack_b0 + -1);
                          iVar17 = *(int *)(lStack_b8 + 0x20);
                        }
                        uVar35 = (uint)plStack_c0;
                        plStack_c0 = (longlong *)(ulonglong)(uVar35 + 1);
                      } while ((int)(uVar35 & 0xffff) < iVar17);
                    }
                    plVar20 = plStack_a8;
                    uStack_b0 = CONCAT44(uStack_b0._4_4_,(int)uStack_b0 + 1);
                    pcVar8 = *(code **)(*plStack_a8 + 0x10);
                    *(undefined **)(puVar28 + -0x28) = &UNK_1412a0d50;
                    iVar17 = (*pcVar8)();
                  } while ((int)uStack_b0 < iVar17);
                }
              }
              uVar23 = (ulonglong)uStack_c4;
              puStack_d0 = puStack_d0 + 1;
              lVar21 = lStack_a0;
            } while (puStack_d0 != puStack_d8);
          }
          uVar35 = (int)uVar36 + 1;
          uVar22 = (ulonglong)uVar35;
          uVar34 = uVar34 + *(int *)(*(longlong *)(*(longlong *)(lVar21 + 0x138) + uVar36 * 8) +
                                    0x20);
          uVar36 = uVar22;
          if ((int)uVar35 < (int)uVar37) {
            uVar22 = (ulonglong)
                     *(ushort *)
                      (*(longlong *)(*(longlong *)(lVar21 + 0x2f8) + 8) + 2 +
                      (ulonglong)
                      *(ushort *)(*(longlong *)(*(longlong *)(lVar21 + 0x138) + uVar22 * 8) + 0x82)
                      * 8);
          }
          else {
            uVar22 = (ulonglong)uVar38;
          }
        }
        auVar42 = in_ZMM4._0_32_;
        uVar27 = uVar27 + 1;
      } while (uVar27 != uVar38);
      uVar35 = *(uint *)(lVar21 + 0x114);
    }
    uVar38 = uVar38 - uVar37;
    if ((uVar35 < uVar38) && (*(uint *)(lVar21 + 0x110) < uVar38)) {
      auVar43 = ZEXT1664(auVar42._0_16_);
      *(undefined **)(puVar28 + -0x28) = &UNK_1412a0ea1;
      FUN_145791040((uint *)(lVar21 + 0x110),uVar38);
      auVar42 = auVar43._0_32_;
      lVar21 = lStack_a0;
    }
    *(uint *)(lVar21 + 0x114) = uVar38;
    uVar37 = *(uint *)(lVar21 + 0x1bc) - uVar34;
    if ((*(uint *)(lVar21 + 0x1bc) < uVar34) && (*(uint *)(lVar21 + 0x1b8) < uVar37)) {
      auVar43 = ZEXT1664(auVar42._0_16_);
      *(undefined **)(puVar28 + -0x28) = &UNK_1412a0ec4;
      FUN_1456a6590(lVar21 + 0x1b8,uVar37);
      auVar42 = auVar43._0_32_;
      lVar21 = lStack_a0;
    }
    *(uint *)(lVar21 + 0x1bc) = uVar37;
    if ((*(uint *)(lVar21 + 0x1cc) < uVar37) && (*(uint *)(lVar21 + 0x1c8) < uVar37)) {
      auVar43 = ZEXT1664(auVar42._0_16_);
      *(undefined **)(puVar28 + -0x28) = &UNK_1412a0ee7;
      FUN_1456a6590(lVar21 + 0x1c8,uVar37);
      auVar42 = auVar43._0_32_;
      lVar21 = lStack_a0;
    }
    *(uint *)(lVar21 + 0x1cc) = uVar37;
    if ((*(uint *)(lVar21 + 0x1dc) < uVar37) && (*(uint *)(lVar21 + 0x1d8) < uVar37)) {
      auVar43 = ZEXT1664(auVar42._0_16_);
      *(undefined **)(puVar28 + -0x28) = &UNK_1412a0f0a;
      FUN_1457ef310(lVar21 + 0x1d8,uVar37);
      auVar42 = auVar43._0_32_;
      lVar21 = lStack_a0;
    }
    *(uint *)(lVar21 + 0x1dc) = uVar37;
    if ((*(uint *)(lVar21 + 0x1ec) < uVar37) && (*(uint *)(lVar21 + 0x1e8) < uVar37)) {
      auVar43 = ZEXT1664(auVar42._0_16_);
      *(undefined **)(puVar28 + -0x28) = &UNK_1412a0f2d;
      FUN_1457ef310(lVar21 + 0x1e8,uVar37);
      auVar42 = auVar43._0_32_;
      lVar21 = lStack_a0;
    }
    *(uint *)(lVar21 + 0x1ec) = uVar37;
    if ((*(uint *)(lVar21 + 0x1fc) < uVar37) && (*(uint *)(lVar21 + 0x1f8) < uVar37)) {
      auVar43 = ZEXT1664(auVar42._0_16_);
      *(undefined **)(puVar28 + -0x28) = &UNK_1412a0f50;
      FUN_1457ef310(lVar21 + 0x1f8,uVar37);
      auVar42 = auVar43._0_32_;
      lVar21 = lStack_a0;
    }
    *(uint *)(lVar21 + 0x1fc) = uVar37;
    if ((*(uint *)(lVar21 + 0x20c) < uVar37) && (*(uint *)(lVar21 + 0x208) < uVar37)) {
      auVar43 = ZEXT1664(auVar42._0_16_);
      *(undefined **)(puVar28 + -0x28) = &UNK_1412a0f73;
      FUN_145e717c0(lVar21 + 0x208,uVar37);
      auVar42 = auVar43._0_32_;
      lVar21 = lStack_a0;
    }
    *(uint *)(lVar21 + 0x20c) = uVar37;
    uVar38 = *(uint *)(lVar21 + 0x21c);
    if (uVar38 < uVar37) {
      if (*(uint *)(lVar21 + 0x218) < uVar37) {
        auVar43 = ZEXT1664(auVar42._0_16_);
        *(undefined **)(puVar28 + -0x28) = &UNK_1412a0f8f;
        FUN_14571fe80((uint *)(lVar21 + 0x218),uVar37);
        auVar42 = auVar43._0_32_;
        uVar38 = *(uint *)(lStack_a0 + 0x21c);
        lVar21 = lStack_a0;
      }
      if (uVar38 != uVar37) {
        auVar39._8_8_ = 0x8000000000000000;
        auVar39._0_8_ = 0x8000000000000000;
        auVar39._16_8_ = 0x8000000000000000;
        auVar39._24_8_ = 0x8000000000000000;
        auVar11 = vpmovsxbq_avx2(ZEXT416(0x7060504));
        auVar42 = vpcmpeqd_avx2(auVar42,auVar42);
        uVar23 = ((ulonglong)uVar37 * 4 + (ulonglong)uVar38 * -4) - 4;
        pauVar19 = (undefined1 (*) [32])(*(longlong *)(lVar21 + 0x220) + (ulonglong)uVar38 * 4);
        auVar51._8_8_ = uVar23;
        auVar51._0_8_ = uVar23;
        auVar51._16_8_ = uVar23;
        auVar51._24_8_ = uVar23;
        auVar41 = vpsrlq_avx2(auVar51,2);
        auVar51 = vpmovsxbq_avx2(ZEXT416(0x3020100));
        auVar41 = vpor_avx2(auVar41,auVar39);
        uVar22 = 0;
        do {
          auVar44._8_8_ = 0;
          auVar44._0_8_ = *pauVar19 + 0xc;
          auVar47._8_8_ = 0;
          auVar47._0_8_ = *pauVar19 + 8;
          auVar44 = vpunpcklqdq_avx(auVar47,auVar44);
          auVar49._8_8_ = 0;
          auVar49._0_8_ = pauVar19;
          auVar53._8_8_ = 0;
          auVar53._0_8_ = *pauVar19 + 4;
          auVar47 = vpunpcklqdq_avx(auVar49,auVar53);
          auVar50._8_8_ = 0;
          auVar50._0_8_ = *pauVar19 + 0x1c;
          auVar54._8_8_ = 0;
          auVar54._0_8_ = *pauVar19 + 0x18;
          auVar49 = vpunpcklqdq_avx(auVar54,auVar50);
          auVar45._0_8_ = -(ulonglong)(SUB168(ZEXT116(1) * auVar47,0) == 0);
          lVar18 = SUB648(ZEXT1664((undefined1  [16])0x0),8);
          auVar45._8_8_ = -(ulonglong)(SUB168(ZEXT116(1) * auVar47,8) == lVar18);
          auVar45._16_8_ = -(ulonglong)(SUB168(ZEXT116(1) * auVar44,0) == 0);
          auVar45._24_8_ = -(ulonglong)(SUB168(ZEXT116(1) * auVar44,8) == 0);
          auVar55._8_8_ = 0;
          auVar55._0_8_ = *pauVar19 + 0x14;
          auVar56._8_8_ = 0;
          auVar56._0_8_ = *pauVar19 + 0x10;
          auVar44 = vpunpcklqdq_avx(auVar56,auVar55);
          uVar27 = uVar22 + 8;
          auVar48._0_8_ = -(ulonglong)(SUB168(ZEXT116(1) * auVar44,0) == 0);
          auVar48._8_8_ = -(ulonglong)(SUB168(ZEXT116(1) * auVar44,8) == lVar18);
          auVar48._16_8_ = -(ulonglong)(SUB168(ZEXT116(1) * auVar49,0) == 0);
          auVar48._24_8_ = -(ulonglong)(SUB168(ZEXT116(1) * auVar49,8) == 0);
          auVar52._8_8_ = uVar22;
          auVar52._0_8_ = uVar22;
          auVar52._16_8_ = uVar22;
          auVar52._24_8_ = uVar22;
          auVar46 = vpackssdw_avx2(auVar45,auVar48);
          auVar12 = vpor_avx2(auVar52,auVar51);
          auVar40 = vpor_avx2(auVar52,auVar11);
          auVar40 = vpcmpgtq_avx2(auVar40 ^ auVar39,auVar41);
          auVar12 = vpcmpgtq_avx2(auVar12 ^ auVar39,auVar41);
          auVar40 = vpackssdw_avx2(auVar12,auVar40);
          auVar44 = vpackssdw_avx(SUB3216(auVar40 ^ auVar42,0),SUB3216(auVar40 ^ auVar42,0x10));
          auVar47 = vpackssdw_avx(SUB3216(auVar46 ^ auVar42,0),SUB3216(auVar46 ^ auVar42,0x10));
          auVar44 = vpand_avx(auVar44,auVar47);
          auVar44 = vpshufd_avx(auVar44,0xd8);
          auVar46 = vpmovzxwd_avx2(auVar44);
          auVar46 = vpslld_avx2(auVar46,0x1f);
          auVar46 = vpmaskmovd_avx2(auVar46,SUB6432(ZEXT1664((undefined1  [16])0x0),0));
          *pauVar19 = auVar46;
          pauVar19 = pauVar19 + 1;
          uVar22 = uVar27;
        } while (((uVar23 >> 2) + 8 & 0xfffffffffffffff8) != uVar27);
      }
    }
    lVar18 = lStack_a0;
    *(uint *)(lVar21 + 0x21c) = uVar37;
    *(undefined **)(puVar28 + -0x28) = &UNK_1412a06e5;
    FUN_1412a3100(lVar18);
    uVar38 = *(uint *)(lStack_a0 + 0x25c);
    if ((ulonglong)uVar38 != 0) {
      lVar21 = *(longlong *)(lStack_a0 + 0x260);
      lVar18 = 0;
      do {
        puVar16 = puStack_e0;
        plVar20 = *(longlong **)(lVar21 + lVar18);
        pcVar8 = *(code **)(*plVar20 + 0x78);
        *(undefined **)(puVar28 + -0x28) = &UNK_1412a0e36;
        (*pcVar8)(plVar20,uVar4,puVar16,uVar37);
        lVar18 = lVar18 + 8;
      } while ((ulonglong)uVar38 * 8 != lVar18);
    }
    uVar37 = *(uint *)(lStack_a0 + 0x26c);
    if ((ulonglong)uVar37 != 0) {
      lVar21 = *(longlong *)(lStack_a0 + 0x270);
      lVar18 = 0;
      do {
        puVar16 = puStack_e0;
        plVar20 = *(longlong **)(lVar21 + lVar18);
        lVar26 = *plVar20;
        *(undefined8 *)(puVar28 + -0x10) = 0;
        pcVar8 = *(code **)(lVar26 + 0x78);
        *(undefined **)(puVar28 + -0x38) = &UNK_1412a0e7b;
        (*pcVar8)(plVar20,uVar4,puVar16,0);
        lVar18 = lVar18 + 8;
      } while ((ulonglong)uVar37 * 8 != lVar18);
    }
    if ((ulonglong)*(uint *)(lStack_a0 + 0x134) != 0) {
      plVar24 = *(longlong **)(lStack_a0 + 0x138);
      plVar20 = plVar24 + *(uint *)(lStack_a0 + 0x134);
      do {
        lVar21 = *plVar24;
        if (0 < *(int *)(lVar21 + 0x20)) {
          uVar37 = 1;
          do {
            lVar18 = *(longlong *)(lStack_a0 + 0x2f8);
            uVar2 = *(ushort *)
                     (*(longlong *)(lVar21 + 0x88) + 2 + (ulonglong)(uVar37 - 1 & 0xffff) * 4);
            uVar22 = (ulonglong)uVar2;
            lVar21 = *(longlong *)(lVar18 + 8);
            puVar30 = (ushort *)(lVar21 + uVar22 * 8);
            *puVar30 = *puVar30 & 0xfff0;
            if (*(short *)(lVar18 + 0x10) == 0) {
              *(ushort *)(lVar21 + 4 + uVar22 * 8) = uVar2;
              *(ushort *)(lVar21 + 2 + uVar22 * 8) = uVar2;
              puVar30 = (ushort *)(lVar18 + 0x12);
            }
            else {
              uVar3 = *(ushort *)(lVar18 + 0x14);
              *(ushort *)(lVar21 + 4 + uVar22 * 8) = uVar3;
              lVar26 = (ulonglong)uVar3 * 8;
              *(undefined2 *)(lVar21 + 2 + uVar22 * 8) =
                   *(undefined2 *)(*(longlong *)(lVar18 + 8) + 2 + lVar26);
              *(ushort *)(*(longlong *)(lVar18 + 8) + 2 + lVar26) = uVar2;
              puVar30 = (ushort *)
                        (*(longlong *)(lVar18 + 8) + 4 +
                        (ulonglong)*(ushort *)(lVar21 + 2 + uVar22 * 8) * 8);
            }
            *puVar30 = uVar2;
            *(ushort *)(lVar18 + 0x14) = uVar2;
            *(short *)(lVar18 + 0x10) = *(short *)(lVar18 + 0x10) + 1;
            uVar38 = uVar37 & 0xffff;
            uVar37 = uVar37 + 1;
            lVar21 = *plVar24;
          } while ((int)uVar38 < *(int *)(lVar21 + 0x20));
        }
        lVar18 = *(longlong *)(lStack_a0 + 0x2f8);
        uVar2 = *(ushort *)(lVar21 + 0x82);
        uVar22 = (ulonglong)uVar2;
        lVar21 = *(longlong *)(lVar18 + 8);
        puVar30 = (ushort *)(lVar21 + uVar22 * 8);
        *puVar30 = *puVar30 & 0xfff0;
        if (*(short *)(lVar18 + 0x10) == 0) {
          *(ushort *)(lVar21 + 4 + uVar22 * 8) = uVar2;
          *(ushort *)(lVar21 + 2 + uVar22 * 8) = uVar2;
          puVar30 = (ushort *)(lVar18 + 0x12);
        }
        else {
          uVar3 = *(ushort *)(lVar18 + 0x14);
          *(ushort *)(lVar21 + 4 + uVar22 * 8) = uVar3;
          lVar26 = (ulonglong)uVar3 * 8;
          *(undefined2 *)(lVar21 + 2 + uVar22 * 8) =
               *(undefined2 *)(*(longlong *)(lVar18 + 8) + 2 + lVar26);
          *(ushort *)(*(longlong *)(lVar18 + 8) + 2 + lVar26) = uVar2;
          puVar30 = (ushort *)
                    (*(longlong *)(lVar18 + 8) + 4 +
                    (ulonglong)*(ushort *)(lVar21 + 2 + uVar22 * 8) * 8);
        }
        *puVar30 = uVar2;
        *(ushort *)(lVar18 + 0x14) = uVar2;
        *(short *)(lVar18 + 0x10) = *(short *)(lVar18 + 0x10) + 1;
        puVar7 = (undefined8 *)*plVar24;
        if (*(longlong *)(lStack_a0 + 0x140) == 0) {
          *(undefined **)(puVar28 + -0x28) = &UNK_1412a0841;
          FUN_1412a20a0();
          *(longlong *)(lStack_a0 + 0x140) = *plVar24;
        }
        else if (puVar7 != (undefined8 *)0x0) {
          pcVar8 = *(code **)*puVar7;
          *(undefined **)(puVar28 + -0x28) = &UNK_1412a0dd7;
          (*pcVar8)(puVar7,1);
        }
        plVar24 = plVar24 + 1;
      } while (plVar24 != plVar20);
    }
    *(undefined4 *)(lStack_a0 + 0x134) = 0;
  }
  return;
}

