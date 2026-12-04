/* 14122d9c0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_14122d9d0(longlong param_1)

{
  longlong *plVar1;
  uint uVar2;
  longlong *plVar3;
  undefined8 uVar4;
  short sVar5;
  char cVar6;
  undefined4 uVar7;
  longlong lVar8;
  ulonglong uVar9;
  longlong lVar10;
  longlong unaff_GS_OFFSET;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [64];
  uint in_stack_ffffffffffffff60;
  undefined *puStack_98;
  code *pcStack_90;
  undefined1 uStack_60;
  undefined1 uStack_4c;
  
  FUN_140369a80(param_1,0x2a,1);
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  plVar3 = *(longlong **)(unaff_GS_OFFSET + 0x58);
  plVar1 = (longlong *)(*plVar3 + 0x12a8);
  FUN_140369a50(*plVar1,0x38);
  FUN_145215a80();
  if (*(char *)(plVar3[__tls_index] + 8) == '\0') {
    FUN_1455db994();
  }
  JumpTo_1404d5880_1452d22e0(*plVar1,0x1a);
  puStack_98 = puRam00000001484db948;
  uVar4 = uRam00000001484db940;
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  FUN_1450a5da0(*plVar1,puStack_98 != (undefined *)0x0,&puStack_98,uVar4,1,1,1,
                in_stack_ffffffffffffff60 & 0xffffff00);
  FUN_145003ee0(param_1 + 0x7b0);
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  sVar5 = sRam00000001484db96a;
  lVar10 = *plVar1;
  if (*(short *)(lVar10 + 0x1236e) != sRam00000001484db96a) {
    *(short *)(lVar10 + 0x1236e) = sRam00000001484db96a;
    *(ulonglong *)(lVar10 + 0x12520) =
         (ulonglong)(*(short *)(lVar10 + 0x123ee) != sVar5) << 0x14 |
         *(ulonglong *)(lVar10 + 0x12520) & 0xffffffffffefffff;
  }
  cVar6 = cRam00000001484db96c;
  if (*(char *)(lVar10 + 0x1236c) != cRam00000001484db96c) {
    *(char *)(lVar10 + 0x1236c) = cRam00000001484db96c;
    if (*(char *)(lVar10 + 0x123ec) == cVar6) {
      uVar9 = *(ulonglong *)(lVar10 + 0x12520) & 0xfffffffffff7ffff;
    }
    else {
      uVar9 = *(ulonglong *)(lVar10 + 0x12520) | 0x80000;
    }
    *(ulonglong *)(lVar10 + 0x12520) = uVar9;
  }
  if (*(short *)(lVar10 + 0x12378) != sRam00000001484db968) {
    *(short *)(lVar10 + 0x12378) = sRam00000001484db968;
    *(byte *)(lVar10 + 0x12522) = *(byte *)(lVar10 + 0x12522) | 0x20;
  }
  FUN_1426038c0(0);
  FUN_14200dc70();
  uVar2 = *(uint *)(param_1 + 0xc);
  lVar10 = (longlong)iRam000000014a210d14;
  uVar7 = FUN_1450e52e0(*(undefined8 *)(lRam0000000149c3b740 + 0x520),0x2a);
  FUN_144ff4a70(&puStack_98);
  puStack_98 = &UNK_1455bc880;
  pcStack_90 = FUN_145383100;
  FUN_144fc6c00();
  FUN_1400c4de0(0);
  if ((((*(char *)(lRam000000014ab7f990 + 0x18d) != '\x01') ||
       (*(char *)(lRam000000014ab7f990 + 0x145) != '\x01')) || (fRam000000014ab4be0c < 0.5)) &&
     (fRam000000014ab4b838 < 0.5)) {
    FUN_144ed7e40(3);
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      FUN_1455db994();
    }
    lVar8 = *plVar1;
    if (*(short *)(lVar8 + 0x12378) != _DAT_149c3d7e8) {
      *(short *)(lVar8 + 0x12378) = _DAT_149c3d7e8;
      *(byte *)(lVar8 + 0x12522) = *(byte *)(lVar8 + 0x12522) | 0x20;
    }
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      FUN_1455db994();
      lVar8 = *plVar1;
    }
    auVar11._8_4_ = 0x3f800000;
    auVar11._0_8_ = 0x3f8000003f800000;
    auVar11._12_4_ = 0x3f800000;
    auVar13 = ZEXT1664(auVar11);
    auVar12 = vcmpps_avx(auVar11,*(undefined1 (*) [16])(lVar8 + 0x12310),4);
    if ((((SUB161(auVar12 >> 0x1f,0) & 1) != 0 || (SUB161(auVar12 >> 0x3f,0) & 1) != 0) ||
        (SUB161(auVar12 >> 0x5f,0) & 1) != 0) || auVar12[0xf] < '\0') {
      *(undefined1 (*) [16])(lVar8 + 0x12310) = auVar11;
      auVar12 = vcmpps_avx(auVar11,*(undefined1 (*) [16])(lVar8 + 0x12390),4);
      *(ulonglong *)(lVar8 + 0x12520) =
           (ulonglong)
           ((uint)((((SUB161(auVar12 >> 0x1f,0) & 1) != 0 || (SUB161(auVar12 >> 0x3f,0) & 1) != 0)
                   || (SUB161(auVar12 >> 0x5f,0) & 1) != 0) || auVar12[0xf] < '\0') << 0x1a) |
           *(ulonglong *)(lVar8 + 0x12520) & 0xfffffffffbffffff;
    }
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      FUN_1455db994();
      lVar8 = *plVar1;
    }
    if (*(longlong *)(lVar8 + 0x12360) != -1) {
      *(undefined8 *)(lVar8 + 0x12360) = 0xffffffffffffffff;
      *(byte *)(lVar8 + 0x12522) = *(byte *)(lVar8 + 0x12522) | 0x20;
    }
    FUN_144ff4760(*(undefined8 *)(lVar10 * 0x548 + 0x1497e0068 + (ulonglong)uVar2 * 0x18),0,1,uVar7,
                  1,0xffffffff,&puStack_98,0);
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      FUN_1455db994();
    }
    lVar8 = *plVar1;
    if (*(longlong *)(lVar8 + 0x12360) != -1) {
      *(undefined8 *)(lVar8 + 0x12360) = 0xffffffffffffffff;
      *(byte *)(lVar8 + 0x12522) = *(byte *)(lVar8 + 0x12522) | 0x20;
    }
    FUN_144e55d80(0x3f800000);
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      FUN_1455db994();
    }
    lVar8 = *plVar1;
    if (*(short *)(lVar8 + 0x12378) != sRam0000000149dd6f42) {
      *(short *)(lVar8 + 0x12378) = sRam0000000149dd6f42;
      *(byte *)(lVar8 + 0x12522) = *(byte *)(lVar8 + 0x12522) | 0x20;
    }
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      FUN_1455db994();
      lVar8 = *plVar1;
    }
    auVar11 = auVar13._0_16_;
    auVar12 = vcmpps_avx(auVar11,*(undefined1 (*) [16])(lVar8 + 0x12310),4);
    if ((((SUB161(auVar12 >> 0x1f,0) & 1) != 0 || (SUB161(auVar12 >> 0x3f,0) & 1) != 0) ||
        (SUB161(auVar12 >> 0x5f,0) & 1) != 0) || auVar12[0xf] < '\0') {
      *(undefined1 (*) [16])(lVar8 + 0x12310) = auVar11;
      auVar12 = vcmpps_avx(auVar11,*(undefined1 (*) [16])(lVar8 + 0x12390),4);
      *(ulonglong *)(lVar8 + 0x12520) =
           (ulonglong)
           ((uint)((((SUB161(auVar12 >> 0x1f,0) & 1) != 0 || (SUB161(auVar12 >> 0x3f,0) & 1) != 0)
                   || (SUB161(auVar12 >> 0x5f,0) & 1) != 0) || auVar12[0xf] < '\0') << 0x1a) |
           *(ulonglong *)(lVar8 + 0x12520) & 0xfffffffffbffffff;
    }
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      FUN_1455db994();
      lVar8 = *plVar1;
    }
    plVar3 = (longlong *)(lVar10 * 0x548 + 0x1497e0068 + (ulonglong)uVar2 * 0x18);
    if (*(longlong *)(lVar8 + 0x12360) != -1) {
      *(undefined8 *)(lVar8 + 0x12360) = 0xffffffffffffffff;
      *(byte *)(lVar8 + 0x12522) = *(byte *)(lVar8 + 0x12522) | 0x20;
    }
    uStack_4c = 1;
    uStack_60 = 1;
    FUN_144ff4760(*plVar3 + 0x30,0,1,uVar7,1,0xffffffff,&puStack_98,0);
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      FUN_1455db994();
    }
    lVar10 = *plVar1;
    if (*(longlong *)(lVar10 + 0x12360) != -1) {
      *(undefined8 *)(lVar10 + 0x12360) = 0xffffffffffffffff;
      *(byte *)(lVar10 + 0x12522) = *(byte *)(lVar10 + 0x12522) | 0x20;
    }
    FUN_144e55d80(0x3f800000);
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      FUN_1455db994();
    }
    sVar5 = sRam00000001484db970;
    auVar12 = auVar13._0_16_;
    lVar10 = *plVar1;
    if (*(short *)(lVar10 + 0x1236e) != sRam00000001484db970) {
      *(short *)(lVar10 + 0x1236e) = sRam00000001484db970;
      *(ulonglong *)(lVar10 + 0x12520) =
           (ulonglong)(*(short *)(lVar10 + 0x123ee) != sVar5) << 0x14 |
           *(ulonglong *)(lVar10 + 0x12520) & 0xffffffffffefffff;
    }
    cVar6 = cRam00000001484db972;
    if (*(char *)(lVar10 + 0x1236c) != cRam00000001484db972) {
      *(char *)(lVar10 + 0x1236c) = cRam00000001484db972;
      if (*(char *)(lVar10 + 0x123ec) == cVar6) {
        uVar9 = *(ulonglong *)(lVar10 + 0x12520) & 0xfffffffffff7ffff;
      }
      else {
        uVar9 = *(ulonglong *)(lVar10 + 0x12520) | 0x80000;
      }
      *(ulonglong *)(lVar10 + 0x12520) = uVar9;
    }
    if (*(short *)(lVar10 + 0x12378) != sRam00000001484db96e) {
      *(short *)(lVar10 + 0x12378) = sRam00000001484db96e;
      *(byte *)(lVar10 + 0x12522) = *(byte *)(lVar10 + 0x12522) | 0x20;
    }
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      FUN_1455db994();
      auVar12 = auVar13._0_16_;
      lVar10 = *plVar1;
    }
    auVar11 = vcmpps_avx(auVar12,*(undefined1 (*) [16])(lVar10 + 0x12310),4);
    if ((((SUB161(auVar11 >> 0x1f,0) & 1) != 0 || (SUB161(auVar11 >> 0x3f,0) & 1) != 0) ||
        (SUB161(auVar11 >> 0x5f,0) & 1) != 0) || auVar11[0xf] < '\0') {
      *(undefined1 (*) [16])(lVar10 + 0x12310) = auVar12;
      auVar12 = vcmpps_avx(auVar12,*(undefined1 (*) [16])(lVar10 + 0x12390),4);
      *(ulonglong *)(lVar10 + 0x12520) =
           (ulonglong)
           ((uint)((((SUB161(auVar12 >> 0x1f,0) & 1) != 0 || (SUB161(auVar12 >> 0x3f,0) & 1) != 0)
                   || (SUB161(auVar12 >> 0x5f,0) & 1) != 0) || auVar12[0xf] < '\0') << 0x1a) |
           *(ulonglong *)(lVar10 + 0x12520) & 0xfffffffffbffffff;
    }
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      FUN_1455db994();
      lVar10 = *plVar1;
    }
    if (*(longlong *)(lVar10 + 0x12360) != -1) {
      *(undefined8 *)(lVar10 + 0x12360) = 0xffffffffffffffff;
      *(byte *)(lVar10 + 0x12522) = *(byte *)(lVar10 + 0x12522) | 0x20;
    }
    FUN_144ff4760(*plVar3,2,1,uVar7,1,0xffffffff,&puStack_98,0);
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      FUN_1455db994();
    }
    lVar10 = *plVar1;
    if (*(longlong *)(lVar10 + 0x12360) != -1) {
      *(undefined8 *)(lVar10 + 0x12360) = 0xffffffffffffffff;
      *(byte *)(lVar10 + 0x12522) = *(byte *)(lVar10 + 0x12522) | 0x20;
    }
    FUN_144e55d80(0x3f800000);
  }
  FUN_1400c4de0(1);
  FUN_145003f30(0,1);
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  if (*(char *)(*plVar1 + 0x1237c) == '\x01') {
    *(undefined1 *)(*plVar1 + 0x1237c) = 0;
  }
  FUN_14200dd00();
  FUN_14328ef50();
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  JumpTo_144fa7ad0_144fa7ab0(*plVar1);
  FUN_1426038c0(1);
  FUN_145004160();
  return;
}

