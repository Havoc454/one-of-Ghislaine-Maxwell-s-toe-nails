/* 1451da830 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1451da830(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4,
                  uint param_5)

{
  byte *pbVar1;
  longlong *plVar2;
  longlong *plVar3;
  uint *puVar4;
  float fVar5;
  char cVar6;
  byte bVar7;
  byte *pbVar8;
  longlong lVar9;
  byte bVar10;
  byte *pbVar11;
  longlong lVar12;
  longlong unaff_GS_OFFSET;
  undefined4 uVar13;
  undefined1 auVar14 [16];
  undefined1 auVar15 [32];
  undefined1 auVar16 [64];
  byte bStack_80;
  undefined1 auStack_7f [63];
  
  if ((code *)*param_1 != FUN_1451da860) {
                    /* WARNING: Could not recover jumptable at 0x0001451da857. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)*param_1)(param_2);
    return;
  }
  auVar16 = ZEXT464(param_5);
  FUN_144f199d0(auStack_7f + 0x47,param_3);
  FUN_144e55d80(param_3);
  FUN_144f19610(param_4);
  auVar14 = auVar16._0_16_;
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    auVar16 = ZEXT1664(auVar14);
    FUN_1455db994(*(longlong *)(unaff_GS_OFFSET + 0x58),0);
    auVar14 = auVar16._0_16_;
    pbVar11 = (byte *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1294);
    bVar10 = *pbVar11;
    if (*(char *)((*(longlong **)(unaff_GS_OFFSET + 0x58))[__tls_index] + 8) == '\0') {
      FUN_1455db994();
      auVar14 = auVar16._0_16_;
    }
  }
  else {
    bVar10 = *(byte *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1294);
    pbVar11 = (byte *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1294);
  }
  bVar7 = *(byte *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1110);
  fVar5 = *(float *)((ulonglong)(((uint)bVar10 + (uint)bVar7) * 0x80) + 0x148fca22c);
  if ((fVar5 == auVar14._0_4_) && (!NAN(fVar5) && !NAN(auVar14._0_4_))) {
    return;
  }
  pbVar1 = (byte *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1110);
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    auVar16 = ZEXT1664(auVar14);
    FUN_1455db994();
    bVar7 = *pbVar1;
    auVar14 = auVar16._0_16_;
  }
  auVar16 = ZEXT1664(auVar14);
  if ((bVar7 & 1) == 0) {
    auVar15._8_4_ = 1;
    auVar15._0_8_ = 0x100000001;
    auVar15._12_4_ = 1;
    auVar15._16_4_ = 1;
    auVar15._20_4_ = 1;
    auVar15._24_4_ = 1;
    auVar15._28_4_ = 1;
    lVar12 = 0xc;
    plVar2 = (longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x12a8);
    plVar3 = (longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1108);
    do {
      cVar6 = *(char *)(*(longlong *)
                         (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8);
      if (cVar6 == '\0') {
        auVar16 = ZEXT1664(auVar16._0_16_);
        FUN_1455db994();
        auVar16 = ZEXT1664(auVar16._0_16_);
        cVar6 = *(char *)(*(longlong *)
                           (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8)
        ;
      }
      lVar9 = *plVar2;
      if (lVar9 != 0) {
        if (cVar6 == '\0') {
          auVar16 = ZEXT1664(auVar16._0_16_);
          FUN_1455db994();
          lVar9 = *plVar2;
          auVar16 = ZEXT1664(auVar16._0_16_);
          cVar6 = *(char *)(*(longlong *)
                             (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
                           8);
        }
        *(ulonglong *)(lVar9 + 0x20) = *(ulonglong *)(lVar9 + 0x20) | 0x10000000000;
      }
      if (cVar6 == '\0') {
        auVar16 = ZEXT1664(auVar16._0_16_);
        FUN_1455db994();
        auVar16 = ZEXT1664(auVar16._0_16_);
        cVar6 = *(char *)(*(longlong *)
                           (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8)
        ;
      }
      lVar9 = *plVar3;
      if (lVar9 != 0) {
        auVar14 = auVar16._0_16_;
        if (cVar6 == '\0') {
          auVar16 = ZEXT1664(auVar14);
          FUN_1455db994();
          auVar14 = auVar16._0_16_;
          lVar9 = *plVar3;
          cVar6 = *(char *)(*(longlong *)
                             (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
                           8);
        }
        *(ulonglong *)(lVar9 + 0x20) = *(ulonglong *)(lVar9 + 0x20) | 0x10000000000;
        auVar16 = ZEXT1664(auVar14);
      }
      if (cVar6 == '\0') {
        auVar16 = ZEXT1664(auVar16._0_16_);
        FUN_1455db994();
        auVar16 = ZEXT1664(auVar16._0_16_);
      }
      if (*pbVar1 == 1) {
        auVar14 = auVar16._0_16_;
        if (*(char *)(*(longlong *)
                       (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
            '\0') {
          auVar16 = ZEXT1664(auVar14);
          FUN_1455db994();
          bVar10 = *pbVar11;
          cVar6 = *(char *)(*(longlong *)
                             (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
                           8);
          if (cVar6 == '\0') {
            FUN_1455db994();
            cVar6 = *(char *)(*(longlong *)
                               (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                             + 8);
          }
          *(uint *)(&DAT_148fcf880 + (ulonglong)((uint)bVar10 + (uint)*pbVar1) * 4) =
               *(uint *)(&DAT_148fcf880 + (ulonglong)((uint)bVar10 + (uint)*pbVar1) * 4) | 1;
          if (cVar6 == '\0') {
            FUN_1455db994();
            bStack_80 = *pbVar11;
            cVar6 = *(char *)(*(longlong *)
                               (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                             + 8);
            if (cVar6 == '\0') {
              FUN_1455db994();
              cVar6 = *(char *)(*(longlong *)
                                 (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8
                                 ) + 8);
            }
          }
          else {
            bStack_80 = *pbVar11;
            cVar6 = '\x01';
          }
          auVar14 = auVar16._0_16_;
          puVar4 = (uint *)((ulonglong)((uint)bStack_80 + (uint)*pbVar1) * 4 + 0x148fcf898);
          *puVar4 = *puVar4 | 1;
          if (cVar6 == '\0') {
            FUN_1455db994();
            auVar14 = auVar16._0_16_;
            bVar10 = *pbVar11;
            if (*(char *)(*(longlong *)
                           (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8)
                == '\0') {
              FUN_1455db994();
              auVar14 = auVar16._0_16_;
            }
          }
          else {
            bVar10 = *pbVar11;
          }
          lVar9 = (ulonglong)((uint)bVar10 + (uint)*pbVar1) * 4;
        }
        else {
          lVar9 = (ulonglong)(*pbVar11 + 1) * 4;
          *(uint *)(&DAT_148fcf880 + lVar9) = *(uint *)(&DAT_148fcf880 + lVar9) | 1;
          *(byte *)(lVar9 + 0x148fcf898) = *(byte *)(lVar9 + 0x148fcf898) | 1;
        }
        pbVar8 = (byte *)(lVar9 + 0x148fcf8b0);
        auVar16 = ZEXT1664(auVar14);
      }
      else {
        _DAT_148fcf880 = auVar15 | _DAT_148fcf880;
        pbVar8 = (byte *)0x148fcf8c4;
        _DAT_148fcf8a0 = auVar15 | _DAT_148fcf8a0;
        DAT_148fcf8c0 = DAT_148fcf8c0 | 1;
      }
      *pbVar8 = *pbVar8 | 1;
      *(int *)(lVar12 + 0x148fca220) = auVar16._0_4_;
      lVar12 = lVar12 + 0x80;
    } while (lVar12 != 0x30c);
    return;
  }
  cVar6 = *(char *)(*(longlong *)
                     (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8);
  if (cVar6 == '\0') {
    auVar16 = ZEXT1664(auVar14);
    FUN_1455db994();
    auVar14 = auVar16._0_16_;
    cVar6 = *(char *)(*(longlong *)
                       (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8);
  }
  lVar12 = **(longlong **)(unaff_GS_OFFSET + 0x58);
  lVar9 = *(longlong *)(lVar12 + 0x12a8);
  if (lVar9 != 0) {
    if (cVar6 == '\0') {
      auVar16 = ZEXT1664(auVar14);
      FUN_1455db994();
      lVar9 = *(longlong *)(lVar12 + 0x12a8);
      auVar14 = auVar16._0_16_;
      cVar6 = *(char *)(*(longlong *)
                         (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8);
    }
    *(ulonglong *)(lVar9 + 0x20) = *(ulonglong *)(lVar9 + 0x20) | 0x10000000000;
  }
  if (cVar6 == '\0') {
    auVar16 = ZEXT1664(auVar14);
    FUN_1455db994();
    auVar14 = auVar16._0_16_;
    cVar6 = *(char *)(*(longlong *)
                       (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8);
  }
  lVar12 = **(longlong **)(unaff_GS_OFFSET + 0x58);
  lVar9 = *(longlong *)(lVar12 + 0x1108);
  if (lVar9 != 0) {
    if (cVar6 == '\0') {
      auVar16 = ZEXT1664(auVar14);
      FUN_1455db994();
      lVar9 = *(longlong *)(lVar12 + 0x1108);
      auVar14 = auVar16._0_16_;
      cVar6 = *(char *)(*(longlong *)
                         (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8);
    }
    *(ulonglong *)(lVar9 + 0x20) = *(ulonglong *)(lVar9 + 0x20) | 0x10000000000;
  }
  if (cVar6 == '\0') {
    auVar16 = ZEXT1664(auVar14);
    FUN_1455db994();
    auVar14 = auVar16._0_16_;
  }
  if (*pbVar1 != 1) {
    pbVar8 = (byte *)0x148fcf8c4;
    _DAT_148fcf880 = (ulonglong)DAT_148fcf880 | 0x100000001;
    DAT_148fcf880_8 = DAT_148fcf880_8 | 1;
    uRam0000000148fcf88c = uRam0000000148fcf88c | 1;
    uRam0000000148fcf890 = uRam0000000148fcf890 | 1;
    uRam0000000148fcf894 = uRam0000000148fcf894 | 1;
    uRam0000000148fcf898 = uRam0000000148fcf898 | 1;
    uRam0000000148fcf89c = uRam0000000148fcf89c | 1;
    _DAT_148fcf8a0 = (ulonglong)DAT_148fcf8a0 | 0x100000001;
    DAT_148fcf8a0_8 = DAT_148fcf8a0_8 | 1;
    uRam0000000148fcf8ac = uRam0000000148fcf8ac | 1;
    uRam0000000148fcf8b0 = uRam0000000148fcf8b0 | 1;
    uRam0000000148fcf8b4 = uRam0000000148fcf8b4 | 1;
    uRam0000000148fcf8b8 = uRam0000000148fcf8b8 | 1;
    uRam0000000148fcf8bc = uRam0000000148fcf8bc | 1;
    DAT_148fcf8c0 = DAT_148fcf8c0 | 1;
    goto code_r0x0001451daa4e;
  }
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) != '\0') {
    lVar12 = (ulonglong)(*pbVar11 + 1) * 4;
    pbVar8 = (byte *)(lVar12 + 0x148fcf8b0);
    *(uint *)(&DAT_148fcf880 + lVar12) = *(uint *)(&DAT_148fcf880 + lVar12) | 1;
    *(byte *)(lVar12 + 0x148fcf898) = *(byte *)(lVar12 + 0x148fcf898) | 1;
    goto code_r0x0001451daa4e;
  }
  auVar16 = ZEXT1664(auVar14);
  FUN_1455db994();
  auVar14 = auVar16._0_16_;
  bVar10 = *pbVar11;
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
    auVar14 = auVar16._0_16_;
    lVar12 = *(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8);
    bVar7 = *pbVar1;
    *(uint *)(&DAT_148fcf880 + (ulonglong)((uint)bVar10 + (uint)bVar7) * 4) =
         *(uint *)(&DAT_148fcf880 + (ulonglong)((uint)bVar10 + (uint)bVar7) * 4) | 1;
    if (*(char *)(lVar12 + 8) != '\0') {
      bVar10 = *pbVar11;
      goto code_r0x0001451dab05;
    }
    FUN_1455db994();
    auVar14 = auVar16._0_16_;
    bVar10 = *pbVar11;
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) != '\0') {
      bVar7 = *pbVar1;
      goto code_r0x0001451dab05;
    }
    FUN_1455db994();
    auVar14 = auVar16._0_16_;
    lVar12 = *(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8);
    puVar4 = (uint *)((ulonglong)((uint)bVar10 + (uint)*pbVar1) * 4 + 0x148fcf898);
    *puVar4 = *puVar4 | 1;
    if (*(char *)(lVar12 + 8) == '\0') {
      FUN_1455db994();
      auVar14 = auVar16._0_16_;
      bVar10 = *pbVar11;
      if (*(char *)(*(longlong *)
                     (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
          '\0') {
        FUN_1455db994();
        auVar14 = auVar16._0_16_;
      }
    }
    else {
      bVar10 = *pbVar11;
    }
  }
  else {
    bVar7 = *pbVar1;
    *(uint *)(&DAT_148fcf880 + (ulonglong)((uint)bVar10 + (uint)bVar7) * 4) =
         *(uint *)(&DAT_148fcf880 + (ulonglong)((uint)bVar10 + (uint)bVar7) * 4) | 1;
code_r0x0001451dab05:
    pbVar8 = (byte *)((ulonglong)((uint)bVar7 + (uint)bVar10) * 4 + 0x148fcf898);
    *pbVar8 = *pbVar8 | 1;
  }
  pbVar8 = (byte *)((ulonglong)((uint)bVar10 + (uint)*pbVar1) * 4 + 0x148fcf8b0);
code_r0x0001451daa4e:
  uVar13 = auVar14._0_4_;
  *pbVar8 = *pbVar8 | 1;
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    auVar16 = ZEXT1664(auVar14);
    FUN_1455db994();
    uVar13 = auVar16._0_4_;
    bVar10 = *pbVar11;
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      FUN_1455db994();
      uVar13 = auVar16._0_4_;
    }
  }
  else {
    bVar10 = *pbVar11;
  }
  *(undefined4 *)((ulonglong)(((uint)bVar10 + (uint)*pbVar1) * 0x80) + 0x148fca22c) = uVar13;
  return;
}

