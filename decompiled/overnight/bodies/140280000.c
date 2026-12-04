/* 140280000 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_1432bab40(longlong param_1)

{
  longlong *plVar1;
  undefined8 uVar2;
  byte bVar3;
  short sVar4;
  longlong *plVar5;
  longlong lVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined4 uVar12;
  char cVar13;
  undefined4 uVar14;
  int iVar15;
  longlong lVar16;
  longlong lVar17;
  uint uVar18;
  int iVar19;
  ulonglong uVar20;
  int iVar21;
  longlong lVar22;
  longlong unaff_GS_OFFSET;
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [64];
  uint in_stack_fffffffffffffee8;
  undefined4 uVar26;
  undefined2 uVar27;
  uint in_stack_fffffffffffffef0;
  undefined8 *in_stack_fffffffffffffef8;
  uint in_stack_ffffffffffffff00;
  undefined1 auStack_e8 [16];
  longlong lStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  longlong lStack_b0;
  undefined8 auStack_a8 [13];
  
  FUN_140369a80(param_1,0x2c,1);
  FUN_145215a80();
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  plVar5 = *(longlong **)(unaff_GS_OFFSET + 0x58);
  plVar1 = (longlong *)(*plVar5 + 0x12a8);
  FUN_140369a50(*plVar1,0xe);
  auVar24._8_2_ = 1;
  auVar24._0_8_ = 0x1000100010001;
  auVar24._10_2_ = 1;
  auVar24._12_2_ = 1;
  auVar24._14_2_ = 1;
  auVar25 = ZEXT1664(auVar24);
  auVar8 = vpsrlw_avx(ZEXT416(*(uint *)(*(longlong *)(lRam0000000149589048 + 8) + 0x38)),
                      ZEXT416(*(byte *)(lRam0000000149589048 + 0x12) >> 1 & 0xf));
  auVar8 = vpmaxuw_avx(auVar8,auVar24);
  auVar8 = vpmovzxwd_avx(auVar8);
  auVar8 = vcvtdq2ps_avx(auVar8);
  auStack_a8[0] = vmovlps_avx(auVar8);
  FUN_145004770();
  if (*(char *)(plVar5[__tls_index] + 8) == '\0') {
    FUN_1455db994();
  }
  JumpTo_1404d5880_1452d22e0(*plVar1,0x2a);
  FUN_1415d5ff0(*(undefined1 *)(param_1 + 0x1d40),1);
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  JumpTo_144fa7ad0_144fa7ab0(*plVar1);
  if (*(char *)(param_1 + 0x1d40) == '\x01') {
    FUN_145059a00(3,3,2);
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      FUN_1455db994();
    }
    JumpTo_1404d5880_1452d22e0(*plVar1,0x2a);
    if (*(int *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
                4) < iRam000000014855f4d8) {
      FUN_1455db8cc(0x14855f4d8);
      if (iRam000000014855f4d8 == -1) {
        uRam000000014855f4d0 = uRam0000000149589118;
        FUN_1455db934(0x14855f4d8);
      }
    }
    FUN_144e585e0(uRam000000014855f4d0);
    uVar26 = uRam0000000149589124;
    uVar18 = *(uint *)(param_1 + 0xc);
    lVar22 = (longlong)iRam000000014a210d14;
    uVar14 = FUN_1450e52e0(*(undefined8 *)(lRam0000000149c3b740 + 0x520),0x2c);
    FUN_144ff4a70(auStack_a8);
    FUN_1400c4de0(0);
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      FUN_1455db994();
    }
    lVar16 = *plVar1;
    if (*(short *)(lVar16 + 0x12378) != _DAT_149c3d7e8) {
      *(short *)(lVar16 + 0x12378) = _DAT_149c3d7e8;
      *(byte *)(lVar16 + 0x12522) = *(byte *)(lVar16 + 0x12522) | 0x20;
    }
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      FUN_1455db994();
      lVar16 = *plVar1;
    }
    auVar23._8_4_ = 0x3f800000;
    auVar23._0_8_ = 0x3f8000003f800000;
    auVar23._12_4_ = 0x3f800000;
    auVar8 = vcmpps_avx(auVar23,*(undefined1 (*) [16])(lVar16 + 0x12310),4);
    if ((((SUB161(auVar8 >> 0x1f,0) & 1) != 0 || (SUB161(auVar8 >> 0x3f,0) & 1) != 0) ||
        (SUB161(auVar8 >> 0x5f,0) & 1) != 0) || auVar8[0xf] < '\0') {
      *(undefined1 (*) [16])(lVar16 + 0x12310) = auVar23;
      auVar8 = vcmpps_avx(auVar23,*(undefined1 (*) [16])(lVar16 + 0x12390),4);
      *(ulonglong *)(lVar16 + 0x12520) =
           (ulonglong)
           ((uint)((((SUB161(auVar8 >> 0x1f,0) & 1) != 0 || (SUB161(auVar8 >> 0x3f,0) & 1) != 0) ||
                   (SUB161(auVar8 >> 0x5f,0) & 1) != 0) || auVar8[0xf] < '\0') << 0x1a) |
           *(ulonglong *)(lVar16 + 0x12520) & 0xfffffffffbffffff;
    }
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      FUN_1455db994();
      lVar16 = *plVar1;
    }
    if (*(longlong *)(lVar16 + 0x12360) != -1) {
      *(undefined8 *)(lVar16 + 0x12360) = 0xffffffffffffffff;
      *(byte *)(lVar16 + 0x12522) = *(byte *)(lVar16 + 0x12522) | 0x20;
    }
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      FUN_1455db994();
      lVar16 = *plVar1;
    }
    sVar4 = sRam0000000149dd6f40;
    if (*(short *)(lVar16 + 0x1236e) != sRam0000000149dd6f40) {
      *(short *)(lVar16 + 0x1236e) = sRam0000000149dd6f40;
      *(ulonglong *)(lVar16 + 0x12520) =
           (ulonglong)(*(short *)(lVar16 + 0x123ee) != sVar4) << 0x14 |
           *(ulonglong *)(lVar16 + 0x12520) & 0xffffffffffefffff;
    }
    lVar16 = param_1 + 0x7b0;
    lVar22 = lVar22 * 0x548 + 0x1497e0060 + (ulonglong)uVar18 * 0x18;
    FUN_1451fab80(0);
    auVar8 = vpsrlw_avx(ZEXT416(*(uint *)(*(longlong *)(lRam0000000149589048 + 8) + 0x38)),
                        ZEXT416(*(byte *)(lRam0000000149589048 + 0x12) >> 1 & 0xf));
    auVar8 = vpmaxuw_avx(auVar8,auVar25._0_16_);
    auVar8 = vpmovzxwd_avx(auVar8);
    auVar8 = vcvtdq2ps_avx(auVar8);
    uVar2 = vmovlps_avx(auVar8);
    auStack_e8._0_8_ = uVar2;
    FUN_145004770();
    cVar13 = FUN_1435bb0e0();
    if (cVar13 == '\0') {
      cVar13 = FUN_1417a8730();
      if (cVar13 != '\0') {
        FUN_1417a8a40();
      }
    }
    else {
      cVar13 = *(char *)(*(longlong *)
                          (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8);
      if (cVar13 == '\0') {
        FUN_1455db994();
        cVar13 = *(char *)(*(longlong *)
                            (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8
                          );
      }
      uVar12 = uRam0000000149589120;
      lVar17 = *plVar1;
      uStack_c8 = *(undefined8 *)(lVar17 + 0x12350);
      uStack_c0 = *(undefined8 *)(lVar17 + 0x12358);
      if (cRam00000001497df6b0 == '\x01') {
        lStack_d0 = lRam0000000149589050;
        uVar18 = (uint)(*(ushort *)(*(longlong *)(lRam0000000149589050 + 8) + 0x38) >>
                       (*(byte *)(lRam0000000149589050 + 0x12) >> 1 & 0xf));
        iVar19 = uVar18 + (uVar18 == 0);
        iVar21 = iRam00000001497df704 * iRam00000001497df700;
        iVar15 = iVar21 + 0xf;
        if (-1 < iVar21) {
          iVar15 = iVar21;
        }
        uVar18 = (uint)(iVar19 * iVar19 * 3) >> 2;
        if (iVar15 >> 4 < (int)uVar18) {
          if (cVar13 == '\0') {
            FUN_1455db994();
            lVar17 = *plVar1;
          }
          in_stack_fffffffffffffee8 = in_stack_fffffffffffffee8 & 0xffffff00;
        }
        else {
          if (cVar13 == '\0') {
            FUN_1455db994();
            lVar17 = *plVar1;
          }
          in_stack_fffffffffffffee8 = CONCAT31((int3)(in_stack_fffffffffffffee8 >> 8),1);
        }
        in_stack_ffffffffffffff00 = in_stack_ffffffffffffff00 & 0xffffff00;
        in_stack_fffffffffffffef8 =
             (undefined8 *)((ulonglong)in_stack_fffffffffffffef8 & 0xffffffffffffff00);
        FUN_1450a5da0(lVar17,1,&lStack_d0,0,in_stack_fffffffffffffee8,
                      in_stack_fffffffffffffef0 & 0xffffff00,in_stack_fffffffffffffef8,
                      in_stack_ffffffffffffff00);
        FUN_145003ee0(param_1 + 0x1610);
        auVar8 = vpsrlw_avx(ZEXT416(*(uint *)(*(longlong *)(lRam0000000149589050 + 8) + 0x38)),
                            ZEXT416(*(byte *)(lRam0000000149589050 + 0x12) >> 1 & 0xf));
        auVar8 = vpmaxuw_avx(auVar8,auVar25._0_16_);
        auVar8 = vpmovzxwd_avx(auVar8);
        auVar8 = vcvtdq2ps_avx(auVar8);
        uVar2 = vmovlps_avx(auVar8);
        auStack_e8._0_8_ = uVar2;
        FUN_145004770();
        if (*(char *)(*(longlong *)
                       (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
            '\0') {
          FUN_1455db994();
        }
        sVar4 = sRam0000000149dd6f40;
        lVar17 = *plVar1;
        if (*(short *)(lVar17 + 0x1236e) != sRam0000000149dd6f40) {
          *(short *)(lVar17 + 0x1236e) = sRam0000000149dd6f40;
          *(ulonglong *)(lVar17 + 0x12520) =
               (ulonglong)(*(short *)(lVar17 + 0x123ee) != sVar4) << 0x14 |
               *(ulonglong *)(lVar17 + 0x12520) & 0xffffffffffefffff;
        }
        if (*(char *)(*(longlong *)
                       (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
            '\0') {
          FUN_1455db994();
          lVar17 = *plVar1;
        }
        cVar13 = DAT_149c3d7e4;
        if (*(char *)(lVar17 + 0x1236c) != DAT_149c3d7e4) {
          *(char *)(lVar17 + 0x1236c) = DAT_149c3d7e4;
          *(ulonglong *)(lVar17 + 0x12520) =
               (ulonglong)(*(char *)(lVar17 + 0x123ec) != cVar13) << 0x13 |
               *(ulonglong *)(lVar17 + 0x12520) & 0xfffffffffff7ffff;
        }
        if (*(char *)(*(longlong *)
                       (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
            '\0') {
          FUN_1455db994();
          lVar17 = *plVar1;
        }
        auVar8._0_4_ = iRam00000001497df700 + 3;
        auVar8._4_4_ = iRam00000001497df704 + 3;
        auVar8._8_4_ = 3;
        auVar8._12_4_ = 3;
        auVar9._8_4_ = iRam00000001497df700;
        auVar9._0_8_ = uRam00000001497df6f8;
        auVar9._12_4_ = iRam00000001497df704;
        auVar8 = vpunpcklqdq_avx(auVar9,auVar8);
        auVar24 = vpsrad_avx(auVar8,0x1f);
        auVar24 = vpsrld_avx(auVar24,0x1e);
        auVar7._0_4_ = auVar8._0_4_ + auVar24._0_4_;
        auVar7._4_4_ = auVar8._4_4_ + auVar24._4_4_;
        auVar7._8_4_ = auVar8._8_4_ + auVar24._8_4_;
        auVar7._12_4_ = auVar8._12_4_ + auVar24._12_4_;
        auStack_e8 = vpsrad_avx(auVar7,2);
        if (auStack_e8 != *(undefined1 (*) [16])(lVar17 + 0x12350)) {
          *(undefined8 *)(lVar17 + 0x12350) = auStack_e8._0_8_;
          *(undefined8 *)(lVar17 + 0x12358) = auStack_e8._8_8_;
          *(ulonglong *)(lVar17 + 0x12520) =
               (ulonglong)
               ((uint)(*(undefined1 (*) [16])(lVar17 + 0x12350) !=
                      *(undefined1 (*) [16])(lVar17 + 0x123d0)) << 0x1c) |
               *(ulonglong *)(lVar17 + 0x12520) & 0xffffffffefffffff;
        }
        if (iVar15 >> 4 < (int)uVar18) {
          FUN_1417a8740(1);
        }
        FUN_1451faa30(uVar12);
        if (*(char *)(*(longlong *)
                       (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
            '\0') {
          FUN_1455db994();
        }
        lVar17 = *(longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1298);
        if (lVar17 != 0) {
          iVar15 = FUN_145387c70(lVar17,8,0);
          if (iVar15 != 0) {
            lStack_b0 = lVar16;
            if (*(char *)(*(longlong *)
                           (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8)
                == '\0') {
              FUN_1455db994();
            }
            FUN_144da8830(lVar17,*plVar1,0);
            FUN_144ed7e40(4);
            in_stack_fffffffffffffef8 = auStack_a8;
            FUN_144ff4760(*(longlong *)(lVar22 + 8) + 0x30,0,1,uVar14,0x20,0xffffffff,
                          in_stack_fffffffffffffef8,0);
            FUN_144ed7e40(5);
            in_stack_ffffffffffffff00 = 0;
            in_stack_fffffffffffffee8 = 0;
            FUN_144ff4760(*(undefined8 *)(lVar22 + 8),0,1,uVar14,0x20,0xffffffff,
                          in_stack_fffffffffffffef8,0);
            if (*(char *)(*(longlong *)
                           (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8)
                == '\0') {
              FUN_1455db994();
            }
            lVar16 = lStack_b0;
            lVar17 = *plVar1;
            if ((*(longlong *)(lVar17 + 0x12748) != 0) &&
               (bVar3 = *(byte *)(*(longlong *)(lVar17 + 0x12748) + 10), (bVar3 & 0xf) != 0)) {
              if (((bVar3 & 1) != 0) &&
                 (cVar13 = *(char *)(lVar17 + 0x12750), *(char *)(lVar17 + 0x1236c) != cVar13)) {
                *(char *)(lVar17 + 0x1236c) = cVar13;
                if (*(char *)(lVar17 + 0x123ec) == cVar13) {
                  uVar20 = *(ulonglong *)(lVar17 + 0x12520) & 0xfffffffffff7ffff;
                }
                else {
                  uVar20 = *(ulonglong *)(lVar17 + 0x12520) | 0x80000;
                }
                *(ulonglong *)(lVar17 + 0x12520) = uVar20;
              }
              if (((bVar3 & 2) != 0) &&
                 (sVar4 = *(short *)(lVar17 + 0x12752), *(short *)(lVar17 + 0x1236e) != sVar4)) {
                *(short *)(lVar17 + 0x1236e) = sVar4;
                if (*(short *)(lVar17 + 0x123ee) == sVar4) {
                  uVar20 = *(ulonglong *)(lVar17 + 0x12520) & 0xffffffffffefffff;
                }
                else {
                  uVar20 = *(ulonglong *)(lVar17 + 0x12520) | 0x100000;
                }
                *(ulonglong *)(lVar17 + 0x12520) = uVar20;
              }
              if (((bVar3 & 8) != 0) &&
                 (iVar15 = *(int *)(lVar17 + 0x12758), *(int *)(lVar17 + 0x12368) != iVar15)) {
                *(int *)(lVar17 + 0x12368) = iVar15;
                if (*(int *)(lVar17 + 0x123e8) == iVar15) {
                  uVar20 = *(ulonglong *)(lVar17 + 0x12520) & 0xfffffffffdffffff;
                }
                else {
                  uVar20 = *(ulonglong *)(lVar17 + 0x12520) | 0x2000000;
                }
                *(ulonglong *)(lVar17 + 0x12520) = uVar20;
              }
              if (((bVar3 & 4) != 0) &&
                 (*(short *)(lVar17 + 0x12378) != *(short *)(lVar17 + 0x12754))) {
                *(short *)(lVar17 + 0x12378) = *(short *)(lVar17 + 0x12754);
                *(byte *)(lVar17 + 0x12522) = *(byte *)(lVar17 + 0x12522) | 0x20;
              }
            }
            *(undefined8 *)(lVar17 + 0x12748) = 0;
            if (*(char *)(*(longlong *)
                           (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8)
                == '\0') {
              FUN_1455db994();
              cVar13 = *(char *)(*(longlong *)
                                  (*(longlong *)(unaff_GS_OFFSET + 0x58) +
                                  (ulonglong)__tls_index * 8) + 8);
              *(undefined1 *)(*plVar1 + 0x12743) = 0;
              if (cVar13 == '\0') {
                FUN_1455db994();
              }
            }
            else {
              *(undefined1 *)(lVar17 + 0x12743) = 0;
            }
            *(undefined8 *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1220) = 0;
          }
        }
        FUN_144f8c2e0();
        if (*(char *)(*(longlong *)
                       (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
            '\0') {
          FUN_1455db994();
        }
        lVar17 = *plVar1;
        if (*(char *)(lVar17 + 0x1237c) == '\x01') {
          *(undefined1 *)(lVar17 + 0x1237c) = 0;
        }
        if (*(char *)(*(longlong *)
                       (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
            '\0') {
          FUN_1455db994();
          lVar17 = *plVar1;
        }
        auVar10._8_8_ = uStack_c0;
        auVar10._0_8_ = uStack_c8;
        if (auVar10 != *(undefined1 (*) [16])(lVar17 + 0x12350)) {
          *(undefined8 *)(lVar17 + 0x12350) = uStack_c8;
          *(undefined8 *)(lVar17 + 0x12358) = uStack_c0;
          *(ulonglong *)(lVar17 + 0x12520) =
               (ulonglong)
               ((uint)(*(undefined1 (*) [16])(lVar17 + 0x12350) !=
                      *(undefined1 (*) [16])(lVar17 + 0x123d0)) << 0x1c) |
               *(ulonglong *)(lVar17 + 0x12520) & 0xffffffffefffffff;
        }
        FUN_145003ee0(0);
        cVar13 = *(char *)(*(longlong *)
                            (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8
                          );
      }
      if (cVar13 == '\0') {
        FUN_1455db994();
      }
      lVar17 = *(longlong *)(lRam0000000149589050 + 8);
      if ((ushort)(*(short *)(lVar17 + 0x12) - 1U) < _DAT_14a943ab8) {
        lVar6 = *plVar1;
        *(undefined1 *)(lVar6 + 0x121a4) = 1;
        auStack_e8._0_6_ = 0xffffffffffff;
        in_stack_fffffffffffffee8 = CONCAT22((short)(in_stack_fffffffffffffee8 >> 0x10),0x103);
        FUN_144dbce00(lVar6,0,lVar17,auStack_e8,in_stack_fffffffffffffee8);
      }
      FUN_1417a7eb0(param_1 + 0xee0);
      if (*(char *)(*(longlong *)
                     (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
          '\0') {
        FUN_1455db994();
      }
      lVar17 = *plVar1;
      auVar11._8_8_ = uStack_c0;
      auVar11._0_8_ = uStack_c8;
      if (auVar11 != *(undefined1 (*) [16])(lVar17 + 0x12350)) {
        *(undefined8 *)(lVar17 + 0x12350) = uStack_c8;
        *(undefined8 *)(lVar17 + 0x12358) = uStack_c0;
        *(ulonglong *)(lVar17 + 0x12520) =
             (ulonglong)
             ((uint)(*(undefined1 (*) [16])(lVar17 + 0x12350) !=
                    *(undefined1 (*) [16])(lVar17 + 0x123d0)) << 0x1c) |
             *(ulonglong *)(lVar17 + 0x12520) & 0xffffffffefffffff;
      }
    }
    FUN_145003ee0(lVar16);
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      FUN_1455db994();
    }
    lVar16 = *(longlong *)(lRam0000000149589078 + 8);
    if ((ushort)(*(short *)(lVar16 + 0x12) - 1U) < _DAT_14a943ab8) {
      lVar17 = *plVar1;
      *(undefined1 *)(lVar17 + 0x121a4) = 1;
      auStack_e8._0_6_ = 0xffffffffffff;
      in_stack_fffffffffffffee8 = CONCAT22((short)(in_stack_fffffffffffffee8 >> 0x10),0x103);
      FUN_144dbce00(lVar17,0,lVar16,auStack_e8,in_stack_fffffffffffffee8);
    }
    FUN_1435c3200(1);
    FUN_144ed7e40(4);
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      FUN_1455db994();
    }
    lVar16 = *plVar1;
    if (*(short *)(lVar16 + 0x12378) != _DAT_149c3d7e8) {
      *(short *)(lVar16 + 0x12378) = _DAT_149c3d7e8;
      *(byte *)(lVar16 + 0x12522) = *(byte *)(lVar16 + 0x12522) | 0x20;
    }
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      FUN_1455db994();
      lVar16 = *plVar1;
    }
    sVar4 = sRam0000000149188c68;
    if (*(short *)(lVar16 + 0x1236e) != sRam0000000149188c68) {
      *(short *)(lVar16 + 0x1236e) = sRam0000000149188c68;
      *(ulonglong *)(lVar16 + 0x12520) =
           (ulonglong)(*(short *)(lVar16 + 0x123ee) != sVar4) << 0x14 |
           *(ulonglong *)(lVar16 + 0x12520) & 0xffffffffffefffff;
    }
    lVar17 = lRam0000000149589048;
    auStack_e8._8_8_ = lRam0000000149589068;
    auStack_e8._0_8_ = lRam0000000149589060;
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      FUN_1455db994();
      lVar16 = *plVar1;
    }
    FUN_1450a5da0(lVar16,2,auStack_e8,lVar17,in_stack_fffffffffffffee8 & 0xffffff00,1,
                  (ulonglong)in_stack_fffffffffffffef8 & 0xffffffffffffff00,
                  in_stack_ffffffffffffff00 & 0xffffff00);
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      FUN_1455db994();
    }
    cVar13 = cRam000000014855f4c8;
    lVar16 = *plVar1;
    if (*(char *)(lVar16 + 0x1236c) != cRam000000014855f4c8) {
      *(char *)(lVar16 + 0x1236c) = cRam000000014855f4c8;
      *(ulonglong *)(lVar16 + 0x12520) =
           (ulonglong)(*(char *)(lVar16 + 0x123ec) != cVar13) << 0x13 |
           *(ulonglong *)(lVar16 + 0x12520) & 0xfffffffffff7ffff;
    }
    FUN_1451faa30(uVar26);
    FUN_1453872b0(0,0,0);
    FUN_144ff4760(*(longlong *)(lVar22 + 8) + 0x60,0,1,uVar14,0x20,0xffffffff,auStack_a8,0);
    FUN_1453872b0(0,0xffffffff,0);
    FUN_144f8c2e0();
    FUN_1451faa30(uVar26);
    FUN_1453872b0(1,0,0);
    FUN_144ff4760(*(longlong *)(lVar22 + 8) + 0x90,0,1,uVar14,0x40,0xffffffff,auStack_a8,0);
    FUN_1453872b0(1,0xffffffff,0);
    FUN_144f8c2e0();
    FUN_14522c000();
    FUN_1451faa30(uVar26);
    uVar27 = 0;
    FUN_144ff4760(*(longlong *)(lVar22 + 8) + 0xc0,0,1,uVar14,1,0xffffffff,auStack_a8,0);
    FUN_144f8c2e0();
    FUN_1400c4de0(1);
    FUN_144ed7e40(3);
    FUN_145003f30(0,1);
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      FUN_1455db994();
    }
    JumpTo_144fa7ad0_144fa7ab0(*plVar1);
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      FUN_1455db994();
    }
    if (*(char *)(*plVar1 + 0x1237c) == '\x01') {
      *(undefined1 *)(*plVar1 + 0x1237c) = 0;
    }
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      FUN_1455db994();
    }
    lVar22 = *(longlong *)(lRam0000000149589048 + 8);
    if ((ushort)(*(short *)(lVar22 + 0x12) - 1U) < _DAT_14a943ab8) {
      lVar16 = *plVar1;
      *(undefined1 *)(lVar16 + 0x121a4) = 1;
      auStack_e8._0_6_ = 0xffffffffffff;
      uVar26 = CONCAT22(uVar27,0x103);
      FUN_144dbce00(lVar16,0,lVar22,auStack_e8,uVar26);
      uVar27 = (undefined2)((uint)uVar26 >> 0x10);
    }
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      FUN_1455db994();
    }
    lVar22 = *(longlong *)(lRam0000000149589060 + 8);
    if ((ushort)(*(short *)(lVar22 + 0x12) - 1U) < _DAT_14a943ab8) {
      lVar16 = *plVar1;
      *(undefined1 *)(lVar16 + 0x121a4) = 1;
      auStack_e8._0_6_ = 0xffffffffffff;
      uVar26 = CONCAT22(uVar27,0x103);
      FUN_144dbce00(lVar16,0,lVar22,auStack_e8,uVar26);
      uVar27 = (undefined2)((uint)uVar26 >> 0x10);
    }
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      FUN_1455db994();
    }
    lVar22 = *(longlong *)(lRam0000000149589068 + 8);
    if ((ushort)(*(short *)(lVar22 + 0x12) - 1U) < _DAT_14a943ab8) {
      lVar16 = *plVar1;
      *(undefined1 *)(lVar16 + 0x121a4) = 1;
      auStack_e8._0_6_ = 0xffffffffffff;
      FUN_144dbce00(lVar16,0,lVar22,auStack_e8,CONCAT22(uVar27,0x103));
    }
    FUN_14522c000();
    FUN_1435c3200(0);
    FUN_1426038c0(1);
    FUN_1450599f0();
  }
  else {
    cVar13 = FUN_1417a8730();
    if (cVar13 != '\0') {
      FUN_1417a8a40();
    }
  }
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  lVar22 = *plVar1;
  if (*(short *)(lVar22 + 0x12378) != _DAT_149c3d7e8) {
    *(short *)(lVar22 + 0x12378) = _DAT_149c3d7e8;
    *(byte *)(lVar22 + 0x12522) = *(byte *)(lVar22 + 0x12522) | 0x20;
  }
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
    lVar22 = *plVar1;
  }
  sVar4 = _DAT_149c3d7e6;
  if (*(short *)(lVar22 + 0x1236e) != _DAT_149c3d7e6) {
    *(short *)(lVar22 + 0x1236e) = _DAT_149c3d7e6;
    *(ulonglong *)(lVar22 + 0x12520) =
         (ulonglong)(*(short *)(lVar22 + 0x123ee) != sVar4) << 0x14 |
         *(ulonglong *)(lVar22 + 0x12520) & 0xffffffffffefffff;
  }
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
    lVar22 = *plVar1;
  }
  cVar13 = DAT_149c3d7e4;
  if (*(char *)(lVar22 + 0x1236c) != DAT_149c3d7e4) {
    *(char *)(lVar22 + 0x1236c) = DAT_149c3d7e4;
    *(ulonglong *)(lVar22 + 0x12520) =
         (ulonglong)(*(char *)(lVar22 + 0x123ec) != cVar13) << 0x13 |
         *(ulonglong *)(lVar22 + 0x12520) & 0xfffffffffff7ffff;
  }
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
    lVar22 = *plVar1;
  }
  JumpTo_1404d5880_1452d22e0(lVar22,0x2a);
  FUN_1415d5ff0(*(undefined1 *)(param_1 + 0x1d40),0);
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  JumpTo_144fa7ad0_144fa7ab0(*plVar1);
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  FUN_140369a50(*plVar1,0x11);
  FUN_145004160();
  return;
}

