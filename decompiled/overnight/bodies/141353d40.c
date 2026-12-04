/* 141353d40 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_141353d50(longlong param_1)

{
  byte *pbVar1;
  byte bVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  uint uVar5;
  undefined8 *puVar6;
  char cVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  longlong lVar11;
  longlong lVar12;
  longlong lVar13;
  ulonglong uVar14;
  longlong *plVar15;
  longlong unaff_GS_OFFSET;
  bool bVar16;
  bool bVar17;
  undefined1 auVar18 [16];
  undefined1 auVar19 [64];
  undefined1 auVar20 [16];
  undefined1 auVar21 [64];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [64];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [64];
  undefined2 uVar28;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined4 uStack_108;
  undefined2 uStack_104;
  undefined2 uStack_102;
  code *pcStack_100;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined1 auStack_a8 [16];
  
  FUN_1452151f0(param_1,0x41,0);
  JumpTo_140fc12c0_140fc12b0();
  FUN_140a28030();
  FUN_1427c2190();
  FUN_1408cf5d0();
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
    plVar15 = (longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x12a8);
    cVar7 = *(char *)((*(longlong **)(unaff_GS_OFFSET + 0x58))[__tls_index] + 8);
    lVar13 = *plVar15;
    *(undefined1 *)(lVar13 + 0x1237c) = 0;
    if (cVar7 == '\0') {
      FUN_1455db994();
      lVar13 = *plVar15;
    }
  }
  else {
    plVar15 = (longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x12a8);
    lVar13 = *plVar15;
    *(undefined1 *)(lVar13 + 0x1237c) = 0;
  }
  bVar16 = false;
  *(undefined1 *)(lVar13 + 0x1237c) = 1;
  *(byte *)(lVar13 + 0x12522) = *(byte *)(lVar13 + 0x12522) | 0x40;
  *(undefined1 *)(lVar13 + 0x121a4) = 1;
  uVar28 = 0;
  FUN_1450a5e80(lVar13,0,1,1,0xff);
  bVar2 = *(byte *)(param_1 + 0x73a0);
  if (cRam0000000148d7aa90 == '\0') {
    if (cRam0000000148d7aaa1 == '\x01') {
      bVar16 = cRam0000000148d7aaa0 == -1;
    }
    else {
      bVar16 = false;
    }
  }
  bVar17 = (bVar2 & 6) != 0;
  if ((!bVar17 && (bVar2 & 1) == 0) && !bVar16) goto code_r0x0001413548ac;
  if ((~bVar2 & 0x18) == 0) {
    FUN_14202e510();
  }
  lVar13 = param_1 + 2000;
  FUN_145005030(0x3f);
  FUN_14036a110();
  FUN_14355c880();
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  lVar12 = **(longlong **)(unaff_GS_OFFSET + 0x58);
  FUN_145003ee0((ulonglong)*(byte *)(lVar12 + 0x1294) * 0x730 + lVar13);
  if (bVar16) {
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      FUN_1455db994();
    }
    lVar11 = *plVar15;
    uStack_108 = 0;
    uStack_104 = 0;
    uStack_102 = 0;
    pcStack_100 = (code *)0x3fff00003fff;
    if (ZEXT816(0x3fff00003fff) << 0x40 != *(undefined1 (*) [16])(lVar11 + 0x12350)) {
      *(undefined8 *)(lVar11 + 0x12350) = 0;
      *(undefined8 *)(lVar11 + 0x12358) = 0x3fff00003fff;
      *(ulonglong *)(lVar11 + 0x12520) =
           (ulonglong)
           ((uint)(*(undefined1 (*) [16])(lVar11 + 0x12350) !=
                  *(undefined1 (*) [16])(lVar11 + 0x123d0)) << 0x1c) |
           *(ulonglong *)(lVar11 + 0x12520) & 0xffffffffefffffff;
    }
    pbVar1 = (byte *)(lVar12 + 0x1294);
    FUN_145005030(0x3f);
    FUN_14202e480();
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      FUN_1455db994();
    }
    FUN_145003ee0((ulonglong)*pbVar1 * 0x730 + lVar13);
    uStack_118 = 0xc974240049742400;
    uStack_110 = 0x49742400c9742400;
    uStack_128 = 0xc974240049742400;
    uStack_120 = 0x49742400c9742400;
    JumpTo_141921210_141921200(&uStack_118,&uStack_128,uRam00000001499fecfc);
    if (*(int *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
                4) < iRam0000000148527bb0) {
      FUN_1455db8cc(0x148527bb0);
      if (iRam0000000148527bb0 == -1) {
        auVar18._8_4_ = 0x3f800000;
        auVar18._0_8_ = 0x3f8000003f800000;
        auVar18._12_4_ = 0x3f800000;
        uRam0000000148527b50 = 0;
        uRam0000000148527b58 = 0;
        uRam0000000148527b60 = 0;
        uRam0000000148527b68 = 0;
        uRam0000000148527b70 = vmovlps_avx(auVar18);
        uRam0000000148527b78 = 0x3f800000;
        uRam0000000148527b7c = 0;
        uRam0000000148527b84 = 0;
        uRam0000000148527b8c = 0;
        uRam0000000148527b94 = 0;
        uRam0000000148527b9c = 0;
        FUN_1455db934(0x148527bb0);
      }
    }
    auStack_a8 = (undefined1  [16])0x0;
    uStack_b8 = 0x3f800000;
    uStack_b4 = 0x3f800000;
    uStack_b0 = 0x3f800000;
    uStack_ac = 0x3f800000;
    FUN_1425d7680(0x148527b50);
    FUN_140b39840(0x148527b50,0xf,0);
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      FUN_1455db994();
    }
    lVar12 = *plVar15;
    if (*(longlong *)(lVar12 + 0x12320) != lRam0000000149dd6f38) {
      *(longlong *)(lVar12 + 0x12320) = lRam0000000149dd6f38;
      *(byte *)(lVar12 + 0x12522) = *(byte *)(lVar12 + 0x12522) | 0x80;
    }
    if (*(char *)(lVar12 + 0x1237d) != '\x11') {
      *(undefined1 *)(lVar12 + 0x1237d) = 0x11;
      *(ulonglong *)(lVar12 + 0x12520) =
           (ulonglong)(*(char *)(lVar12 + 0x123fd) != '\x11') << 0x12 |
           *(ulonglong *)(lVar12 + 0x12520) & 0xfffffffffffbffff;
    }
    uVar14 = (ulonglong)*(uint *)(lVar12 + 0x12190);
    *(undefined4 *)(uVar14 * 4 + 0x149ab3b80) = 1;
    *(undefined4 *)(uVar14 * 4 + 0x149ab3be0) = 6;
    *(undefined4 *)(lVar12 + 0x12530) = 1;
    uVar10 = FUN_14517a290(lVar12,6,0x18,uVar14 * 4 + 0x149ab3bb0);
    *(undefined8 *)(uVar14 * 8 + 0x149ab3c10) = uVar10;
    cVar7 = *(char *)(*(longlong *)
                       (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8);
    if (cVar7 == '\0') {
      FUN_1455db994();
      cVar7 = *(char *)(*(longlong *)
                         (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8);
    }
    lVar12 = **(longlong **)(unaff_GS_OFFSET + 0x58);
    if (*(char *)(lVar12 + 0x10d8) == '\0') {
      uVar8 = 0;
    }
    else {
      uVar8 = 0x3f800000;
    }
    auVar19 = ZEXT1664(CONCAT412(0x40000000,CONCAT48(0x40000000,0x4000000040000000)));
    auVar21 = ZEXT1664(CONCAT412(0xbf800000,CONCAT48(0xbf800000,0xbf800000bf800000)));
    auVar22._0_4_ = (float)uStack_110 * 2.0 + -1.0;
    auVar22._4_4_ = (float)((ulonglong)uStack_110 >> 0x20) * 2.0 + -1.0;
    auVar22._8_4_ = 0xbf800000;
    auVar22._12_4_ = 0xbf800000;
    auVar24 = ZEXT1664(auVar22);
    auVar25._0_4_ = (float)uStack_118 * 2.0 + -1.0;
    auVar25._4_4_ = (float)((ulonglong)uStack_118 >> 0x20) * 2.0 + -1.0;
    auVar25._8_4_ = 0xbf800000;
    auVar25._12_4_ = 0xbf800000;
    auVar27 = ZEXT1664(auVar25);
    if (cVar7 == '\0') {
      FUN_1455db994();
      auVar22 = auVar24._0_16_;
      auVar25 = auVar27._0_16_;
    }
    auVar20 = auVar21._0_16_;
    auVar18 = auVar19._0_16_;
    uVar5 = *(uint *)(*plVar15 + 0x12190);
    puVar6 = *(undefined8 **)((ulonglong)uVar5 * 8 + 0x149ab3c10);
    uVar10 = vmovlps_avx(auVar25);
    *puVar6 = uVar10;
    *(undefined4 *)(puVar6 + 1) = uVar8;
    *(undefined4 *)((longlong)puVar6 + 0xc) = 0xff000000;
    puVar6[2] = 0;
    *(int *)(puVar6 + 3) = auVar25._0_4_;
    uVar9 = vextractps_avx(auVar22,1);
    *(undefined4 *)((longlong)puVar6 + 0x1c) = uVar9;
    *(undefined4 *)(puVar6 + 4) = uVar8;
    *(undefined4 *)((longlong)puVar6 + 0x24) = 0xff000000;
    puVar6[5] = 0;
    *(undefined8 **)((ulonglong)uVar5 * 8 + 0x149ab3c10) = puVar6 + 9;
    uVar10 = vmovlps_avx(auVar22);
    puVar6[6] = uVar10;
    *(undefined4 *)(puVar6 + 7) = uVar8;
    *(undefined4 *)((longlong)puVar6 + 0x3c) = 0xff000000;
    puVar6[8] = 0;
    cVar7 = *(char *)(*(longlong *)
                       (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8);
    if (cVar7 == '\0') {
      FUN_1455db994();
      auVar20 = auVar21._0_16_;
      auVar18 = auVar19._0_16_;
      cVar7 = *(char *)(*(longlong *)
                         (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8);
    }
    if (*(char *)(lVar12 + 0x10d8) == '\0') {
      uVar8 = 0;
    }
    else {
      uVar8 = 0x3f800000;
    }
    auVar23._0_4_ = auVar18._0_4_ * (float)uStack_120 + auVar20._0_4_;
    auVar23._4_4_ = auVar18._4_4_ * (float)((ulonglong)uStack_120 >> 0x20) + auVar20._4_4_;
    auVar23._8_4_ = auVar18._8_4_ * 0.0 + auVar20._8_4_;
    auVar23._12_4_ = auVar18._12_4_ * 0.0 + auVar20._12_4_;
    auVar19 = ZEXT1664(auVar23);
    auVar26._0_4_ = auVar18._0_4_ * (float)uStack_128 + auVar20._0_4_;
    auVar26._4_4_ = auVar18._4_4_ * (float)((ulonglong)uStack_128 >> 0x20) + auVar20._4_4_;
    auVar26._8_4_ = auVar18._8_4_ * 0.0 + auVar20._8_4_;
    auVar26._12_4_ = auVar18._12_4_ * 0.0 + auVar20._12_4_;
    auVar21 = ZEXT1664(auVar26);
    if (cVar7 == '\0') {
      FUN_1455db994();
      auVar23 = auVar19._0_16_;
      auVar26 = auVar21._0_16_;
    }
    lVar12 = *plVar15;
    uVar5 = *(uint *)(lVar12 + 0x12190);
    puVar6 = *(undefined8 **)((ulonglong)uVar5 * 8 + 0x149ab3c10);
    uVar10 = vmovlps_avx(auVar26);
    *puVar6 = uVar10;
    *(undefined4 *)(puVar6 + 1) = uVar8;
    *(undefined4 *)((longlong)puVar6 + 0xc) = 0xff000000;
    puVar6[2] = 0;
    *(int *)(puVar6 + 3) = auVar26._0_4_;
    uVar9 = vextractps_avx(auVar23,1);
    *(undefined4 *)((longlong)puVar6 + 0x1c) = uVar9;
    *(undefined4 *)(puVar6 + 4) = uVar8;
    *(undefined4 *)((longlong)puVar6 + 0x24) = 0xff000000;
    puVar6[5] = 0;
    *(undefined8 **)((ulonglong)uVar5 * 8 + 0x149ab3c10) = puVar6 + 9;
    uVar10 = vmovlps_avx(auVar23);
    puVar6[6] = uVar10;
    *(undefined4 *)(puVar6 + 7) = uVar8;
    *(undefined4 *)((longlong)puVar6 + 0x3c) = 0xff000000;
    puVar6[8] = 0;
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      FUN_1455db994();
      lVar12 = *plVar15;
    }
    FUN_1402aacf0(lVar12);
    FUN_141f8e960(0x148527b50);
    FUN_145005030(0x3f);
    FUN_14036a110();
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      FUN_1455db994();
    }
    FUN_145003ee0(lVar13 + (ulonglong)*pbVar1 * 0x730);
    if (((cRam0000000148d7aa90 == '\0') && (cRam0000000148d7aaa1 == '\x01')) &&
       (cRam0000000148d7aaa0 == -1)) {
      Call_140428410_140428380(&uStack_108,uRam00000001499fecf8,uRam00000001499fecfc);
      if (*(char *)(*(longlong *)
                     (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
          '\0') {
        FUN_1455db994();
      }
      lVar13 = *plVar15;
      auVar20._4_2_ = uStack_104;
      auVar20._0_4_ = uStack_108;
      auVar20._6_2_ = uStack_102;
      auVar20._8_8_ = pcStack_100;
      if (auVar20 != *(undefined1 (*) [16])(lVar13 + 0x12350)) {
        *(ulonglong *)(lVar13 + 0x12350) = CONCAT26(uStack_102,CONCAT24(uStack_104,uStack_108));
        *(code **)(lVar13 + 0x12358) = pcStack_100;
        *(ulonglong *)(lVar13 + 0x12520) =
             (ulonglong)
             ((uint)(*(undefined1 (*) [16])(lVar13 + 0x12350) !=
                    *(undefined1 (*) [16])(lVar13 + 0x123d0)) << 0x1c) |
             *(ulonglong *)(lVar13 + 0x12520) & 0xffffffffefffffff;
      }
    }
  }
  if (bVar17 || (bVar2 & 1) != 0) {
    FUN_1400c4de0(0);
    uVar8 = FUN_144ebe510();
    FUN_144ed7e80(3);
    FUN_142054740(0xbe19999a);
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      FUN_1455db994();
    }
    JumpTo_1404d5880_1452d22e0(*plVar15,0);
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      FUN_1455db994();
    }
    lVar13 = *plVar15;
    lVar11 = FUN_1450cf770();
    lVar12 = *(longlong *)(lVar11 + 8);
    if ((*(ushort *)(lVar12 + 0x10) & 0x1f80) == 0x980) {
      if ((ushort)(*(short *)(lVar12 + 0x12) - 1U) < _DAT_14a943ab8) {
        uStack_104 = *(undefined2 *)(lVar11 + 0x16);
        uStack_108 = *(undefined4 *)(lVar11 + 0x12);
        *(undefined1 *)(lVar13 + 0x121a4) = 1;
code_r0x000141354491:
        uVar9 = CONCAT22(uVar28,0x103);
        FUN_144dbce00(lVar13,0,lVar12,&uStack_108,uVar9);
        uVar28 = (undefined2)((uint)uVar9 >> 0x10);
      }
    }
    else if ((ushort)(*(short *)(lVar12 + 0x12) - 1U) < _DAT_14a943ab8) {
      *(undefined1 *)(lVar13 + 0x121a4) = 1;
      uStack_108 = 0xffffffff;
      uStack_104 = 0xffff;
      goto code_r0x000141354491;
    }
    FUN_144ff4a70(&uStack_108);
    pcStack_100 = FUN_145383100;
    uStack_108 = 0x455bca30;
    uStack_104 = 1;
    uStack_102 = 0;
    uVar9 = FUN_1450e52e0(*(undefined8 *)(lRam0000000149c3b740 + 0x520),0x23);
    lVar13 = (longlong)iRam000000014a210d14 * 0x548 + 0x1497e0060 +
             (ulonglong)*(uint *)(param_1 + 0xc) * 0x18;
    cVar7 = *(char *)(*(longlong *)
                       (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8);
    if ((bVar2 & 2) != 0) {
      if (cVar7 == '\0') {
        FUN_1455db994();
      }
      lVar12 = *plVar15;
      uVar3 = *(undefined1 *)(param_1 + 0x73b0);
      *(undefined1 *)(lVar12 + 0x12741) = 0;
      uVar4 = *(undefined1 *)(lVar12 + 0x12742);
      *(undefined1 *)(lVar12 + 0x12742) = uVar3;
      FUN_14013a8c0();
      uVar28 = 0;
      FUN_144ff4760(*(longlong *)(lVar13 + 8) + 0x1b0,0,1,uVar9,1,0xffffffff,&uStack_108,0);
      FUN_144e55d80(0x3f800000);
      FUN_1401399d0();
      cVar7 = *(char *)(*(longlong *)
                         (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8);
      if (cVar7 == '\0') {
        FUN_1455db994();
        cVar7 = *(char *)(*(longlong *)
                           (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8)
        ;
      }
      lVar12 = *plVar15;
      *(undefined1 *)(lVar12 + 0x12741) = 0;
      *(undefined1 *)(lVar12 + 0x12742) = uVar4;
    }
    if ((bVar2 & 4) != 0) {
      if (cVar7 == '\0') {
        FUN_1455db994();
      }
      lVar12 = *plVar15;
      uVar3 = *(undefined1 *)(param_1 + 0x73b0);
      *(undefined1 *)(lVar12 + 0x12741) = 0;
      uVar4 = *(undefined1 *)(lVar12 + 0x12742);
      *(undefined1 *)(lVar12 + 0x12742) = uVar3;
      FUN_14013a8c0();
      uVar28 = 0;
      FUN_144ff4760(*(longlong *)(lVar13 + 8) + 0x180,0,1,uVar9,1,0xffffffff,&uStack_108,0);
      FUN_144e55d80(0x3f800000);
      FUN_1401399d0();
      cVar7 = *(char *)(*(longlong *)
                         (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8);
      if (cVar7 == '\0') {
        FUN_1455db994();
        cVar7 = *(char *)(*(longlong *)
                           (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8)
        ;
      }
      lVar12 = *plVar15;
      *(undefined1 *)(lVar12 + 0x12741) = 0;
      *(undefined1 *)(lVar12 + 0x12742) = uVar4;
    }
    if ((bVar2 & 1) != 0) {
      if (cVar7 == '\0') {
        FUN_1455db994();
      }
      lVar12 = *plVar15;
      uVar3 = *(undefined1 *)(param_1 + 0x73b0);
      *(undefined1 *)(lVar12 + 0x12741) = 0;
      uVar4 = *(undefined1 *)(lVar12 + 0x12742);
      *(undefined1 *)(lVar12 + 0x12742) = uVar3;
      FUN_14013a8c0();
      uVar28 = 0;
      FUN_144ff4760(*(longlong *)(lVar13 + 8) + 0x1e0,0,1,uVar9,1,0xffffffff,&uStack_108,0);
      FUN_144e55d80(0x3f800000);
      FUN_1401399d0();
      cVar7 = *(char *)(*(longlong *)
                         (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8);
      if (cVar7 == '\0') {
        FUN_1455db994();
        cVar7 = *(char *)(*(longlong *)
                           (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8)
        ;
      }
      lVar13 = *plVar15;
      *(undefined1 *)(lVar13 + 0x12741) = 0;
      *(undefined1 *)(lVar13 + 0x12742) = uVar4;
    }
    if (cVar7 == '\0') {
      FUN_1455db994();
    }
    JumpTo_144fa7ad0_144fa7ab0(*plVar15);
    FUN_142054740(0);
    FUN_144ed7e80(uVar8);
    FUN_1400c4de0(1);
  }
  FUN_14202d380();
  if ((~*(byte *)(param_1 + 0x73a0) & 0x18) == 0) {
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      FUN_1455db994();
    }
    lVar13 = *plVar15;
    lVar12 = ReadGlobalU64_147665bc0_144e6b070();
    lVar12 = *(longlong *)(*(longlong *)(lVar12 + 8) + 0x28);
    if (lVar12 != 0) {
      lVar11 = *(longlong *)(lVar12 + 8);
      if ((ushort)(*(short *)(lVar11 + 0x12) - 1U) < _DAT_14a943ab8) {
        uStack_104 = *(undefined2 *)(lVar12 + 0x16);
        uStack_108 = *(undefined4 *)(lVar12 + 0x12);
        *(undefined1 *)(lVar13 + 0x121a4) = 1;
        uVar8 = CONCAT22(uVar28,0x101);
        FUN_144dbce00(lVar13,0,lVar11,&uStack_108,uVar8);
        uVar28 = (undefined2)((uint)uVar8 >> 0x10);
      }
    }
    FUN_143565230(1);
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      FUN_1455db994();
    }
    lVar13 = *plVar15;
    lVar12 = ReadGlobalU64_147665bc0_144e6b070();
    lVar12 = *(longlong *)(*(longlong *)(lVar12 + 8) + 0x28);
    if ((lVar12 != 0) &&
       (lVar11 = *(longlong *)(lVar12 + 8),
       (ushort)(*(short *)(lVar11 + 0x12) - 1U) < _DAT_14a943ab8)) {
      uStack_104 = *(undefined2 *)(lVar12 + 0x16);
      uStack_108 = *(undefined4 *)(lVar12 + 0x12);
      *(undefined1 *)(lVar13 + 0x121a4) = 1;
      FUN_144dbce00(lVar13,0,lVar11,&uStack_108,CONCAT22(uVar28,0x10f));
    }
  }
code_r0x0001413548ac:
  FUN_145003da0();
  return;
}

