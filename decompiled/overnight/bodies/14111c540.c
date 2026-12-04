/* 14111c540 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_14111c550(longlong param_1,uint param_2)

{
  longlong *plVar1;
  longlong *plVar2;
  undefined4 uVar3;
  longlong lVar4;
  bool bVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  short sVar8;
  char cVar9;
  byte bVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  longlong lVar13;
  uint uVar14;
  longlong lVar15;
  undefined1 *puVar16;
  ulonglong uVar17;
  undefined1 (*pauVar18) [16];
  longlong lVar19;
  longlong unaff_GS_OFFSET;
  undefined1 auVar20 [16];
  float fVar21;
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [64];
  uint in_stack_fffffffffffffec8;
  ulonglong in_stack_fffffffffffffed0;
  undefined8 uVar27;
  undefined4 uVar29;
  undefined8 uVar28;
  ulonglong in_stack_fffffffffffffed8;
  uint in_stack_fffffffffffffee0;
  undefined1 auStack_e8 [16];
  undefined1 auStack_d8 [16];
  undefined1 auStack_c8 [16];
  undefined2 uStack_af;
  undefined1 uStack_9c;
  undefined1 auStack_98 [16];
  undefined1 auStack_88 [16];
  undefined1 auStack_78 [16];
  undefined1 aauStack_68 [2] [16];
  
  FUN_140369a80(param_1,param_2 + 0x17,param_2 == 0);
  FUN_140369e10(0xb);
  FUN_145059a00(*(undefined4 *)(param_1 + 0x49f4),*(undefined4 *)(param_1 + 0x49f8),
                *(undefined4 *)(param_1 + 0x49fc));
  if ((*(byte *)(param_1 + 0x4a04 + (ulonglong)(param_2 >> 3)) >> (param_2 & 7) & 1) == 0) {
    FUN_1401405f0();
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      FUN_1455db994();
    }
    *(undefined1 *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x972) = 0;
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      FUN_1455db994();
    }
    *(undefined4 *)
     ((ulonglong)*(byte *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1294) * 4 + 0x149c3b750) =
         0xffffffff;
    return;
  }
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  plVar1 = (longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x12a8);
  FUN_140369a50(*plVar1,0x36);
  FUN_145215a80();
  uVar3 = *(undefined4 *)(param_1 + 0x49e8);
  lVar19 = ((longlong)iRam0000000148527a90 ^ 1U) * 0x3360;
  cVar9 = FUN_1455bc9b0(param_1 + 0x4a04,uVar3);
  if (param_2 == 0) {
    if (cVar9 != '\0') {
      uVar28 = *(undefined8 *)(lVar19 + 0x1484e2b78);
      if (*(char *)(*(longlong *)
                     (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
          '\0') {
        FUN_1455db994();
      }
      auVar25._8_8_ = 0;
      auVar25._0_8_ = auStack_e8._8_8_;
      auStack_e8 = auVar25 << 0x40;
      uVar27 = CONCAT71((int7)(in_stack_fffffffffffffed0 >> 8),1);
      FUN_1450a5da0(*plVar1,0,auStack_e8,uVar28,in_stack_fffffffffffffec8 & 0xffffff00,uVar27,
                    in_stack_fffffffffffffed8 & 0xffffffffffffff00,
                    in_stack_fffffffffffffee0 & 0xffffff00);
      uVar29 = (undefined4)((ulonglong)uVar27 >> 0x20);
      goto code_r0x00014111c738;
    }
    uVar14 = 0;
  }
  else {
    uVar28 = *(undefined8 *)(lVar19 + 0x1484e2b78);
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      FUN_1455db994();
    }
    auVar24._8_8_ = 0;
    auVar24._0_8_ = auStack_e8._8_8_;
    auStack_e8 = auVar24 << 0x40;
    in_stack_fffffffffffffed0 = in_stack_fffffffffffffed0 & 0xffffffffffffff00;
    FUN_1450a5da0(*plVar1,0,auStack_e8,uVar28,in_stack_fffffffffffffec8 & 0xffffff00,
                  in_stack_fffffffffffffed0,in_stack_fffffffffffffed8 & 0xffffffffffffff00,
                  in_stack_fffffffffffffee0 & 0xffffff00);
    uVar29 = (undefined4)(in_stack_fffffffffffffed0 >> 0x20);
    if (cVar9 != '\0') goto code_r0x00014111c738;
    uVar3 = *(undefined4 *)(param_1 + 0x49e8);
    uVar14 = param_2;
  }
  uVar29 = (undefined4)(in_stack_fffffffffffffed0 >> 0x20);
  FUN_143295650(uVar14,uVar3);
code_r0x00014111c738:
  uVar3 = *(undefined4 *)(&UNK_1463dda80 + (ulonglong)param_2 * 4);
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  lVar4 = *plVar1;
  FUN_14249d0f0(1,lVar4,uVar3);
  FUN_14050f5e0(lVar19 + 0x1484e0910 + (ulonglong)param_2 * 0x760);
  FUN_140537400(param_1,param_2);
  if ((param_2 == 0) && (*(char *)(param_1 + 0x4a09) == '\x01')) {
    FUN_143295970();
  }
  else {
    if (*(char *)(param_1 + 0x4a06) == '\x01') {
      auVar20 = vunpcklps_avx(*(undefined1 (*) [16])(lVar19 + 0x1484e27d0),
                              *(undefined1 (*) [16])(lVar19 + 0x1484e27f0));
      auVar22 = vunpcklps_avx(*(undefined1 (*) [16])(lVar19 + 0x1484e27e0),ZEXT816(0));
      auVar25 = vunpckhps_avx(*(undefined1 (*) [16])(lVar19 + 0x1484e27d0),
                              *(undefined1 (*) [16])(lVar19 + 0x1484e27f0));
      auVar24 = vunpckhps_avx(*(undefined1 (*) [16])(lVar19 + 0x1484e27e0),ZEXT816(0));
      auStack_e8 = vunpcklps_avx(auVar20,auVar22);
      auStack_c8 = vunpcklps_avx(auVar25,auVar24);
      auStack_d8 = vunpckhps_avx(auVar20,auVar22);
      bVar5 = param_2 >= 3;
      if (param_2 < 3) {
        lVar13 = (longlong)iRam000000014a210d14 * 0x730 + 0x14a94c110;
        if ((param_2 == 0) || ((param_2 != 2 & *(byte *)(param_1 + 0x4a0b)) != 0)) {
          auStack_98 = ZEXT816(0);
          pauVar18 = &auStack_88;
          puVar16 = auStack_98;
          fVar21 = 0.0;
          auStack_88 = auStack_98;
        }
        else {
          auVar20._8_4_ = 0xff800000;
          auVar20._0_8_ = 0xff800000ff800000;
          auVar20._12_4_ = 0xff800000;
          auVar22._8_4_ = 0x7f800000;
          auVar22._0_8_ = 0x7f8000007f800000;
          auVar22._12_4_ = 0x7f800000;
          pauVar18 = aauStack_68;
          puVar16 = auStack_78;
          fVar21 = *(float *)(lVar19 + 0x1484e2b48) +
                   *(float *)(lVar19 + 0x1484e2b50 + (ulonglong)(param_2 - 1) * 4);
          lVar15 = (ulonglong)(param_2 - 1) * 0x10;
          aauStack_68[0] =
               vblendps_avx(auVar22,*(undefined1 (*) [16])(lVar19 + 0x1484e2710 + lVar15),3);
          auStack_78 = vblendps_avx(auVar20,*(undefined1 (*) [16])(lVar19 + 0x1484e26d0 + lVar15),3)
          ;
          fVar21 = fVar21 + fVar21;
        }
        FUN_142050590(auStack_e8,puVar16,pauVar18,fVar21,
                      *(float *)(lVar19 + 0x1484e27b0 + (longlong)(int)param_2 * 4) * 4.0,lVar13);
        uVar29 = (undefined4)((ulonglong)lVar13 >> 0x20);
      }
      else {
        FUN_1426038c0(0);
      }
    }
    else {
      bVar5 = false;
    }
    if (param_2 < 3) {
      *(uint *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x9fc) = param_2;
    }
    else {
      cVar9 = FUN_140688e10();
      *(uint *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x9fc) = param_2;
      if (cVar9 != '\0') {
        *(undefined1 *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0xa01) = 1;
      }
    }
    uVar7 = uRam00000001484dce20;
    uVar6 = uRam00000001484dce18;
    uVar17 = (ulonglong)*(uint *)(param_1 + 0xc);
    lVar19 = (longlong)iRam000000014a210d14;
    uVar11 = FUN_1450e52e0(*(undefined8 *)(lRam0000000149c3b740 + 0x520),0x16);
    FUN_144ff4a70(auStack_e8);
    cVar9 = FUN_1455afbd0();
    if (cVar9 != '\0') {
      FUN_144ed7e40(1);
    }
    sVar8 = sRam00000001490a2e7a;
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      FUN_1455db994();
    }
    lVar13 = *plVar1;
    if (*(short *)(lVar13 + 0x12378) != sVar8) {
      *(short *)(lVar13 + 0x12378) = sVar8;
      *(byte *)(lVar13 + 0x12522) = *(byte *)(lVar13 + 0x12522) | 0x20;
    }
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      FUN_1455db994();
      lVar13 = *plVar1;
    }
    auVar23._8_4_ = 0x3f800000;
    auVar23._0_8_ = 0x3f8000003f800000;
    auVar23._12_4_ = 0x3f800000;
    auVar26 = ZEXT1664(auVar23);
    auVar25 = vcmpps_avx(auVar23,*(undefined1 (*) [16])(lVar13 + 0x12310),4);
    if ((((SUB161(auVar25 >> 0x1f,0) & 1) != 0 || (SUB161(auVar25 >> 0x3f,0) & 1) != 0) ||
        (SUB161(auVar25 >> 0x5f,0) & 1) != 0) || auVar25[0xf] < '\0') {
      *(undefined1 (*) [16])(lVar13 + 0x12310) = auVar23;
      auVar25 = vcmpps_avx(auVar23,*(undefined1 (*) [16])(lVar13 + 0x12390),4);
      *(ulonglong *)(lVar13 + 0x12520) =
           (ulonglong)
           ((uint)((((SUB161(auVar25 >> 0x1f,0) & 1) != 0 || (SUB161(auVar25 >> 0x3f,0) & 1) != 0)
                   || (SUB161(auVar25 >> 0x5f,0) & 1) != 0) || auVar25[0xf] < '\0') << 0x1a) |
           *(ulonglong *)(lVar13 + 0x12520) & 0xfffffffffbffffff;
    }
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      FUN_1455db994();
      lVar13 = *plVar1;
    }
    lVar19 = lVar19 * 0x548;
    if (*(longlong *)(lVar13 + 0x12360) != -1) {
      *(undefined8 *)(lVar13 + 0x12360) = 0xffffffffffffffff;
      *(byte *)(lVar13 + 0x12522) = *(byte *)(lVar13 + 0x12522) | 0x20;
    }
    FUN_1451fab80(0);
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      FUN_1455db994();
    }
    JumpTo_1404d5880_1452d22e0(*plVar1,6);
    FUN_14089d3b0();
    uVar12 = FUN_1400c4de0(0);
    FUN_1453872b0(0,0,1);
    FUN_1451faa30(uVar6);
    uVar14 = param_2 * 0x17;
    uVar28 = CONCAT44(uVar29,param_2);
    FUN_144ff4760((ulonglong)uVar14 * 0x30 + *(longlong *)(lVar19 + 0x1497e0068 + uVar17 * 0x18),0,2
                  ,uVar11,0x20,uVar28,auStack_e8,0);
    uVar28 = CONCAT44((int)((ulonglong)uVar28 >> 0x20),param_2);
    FUN_144ff4760((ulonglong)(uVar14 + 1) * 0x30 +
                  *(longlong *)(lVar19 + 0x1497e0068 + uVar17 * 0x18),0,2,uVar11,0x20,uVar28,
                  auStack_e8,0);
    uVar28 = CONCAT44((int)((ulonglong)uVar28 >> 0x20),param_2);
    FUN_144ff4760((ulonglong)(uVar14 + 2) * 0x30 +
                  *(longlong *)(lVar19 + 0x1497e0068 + uVar17 * 0x18),0,2,uVar11,0x20,uVar28,
                  auStack_e8,0);
    uVar29 = (undefined4)((ulonglong)uVar28 >> 0x20);
    FUN_144f8c2e0();
    FUN_1453872b0(0,0xffffffff,1);
    FUN_1453872b0(1,0,1);
    FUN_1451faa30(uVar6);
    uVar28 = CONCAT44(uVar29,param_2);
    FUN_144ff4760((ulonglong)(uVar14 + 3) * 0x30 +
                  *(longlong *)(lVar19 + 0x1497e0068 + uVar17 * 0x18),0,2,uVar11,0x40,uVar28,
                  auStack_e8,0);
    uVar28 = CONCAT44((int)((ulonglong)uVar28 >> 0x20),param_2);
    FUN_144ff4760((ulonglong)(uVar14 + 4) * 0x30 +
                  *(longlong *)(lVar19 + 0x1497e0068 + uVar17 * 0x18),0,2,uVar11,0x40,uVar28,
                  auStack_e8,0);
    uVar28 = CONCAT44((int)((ulonglong)uVar28 >> 0x20),param_2);
    FUN_144ff4760((ulonglong)(uVar14 + 5) * 0x30 +
                  *(longlong *)(lVar19 + 0x1497e0068 + uVar17 * 0x18),0,2,uVar11,0x40,uVar28,
                  auStack_e8,0);
    uVar29 = (undefined4)((ulonglong)uVar28 >> 0x20);
    FUN_144f8c2e0();
    FUN_1453872b0(1,0xffffffff,1);
    FUN_14522c000();
    bVar10 = FUN_1455afbd0();
    FUN_144ed7e40((uint)bVar10 * 2 | 1);
    FUN_1451faa30(uVar6);
    uVar28 = CONCAT44(uVar29,param_2);
    FUN_144ff4760((ulonglong)(uVar14 + 6) * 0x30 +
                  *(longlong *)(lVar19 + 0x1497e0068 + uVar17 * 0x18),0,2,uVar11,1,uVar28,auStack_e8
                  ,0);
    uVar28 = CONCAT44((int)((ulonglong)uVar28 >> 0x20),param_2);
    FUN_144ff4760((ulonglong)(uVar14 + 7) * 0x30 +
                  *(longlong *)(lVar19 + 0x1497e0068 + uVar17 * 0x18),0,2,uVar11,1,uVar28,auStack_e8
                  ,0);
    uVar28 = CONCAT44((int)((ulonglong)uVar28 >> 0x20),param_2);
    FUN_144ff4760((ulonglong)(uVar14 + 8) * 0x30 +
                  *(longlong *)(lVar19 + 0x1497e0068 + uVar17 * 0x18),0,2,uVar11,1,uVar28,auStack_e8
                  ,0);
    uVar29 = (undefined4)((ulonglong)uVar28 >> 0x20);
    FUN_144f8c2e0();
    FUN_1451faa30(uVar6);
    uVar28 = CONCAT44(uVar29,param_2);
    FUN_144ff4760((ulonglong)(uVar14 + 9) * 0x30 +
                  *(longlong *)(lVar19 + 0x1497e0068 + uVar17 * 0x18),0,2,uVar11,1,uVar28,auStack_e8
                  ,0);
    uVar28 = CONCAT44((int)((ulonglong)uVar28 >> 0x20),param_2);
    FUN_144ff4760((ulonglong)(uVar14 + 10) * 0x30 +
                  *(longlong *)(lVar19 + 0x1497e0068 + uVar17 * 0x18),0,2,uVar11,1,uVar28,auStack_e8
                  ,0);
    uVar28 = CONCAT44((int)((ulonglong)uVar28 >> 0x20),param_2);
    FUN_144ff4760((ulonglong)(uVar14 + 0xb) * 0x30 +
                  *(longlong *)(lVar19 + 0x1497e0068 + uVar17 * 0x18),0,2,uVar11,1,uVar28,auStack_e8
                  ,0);
    uVar29 = (undefined4)((ulonglong)uVar28 >> 0x20);
    FUN_144f8c2e0();
    FUN_144ed7e40(3);
    FUN_1451faa30(uVar6);
    uVar28 = CONCAT44(uVar29,param_2);
    FUN_144ff4760((ulonglong)(uVar14 + 0xd) * 0x30 +
                  *(longlong *)(lVar19 + 0x1497e0068 + uVar17 * 0x18),0,2,uVar11,1,uVar28,auStack_e8
                  ,0);
    uVar28 = CONCAT44((int)((ulonglong)uVar28 >> 0x20),param_2);
    FUN_144ff4760((ulonglong)(uVar14 + 0xc) * 0x30 +
                  *(longlong *)(lVar19 + 0x1497e0068 + uVar17 * 0x18),0,2,uVar11,1,uVar28,auStack_e8
                  ,0);
    uVar28 = CONCAT44((int)((ulonglong)uVar28 >> 0x20),param_2);
    FUN_144ff4760((ulonglong)(uVar14 + 0xe) * 0x30 +
                  *(longlong *)(lVar19 + 0x1497e0068 + uVar17 * 0x18),0,2,uVar11,1,uVar28,auStack_e8
                  ,0);
    uStack_9c = 1;
    uVar28 = CONCAT44((int)((ulonglong)uVar28 >> 0x20),param_2);
    FUN_144ff4760((ulonglong)(uVar14 + 0xf) * 0x30 +
                  *(longlong *)(lVar19 + 0x1497e0068 + uVar17 * 0x18),0,2,uVar11,1,uVar28,auStack_e8
                  ,0);
    uVar29 = (undefined4)((ulonglong)uVar28 >> 0x20);
    FUN_144e55d80(0x3f800000);
    uStack_9c = 0;
    FUN_144f8c2e0();
    FUN_1451faa30(uVar7);
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      FUN_1455db994();
    }
    lVar13 = *plVar1;
    if (*(short *)(lVar13 + 0x12378) != sRam00000001490a2e7a) {
      *(short *)(lVar13 + 0x12378) = sRam00000001490a2e7a;
      *(byte *)(lVar13 + 0x12522) = *(byte *)(lVar13 + 0x12522) | 0x20;
    }
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      FUN_1455db994();
      lVar13 = *plVar1;
    }
    auVar24 = auVar26._0_16_;
    auVar25 = vcmpps_avx(auVar24,*(undefined1 (*) [16])(lVar13 + 0x12310),4);
    if ((((SUB161(auVar25 >> 0x1f,0) & 1) != 0 || (SUB161(auVar25 >> 0x3f,0) & 1) != 0) ||
        (SUB161(auVar25 >> 0x5f,0) & 1) != 0) || auVar25[0xf] < '\0') {
      *(undefined1 (*) [16])(lVar13 + 0x12310) = auVar24;
      auVar25 = vcmpps_avx(auVar24,*(undefined1 (*) [16])(lVar13 + 0x12390),4);
      *(ulonglong *)(lVar13 + 0x12520) =
           (ulonglong)
           ((uint)((((SUB161(auVar25 >> 0x1f,0) & 1) != 0 || (SUB161(auVar25 >> 0x3f,0) & 1) != 0)
                   || (SUB161(auVar25 >> 0x5f,0) & 1) != 0) || auVar25[0xf] < '\0') << 0x1a) |
           *(ulonglong *)(lVar13 + 0x12520) & 0xfffffffffbffffff;
    }
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      FUN_1455db994();
      lVar13 = *plVar1;
    }
    plVar2 = (longlong *)(lVar19 + 0x1497e0068 + uVar17 * 0x18);
    if (*(longlong *)(lVar13 + 0x12360) != -1) {
      *(undefined8 *)(lVar13 + 0x12360) = 0xffffffffffffffff;
      *(byte *)(lVar13 + 0x12522) = *(byte *)(lVar13 + 0x12522) | 0x20;
    }
    FUN_1451fab80(0x3ec8c8c9);
    uVar28 = CONCAT44(uVar29,param_2);
    FUN_144ff4760((ulonglong)(uVar14 + 0x10) * 0x30 + *plVar2,3,2,uVar11,1,uVar28,auStack_e8,0);
    uStack_9c = 1;
    uVar28 = CONCAT44((int)((ulonglong)uVar28 >> 0x20),param_2);
    FUN_144ff4760((ulonglong)(uVar14 + 0x11) * 0x30 + *plVar2,3,2,uVar11,1,uVar28,auStack_e8,0);
    uVar29 = (undefined4)((ulonglong)uVar28 >> 0x20);
    FUN_144e55d80(0x3f800000);
    uStack_9c = 0;
    FUN_1451fab80(0);
    uStack_af = 1;
    FUN_144ff4760((ulonglong)(uVar14 + 0x12) * 0x30 + *plVar2,3,2,uVar11,1,CONCAT44(uVar29,param_2),
                  auStack_e8,0);
    uStack_af = 0x100;
    FUN_144ff4760((ulonglong)(uVar14 + 0x13) * 0x30 + *plVar2,3,2,uVar11,1,param_2,auStack_e8,0);
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      FUN_1455db994();
    }
    auVar25 = auVar26._0_16_;
    lVar19 = *plVar1;
    if (*(short *)(lVar19 + 0x12378) != sVar8) {
      *(short *)(lVar19 + 0x12378) = sVar8;
      *(byte *)(lVar19 + 0x12522) = *(byte *)(lVar19 + 0x12522) | 0x20;
    }
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      FUN_1455db994();
      auVar25 = auVar26._0_16_;
      lVar19 = *plVar1;
    }
    auVar24 = vcmpps_avx(auVar25,*(undefined1 (*) [16])(lVar19 + 0x12310),4);
    if ((((SUB161(auVar24 >> 0x1f,0) & 1) != 0 || (SUB161(auVar24 >> 0x3f,0) & 1) != 0) ||
        (SUB161(auVar24 >> 0x5f,0) & 1) != 0) || auVar24[0xf] < '\0') {
      *(undefined1 (*) [16])(lVar19 + 0x12310) = auVar25;
      auVar25 = vcmpps_avx(auVar25,*(undefined1 (*) [16])(lVar19 + 0x12390),4);
      *(ulonglong *)(lVar19 + 0x12520) =
           (ulonglong)
           ((uint)((((SUB161(auVar25 >> 0x1f,0) & 1) != 0 || (SUB161(auVar25 >> 0x3f,0) & 1) != 0)
                   || (SUB161(auVar25 >> 0x5f,0) & 1) != 0) || auVar25[0xf] < '\0') << 0x1a) |
           *(ulonglong *)(lVar19 + 0x12520) & 0xfffffffffbffffff;
    }
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      FUN_1455db994();
      lVar19 = *plVar1;
    }
    if (*(longlong *)(lVar19 + 0x12360) != -1) {
      *(undefined8 *)(lVar19 + 0x12360) = 0xffffffffffffffff;
      *(byte *)(lVar19 + 0x12522) = *(byte *)(lVar19 + 0x12522) | 0x20;
    }
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      FUN_1455db994();
      lVar19 = *plVar1;
    }
    JumpTo_144fa7ad0_144fa7ab0(lVar19);
    FUN_144f8c2e0();
    lVar19 = **(longlong **)(unaff_GS_OFFSET + 0x58);
    *(undefined1 *)(lVar19 + 0xa01) = 0;
    *(undefined4 *)(lVar19 + 0x9fc) = 0xffffffff;
    FUN_144f5da20(uVar12);
    if (bVar5) {
      FUN_1426038c0(1);
    }
  }
  FUN_14200dd90();
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  if (*(char *)(*plVar1 + 0x1237c) == '\x01') {
    *(undefined1 *)(*plVar1 + 0x1237c) = 0;
  }
  FUN_145003f00();
  FUN_1450599f0();
  FUN_140140590();
  FUN_145004160();
  FUN_14249d1a0(lVar4,uVar3);
  return;
}

