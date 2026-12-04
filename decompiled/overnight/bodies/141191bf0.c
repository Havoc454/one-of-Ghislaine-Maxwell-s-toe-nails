/* 141191bf0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_141191c00(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [32];
  short sVar7;
  undefined8 uVar8;
  char cVar9;
  longlong lVar10;
  longlong lVar11;
  longlong lVar12;
  longlong unaff_GS_OFFSET;
  undefined1 auVar13 [16];
  undefined1 auVar14 [32];
  undefined1 auVar15 [32];
  ulonglong unaff_XMM6_Qa;
  longlong lVar16;
  ulonglong unaff_XMM6_Qb;
  longlong lVar17;
  uint in_stack_ffffffffffffff28;
  undefined4 uVar18;
  undefined2 uVar19;
  undefined4 uStack_b8;
  undefined2 uStack_b4;
  longlong lStack_b0;
  longlong lStack_a8;
  longlong lStack_a0;
  longlong lStack_98;
  longlong lStack_90;
  longlong lStack_88;
  undefined1 auStack_80 [32];
  longlong lStack_60;
  ulonglong uStack_58;
  ulonglong uStack_50;
  undefined1 uStack_48;
  undefined1 auStack_47 [7];
  
  uStack_58 = unaff_XMM6_Qa;
  uStack_50 = unaff_XMM6_Qb;
  cVar9 = FUN_1403db2b0();
  if (cVar9 == '\0') {
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      FUN_1455db994();
    }
    FUN_140369a50(*(undefined8 *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x12a8),0x2b);
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      auStack_80._0_8_ = &UNK_14186d366;
      FUN_1455db994();
    }
    lVar2 = **(longlong **)(unaff_GS_OFFSET + 0x58);
    lVar10 = *(longlong *)(lVar2 + 0x12a8);
    if (lRam000000014855f530 == 0) {
      lVar12 = 0;
    }
    else {
      lVar12 = lRam000000014855f530;
      if ((ushort)(*(short *)(*(longlong *)(lRam000000014855f530 + 8) + 0x12) - 1U) < _DAT_14a943ab8
         ) {
        *(undefined1 *)(lVar10 + 0x121a4) = 1;
        uStack_58 = CONCAT62(uStack_58._2_6_,0x10e);
        auStack_80._0_8_ = &UNK_14186d2de;
        FUN_144dbce00(lVar10,0);
        lVar12 = lRam000000014855f530;
      }
    }
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      auStack_80._0_8_ = &UNK_14186d378;
      FUN_1455db994();
    }
    uStack_48 = 0;
    uStack_50 = uStack_50 & 0xffffffffffffff00;
    uStack_58 = uStack_58 & 0xffffffffffffff00;
    auStack_80._0_8_ = &UNK_14186d336;
    FUN_1450a5da0(*(undefined8 *)(lVar2 + 0x12a8),lVar12 != 0,auStack_47 + 0x1f,0);
    *(undefined1 *)(lVar10 + 0x121a4) = 1;
    auStack_80._0_8_ = &UNK_14186d350;
    FUN_1450a5eb0(lVar10,1,0,0);
    *(undefined1 *)(lVar10 + 0x1237c) = 0;
    return;
  }
  FUN_1452151f0(param_1,0x4f,0);
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  lVar2 = *(longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x12a8);
  JumpTo_1404d5880_1452d22e0(lVar2,0x39);
  lVar10 = ReadGlobalU64_147665bc0_144e6b070();
  FUN_145005030(0x3f);
  if (*(int *)(lVar2 + 0x12368) != 0xff) {
    *(undefined4 *)(lVar2 + 0x12368) = 0xff;
    *(ulonglong *)(lVar2 + 0x12520) =
         (ulonglong)((uint)(*(int *)(lVar2 + 0x123e8) != 0xff) << 0x19) |
         *(ulonglong *)(lVar2 + 0x12520) & 0xfffffffffdffffff;
  }
  auVar13._8_4_ = 0x3f800000;
  auVar13._0_8_ = 0x3f8000003f800000;
  auVar13._12_4_ = 0x3f800000;
  auVar5 = vcmpps_avx(auVar13,*(undefined1 (*) [16])(lVar2 + 0x12310),4);
  if ((((SUB161(auVar5 >> 0x1f,0) & 1) != 0 || (SUB161(auVar5 >> 0x3f,0) & 1) != 0) ||
      (SUB161(auVar5 >> 0x5f,0) & 1) != 0) || auVar5[0xf] < '\0') {
    *(undefined1 (*) [16])(lVar2 + 0x12310) = auVar13;
    auVar5 = vcmpps_avx(auVar13,*(undefined1 (*) [16])(lVar2 + 0x12390),4);
    *(ulonglong *)(lVar2 + 0x12520) =
         (ulonglong)
         ((uint)((((SUB161(auVar5 >> 0x1f,0) & 1) != 0 || (SUB161(auVar5 >> 0x3f,0) & 1) != 0) ||
                 (SUB161(auVar5 >> 0x5f,0) & 1) != 0) || auVar5[0xf] < '\0') << 0x1a) |
         *(ulonglong *)(lVar2 + 0x12520) & 0xfffffffffbffffff;
  }
  if (*(longlong *)(lVar2 + 0x12360) != -1) {
    *(undefined8 *)(lVar2 + 0x12360) = 0xffffffffffffffff;
    *(byte *)(lVar2 + 0x12522) = *(byte *)(lVar2 + 0x12522) | 0x20;
  }
  FUN_141347730(0x14855f500);
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  sVar7 = sRam0000000148769caa;
  lVar11 = (ulonglong)*(byte *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1294) * 0x730;
  lVar12 = param_1 + 2000 + lVar11;
  lVar1 = param_1 + 0x2bc0 + lVar11;
  lVar11 = param_1 + 0x4fb0 + lVar11;
  if (*(short *)(lVar2 + 0x1236e) != sRam0000000148769caa) {
    *(short *)(lVar2 + 0x1236e) = sRam0000000148769caa;
    *(ulonglong *)(lVar2 + 0x12520) =
         (ulonglong)(*(short *)(lVar2 + 0x123ee) != sVar7) << 0x14 |
         *(ulonglong *)(lVar2 + 0x12520) & 0xffffffffffefffff;
  }
  uVar8 = uRam00000001498e6410;
  FUN_145003ee0(lVar12);
  JumpTo_1409f6e80_1409f6e70
            (lVar12,0x14855f500,lVar10,uVar8,in_stack_ffffffffffffff28 & 0xffffff00,0x4f);
  FUN_145003ee0(lVar1);
  JumpTo_1409f6e80_1409f6e70(lVar1,0x14855f500,lVar10,uVar8,1,0x4f);
  lVar4 = lRam0000000148769d70;
  lVar1 = lRam0000000148769d68;
  lVar12 = lRam0000000148769d60;
  lStack_b0 = lRam0000000148769d88;
  lStack_a8 = lRam0000000149188c20;
  lStack_98 = lRam0000000148769d60;
  lStack_90 = lRam0000000148769d68;
  lStack_88 = lRam0000000148769d70;
  auVar14._8_8_ = lRam0000000148769d88;
  auVar14._0_8_ = lRam0000000148769d88;
  auVar14._16_8_ = lRam0000000148769d88;
  auVar14._24_8_ = lRam0000000148769d88;
  auVar15._8_8_ = lRam0000000149188c20;
  auVar15._0_8_ = lRam0000000149188c20;
  auVar15._16_8_ = lRam0000000149188c20;
  auVar15._24_8_ = lRam0000000149188c20;
  lStack_a0 = lRam0000000149188c28;
  auVar6._8_8_ = lRam0000000148769d80;
  auVar6._0_8_ = lRam0000000148769d78;
  auVar6._16_8_ = lRam0000000148769d88;
  auVar6._24_8_ = uRam0000000148769d90;
  auVar6 = vpblendd_avx2(auVar14,auVar6,0xcf);
  auStack_80 = vpblendd_avx2(auVar6,auVar15,0xc0);
  lStack_60 = lRam0000000149188c28;
  lVar16 = lRam0000000148769d78;
  lVar17 = lRam0000000148769d80;
  FUN_145003ee0(lVar11);
  uVar19 = 0;
  JumpTo_1414a06d0_1414a06c0(lVar11,0x14855f500,lVar10,&lStack_98,0x4f);
  FUN_145003ee0(0);
  JumpTo_144fa7ad0_144fa7ab0(lVar2);
  if ((lVar12 != 0) &&
     (lVar11 = *(longlong *)(lVar12 + 8), (ushort)(*(short *)(lVar11 + 0x12) - 1U) < _DAT_14a943ab8)
     ) {
    uStack_b4 = *(undefined2 *)(lVar12 + 0x16);
    uStack_b8 = *(undefined4 *)(lVar12 + 0x12);
    *(undefined1 *)(lVar2 + 0x121a4) = 1;
    uVar18 = CONCAT22(uVar19,0x10e);
    FUN_144dbce00(lVar2,0,lVar11,&uStack_b8,uVar18);
    uVar19 = (undefined2)((uint)uVar18 >> 0x10);
  }
  if ((lVar1 != 0) &&
     (lVar12 = *(longlong *)(lVar1 + 8), (ushort)(*(short *)(lVar12 + 0x12) - 1U) < _DAT_14a943ab8))
  {
    uStack_b4 = *(undefined2 *)(lVar1 + 0x16);
    uStack_b8 = *(undefined4 *)(lVar1 + 0x12);
    *(undefined1 *)(lVar2 + 0x121a4) = 1;
    uVar18 = CONCAT22(uVar19,0x10e);
    FUN_144dbce00(lVar2,0,lVar12,&uStack_b8,uVar18);
    uVar19 = (undefined2)((uint)uVar18 >> 0x10);
  }
  lVar11 = lStack_a0;
  lVar1 = lStack_a8;
  lVar12 = lStack_b0;
  if ((lVar4 != 0) &&
     (lVar3 = *(longlong *)(lVar4 + 8), (ushort)(*(short *)(lVar3 + 0x12) - 1U) < _DAT_14a943ab8)) {
    uStack_b4 = *(undefined2 *)(lVar4 + 0x16);
    uStack_b8 = *(undefined4 *)(lVar4 + 0x12);
    *(undefined1 *)(lVar2 + 0x121a4) = 1;
    uVar18 = CONCAT22(uVar19,0x10e);
    FUN_144dbce00(lVar2,0,lVar3,&uStack_b8,uVar18);
    uVar19 = (undefined2)((uint)uVar18 >> 0x10);
  }
  if ((lVar16 != 0) &&
     (lVar4 = *(longlong *)(lVar16 + 8), (ushort)(*(short *)(lVar4 + 0x12) - 1U) < _DAT_14a943ab8))
  {
    uStack_b4 = *(undefined2 *)(lVar16 + 0x16);
    uStack_b8 = *(undefined4 *)(lVar16 + 0x12);
    *(undefined1 *)(lVar2 + 0x121a4) = 1;
    uVar18 = CONCAT22(uVar19,0x10e);
    FUN_144dbce00(lVar2,0,lVar4,&uStack_b8,uVar18);
    uVar19 = (undefined2)((uint)uVar18 >> 0x10);
  }
  if ((lVar17 != 0) &&
     (lVar4 = *(longlong *)(lVar17 + 8), (ushort)(*(short *)(lVar4 + 0x12) - 1U) < _DAT_14a943ab8))
  {
    uStack_b4 = *(undefined2 *)(lVar17 + 0x16);
    uStack_b8 = *(undefined4 *)(lVar17 + 0x12);
    *(undefined1 *)(lVar2 + 0x121a4) = 1;
    uVar18 = CONCAT22(uVar19,0x10e);
    FUN_144dbce00(lVar2,0,lVar4,&uStack_b8,uVar18);
    uVar19 = (undefined2)((uint)uVar18 >> 0x10);
  }
  if ((lVar12 != 0) &&
     (lVar4 = *(longlong *)(lVar12 + 8), (ushort)(*(short *)(lVar4 + 0x12) - 1U) < _DAT_14a943ab8))
  {
    uStack_b4 = *(undefined2 *)(lVar12 + 0x16);
    uStack_b8 = *(undefined4 *)(lVar12 + 0x12);
    *(undefined1 *)(lVar2 + 0x121a4) = 1;
    uVar18 = CONCAT22(uVar19,0x10e);
    FUN_144dbce00(lVar2,0,lVar4,&uStack_b8,uVar18);
    uVar19 = (undefined2)((uint)uVar18 >> 0x10);
  }
  if ((lVar1 != 0) &&
     (lVar12 = *(longlong *)(lVar1 + 8), (ushort)(*(short *)(lVar12 + 0x12) - 1U) < _DAT_14a943ab8))
  {
    uStack_b4 = *(undefined2 *)(lVar1 + 0x16);
    uStack_b8 = *(undefined4 *)(lVar1 + 0x12);
    *(undefined1 *)(lVar2 + 0x121a4) = 1;
    uVar18 = CONCAT22(uVar19,0x10e);
    FUN_144dbce00(lVar2,0,lVar12,&uStack_b8,uVar18);
    uVar19 = (undefined2)((uint)uVar18 >> 0x10);
  }
  if ((lVar11 != 0) &&
     (lVar12 = *(longlong *)(lVar11 + 8), (ushort)(*(short *)(lVar12 + 0x12) - 1U) < _DAT_14a943ab8)
     ) {
    uStack_b4 = *(undefined2 *)(lVar11 + 0x16);
    uStack_b8 = *(undefined4 *)(lVar11 + 0x12);
    *(undefined1 *)(lVar2 + 0x121a4) = 1;
    uVar18 = CONCAT22(uVar19,0x10e);
    FUN_144dbce00(lVar2,0,lVar12,&uStack_b8,uVar18);
    uVar19 = (undefined2)((uint)uVar18 >> 0x10);
  }
  if ((lVar10 != 0) &&
     (lVar12 = *(longlong *)(lVar10 + 8), (ushort)(*(short *)(lVar12 + 0x12) - 1U) < _DAT_14a943ab8)
     ) {
    uStack_b4 = *(undefined2 *)(lVar10 + 0x1c);
    uStack_b8 = *(undefined4 *)(lVar10 + 0x18);
    *(undefined1 *)(lVar2 + 0x121a4) = 1;
    FUN_144dbce00(lVar2,0,lVar12,&uStack_b8,CONCAT22(uVar19,0x10f));
  }
  FUN_145005a60();
  FUN_145005030(0x3f);
  FUN_145003ee0(0);
  FUN_145003f00();
  if (((cRam0000000148d7aa90 == '\0') && (cRam0000000148d7aaa1 == '\x01')) &&
     (cRam0000000148d7aaa0 == -1)) {
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      FUN_1455db994();
    }
    lVar2 = *(longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x12a8);
    if (ZEXT816(0x3fff00003fff) << 0x40 != *(undefined1 (*) [16])(lVar2 + 0x12350)) {
      *(undefined8 *)(lVar2 + 0x12350) = 0;
      *(undefined8 *)(lVar2 + 0x12358) = 0x3fff00003fff;
      *(ulonglong *)(lVar2 + 0x12520) =
           (ulonglong)
           ((uint)(*(undefined1 (*) [16])(lVar2 + 0x12350) !=
                  *(undefined1 (*) [16])(lVar2 + 0x123d0)) << 0x1c) |
           *(ulonglong *)(lVar2 + 0x12520) & 0xffffffffefffffff;
    }
  }
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  *(undefined1 *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0xa18) = 0;
  FUN_140140590();
  FUN_1401405f0();
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  *(undefined1 *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x972) = 0;
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  *(undefined4 *)
   ((ulonglong)*(byte *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1294) * 4 + 0x149c3b750) =
       0xffffffff;
  return;
}

