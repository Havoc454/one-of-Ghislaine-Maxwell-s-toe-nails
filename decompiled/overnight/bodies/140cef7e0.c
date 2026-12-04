/* 140cef7e0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_140cef7f0(longlong param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  byte *pbVar3;
  uint *puVar4;
  longlong lVar5;
  undefined8 uVar6;
  char cVar7;
  char cVar8;
  byte bVar9;
  uint uVar10;
  longlong lVar11;
  longlong lVar12;
  undefined8 *puVar13;
  longlong lVar14;
  byte *pbVar15;
  byte bVar16;
  longlong unaff_GS_OFFSET;
  float fVar17;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  FUN_1452151f0(param_1,0x42,1);
  if ((~*(byte *)(param_1 + 0x73a0) & 0x18) == 0) {
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      FUN_1455db994();
    }
    lVar14 = **(longlong **)(unaff_GS_OFFSET + 0x58);
    lVar12 = *(longlong *)(lVar14 + 0x12a8);
    lVar11 = ReadGlobalU64_147665bc0_144e6b070();
    lVar11 = *(longlong *)(*(longlong *)(lVar11 + 8) + 0x28);
    if ((lVar11 != 0) &&
       (lVar5 = *(longlong *)(lVar11 + 8), (ushort)(*(short *)(lVar5 + 0x12) - 1U) < _DAT_14a943ab8)
       ) {
      _uStack_20 = CONCAT44(CONCAT22(uStack_1c._2_2_,*(undefined2 *)(lVar11 + 0x16)),
                            *(undefined4 *)(lVar11 + 0x12));
      *(undefined1 *)(lVar12 + 0x121a4) = 1;
      FUN_144dbce00(lVar12,0,lVar5,&uStack_20,0x101);
    }
    FUN_143565230(0);
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      FUN_1455db994();
    }
    lVar14 = *(longlong *)(lVar14 + 0x12a8);
    lVar12 = ReadGlobalU64_147665bc0_144e6b070();
    lVar12 = *(longlong *)(*(longlong *)(lVar12 + 8) + 0x28);
    if ((lVar12 != 0) &&
       (lVar12 = *(longlong *)(lVar12 + 8),
       (ushort)(*(short *)(lVar12 + 0x12) - 1U) < _DAT_14a943ab8)) {
      *(undefined1 *)(lVar14 + 0x121a4) = 1;
      FUN_144dbce00(lVar14,0,lVar12,(longlong)register0x00000020 + -0x18,0x10f);
    }
  }
  if (cRam0000000146ba7cd0 == '\x01') {
    FUN_14359ded0();
  }
  FUN_142030a80(0);
  FUN_141f6d490(0);
  FUN_140035cc0();
  FUN_140f5af20();
  FUN_140c21050();
  FUN_14082c770();
  FUN_14261ea60();
  FUN_142760ec0();
  FUN_145003da0();
  FUN_142624040();
  cVar7 = FUN_144dbcd50();
  if (((cVar7 != '\0') && (fVar17 = (float)FUN_1455af5b0(), fVar17 < 1.0)) &&
     (lRam000000014a9228e0 != 0 && lRam000000014a9228d0 != 0)) {
    FUN_1439f3f80();
  }
  FUN_14061b9b0(0x42);
  cVar7 = FUN_14061b9d0(0x42);
  if (cVar7 == '\0') {
    return;
  }
  cVar7 = FUN_14503cc20();
  if (cVar7 == '\0') {
    return;
  }
  cVar8 = FUN_14034f930();
  cVar7 = *(char *)(*(longlong *)
                     (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8);
  if (cVar8 == '\0') {
    if (cVar7 == '\0') {
      FUN_1455db994();
    }
    puVar13 = (undefined8 *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x12a8);
  }
  else {
    if (cVar7 == '\0') {
      FUN_1455db994();
    }
    puVar13 = (undefined8 *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1108);
  }
  lVar14 = FUN_144e6b090(*puVar13);
  FUN_14034f7f0();
  FUN_144fa7a70(*(undefined8 *)(lVar14 + 8),0x39);
  FUN_142bd5340(lVar14);
  FUN_142bd6520(lVar14);
  FUN_142bd7a90(lVar14);
  FUN_142bd80f0(lVar14);
  FUN_142bd82c0(lVar14);
  FUN_142bda430(lVar14);
  FUN_142bda540(lVar14);
  FUN_142bda650(lVar14);
  FUN_142bda780(lVar14);
  cVar7 = FUN_144e3abc0();
  if (cVar7 != '\0') {
    FUN_143295d90(lVar14);
    FUN_1452a0a00(0x14855f5b0,lVar14);
    uVar6 = uRam00000001498e6410;
    FUN_144ffcd80(lVar14,0x14855fcc8,*(undefined8 *)(lRam000000014855f508 + 8),uRam00000001498e6410)
    ;
    cVar7 = FUN_143295e80(1);
    if (cVar7 == '\0') {
      FUN_1452a0a00(0x14855fce0,lVar14);
      FUN_144ffcd80(lVar14,0x1485603f8,*(undefined8 *)(lRam000000014855f508 + 8),uVar6);
    }
  }
  FUN_14200def0();
  lVar14 = *(longlong *)(lVar14 + 8);
  if (1 < (byte)(*(char *)(lVar14 + 0x12295) - 1U)) {
    FUN_144fa9380(lVar14,0,0);
    cVar7 = *(char *)(*(longlong *)
                       (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8);
    if (cVar7 == '\0') {
      FUN_1455db994();
      cVar7 = *(char *)(*(longlong *)
                         (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8);
    }
    plVar1 = (longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x12a8);
    lVar14 = *plVar1;
    if (lVar14 != 0) {
      if (cVar7 == '\0') {
        FUN_1455db994();
        lVar14 = *plVar1;
        cVar7 = *(char *)(*(longlong *)
                           (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8)
        ;
      }
      *(ulonglong *)(lVar14 + 0x20) = *(ulonglong *)(lVar14 + 0x20) | 0x10000000000;
    }
    if (cVar7 == '\0') {
      FUN_1455db994();
      cVar7 = *(char *)(*(longlong *)
                         (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8);
    }
    plVar2 = (longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1108);
    lVar14 = *plVar2;
    if (lVar14 != 0) {
      if (cVar7 == '\0') {
        FUN_1455db994();
        lVar14 = *plVar2;
        cVar7 = *(char *)(*(longlong *)
                           (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8)
        ;
      }
      *(ulonglong *)(lVar14 + 0x20) = *(ulonglong *)(lVar14 + 0x20) | 0x10000000000;
    }
    if (cVar7 == '\0') {
      FUN_1455db994();
    }
    pbVar3 = (byte *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1110);
    if (*pbVar3 == 1) {
      pbVar15 = (byte *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1294);
      if (*(char *)((*(longlong **)(unaff_GS_OFFSET + 0x58))[__tls_index] + 8) == '\0') {
        FUN_1455db994();
        bVar16 = *pbVar15;
        cVar7 = *(char *)(*(longlong *)
                           (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8)
        ;
        if (cVar7 == '\0') {
          FUN_1455db994();
          cVar7 = *(char *)(*(longlong *)
                             (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
                           8);
        }
      }
      else {
        bVar16 = *pbVar15;
        cVar7 = '\x01';
      }
      *(uint *)(&DAT_148fcf880 + (ulonglong)((uint)bVar16 + (uint)*pbVar3) * 4) =
           *(uint *)(&DAT_148fcf880 + (ulonglong)((uint)bVar16 + (uint)*pbVar3) * 4) | 8;
      if (cVar7 == '\0') {
        FUN_1455db994();
        bVar16 = *pbVar15;
        cVar7 = *(char *)(*(longlong *)
                           (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8)
        ;
        if (cVar7 == '\0') {
          FUN_1455db994();
          cVar7 = *(char *)(*(longlong *)
                             (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
                           8);
        }
      }
      else {
        bVar16 = *pbVar15;
        cVar7 = '\x01';
      }
      puVar4 = (uint *)((ulonglong)((uint)bVar16 + (uint)*pbVar3) * 4 + 0x148fcf898);
      *puVar4 = *puVar4 | 8;
      if (cVar7 == '\0') {
        FUN_1455db994();
        bVar16 = *pbVar15;
        if (*(char *)(*(longlong *)
                       (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
            '\0') {
          FUN_1455db994();
        }
      }
      else {
        bVar16 = *pbVar15;
      }
      pbVar15 = (byte *)((ulonglong)((uint)bVar16 + (uint)*pbVar3) * 4 + 0x148fcf8b0);
    }
    else {
      pbVar15 = (byte *)0x148fcf8c4;
      _DAT_148fcf880 = _DAT_148fcf880 | 8;
      uRam0000000148fcf884 = uRam0000000148fcf884 | 8;
      uRam0000000148fcf888 = uRam0000000148fcf888 | 8;
      uRam0000000148fcf88c = uRam0000000148fcf88c | 8;
      uRam0000000148fcf890 = uRam0000000148fcf890 | 8;
      uRam0000000148fcf894 = uRam0000000148fcf894 | 8;
      uRam0000000148fcf898 = uRam0000000148fcf898 | 8;
      uRam0000000148fcf89c = uRam0000000148fcf89c | 8;
      _DAT_148fcf8a0 = _DAT_148fcf8a0 | 8;
      uRam0000000148fcf8a4 = uRam0000000148fcf8a4 | 8;
      uRam0000000148fcf8a8 = uRam0000000148fcf8a8 | 8;
      uRam0000000148fcf8ac = uRam0000000148fcf8ac | 8;
      uRam0000000148fcf8b0 = uRam0000000148fcf8b0 | 8;
      uRam0000000148fcf8b4 = uRam0000000148fcf8b4 | 8;
      uRam0000000148fcf8b8 = uRam0000000148fcf8b8 | 8;
      uRam0000000148fcf8bc = uRam0000000148fcf8bc | 8;
      DAT_148fcf8c0 = DAT_148fcf8c0 | 8;
    }
    *pbVar15 = *pbVar15 | 8;
    cVar7 = *(char *)(*(longlong *)
                       (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8);
    if (cVar7 == '\0') {
      FUN_1455db994();
      cVar7 = *(char *)(*(longlong *)
                         (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8);
    }
    lVar14 = *plVar1;
    if (lVar14 != 0) {
      if (cVar7 == '\0') {
        FUN_1455db994();
        lVar14 = *plVar1;
        cVar7 = *(char *)(*(longlong *)
                           (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8)
        ;
      }
      *(ulonglong *)(lVar14 + 0x20) = *(ulonglong *)(lVar14 + 0x20) | 0x10000000000;
    }
    if (cVar7 == '\0') {
      FUN_1455db994();
      cVar7 = *(char *)(*(longlong *)
                         (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8);
    }
    lVar14 = *plVar2;
    if (lVar14 != 0) {
      if (cVar7 == '\0') {
        FUN_1455db994();
        lVar14 = *plVar2;
        cVar7 = *(char *)(*(longlong *)
                           (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8)
        ;
      }
      *(ulonglong *)(lVar14 + 0x20) = *(ulonglong *)(lVar14 + 0x20) | 0x10000000000;
    }
    if (cVar7 == '\0') {
      FUN_1455db994();
    }
    if (*pbVar3 == 1) {
      pbVar15 = (byte *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1294);
      if (*(char *)((*(longlong **)(unaff_GS_OFFSET + 0x58))[__tls_index] + 8) == '\0') {
        FUN_1455db994();
        bVar16 = *pbVar15;
        cVar7 = *(char *)(*(longlong *)
                           (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8)
        ;
        if (cVar7 == '\0') {
          FUN_1455db994();
          cVar7 = *(char *)(*(longlong *)
                             (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
                           8);
        }
      }
      else {
        bVar16 = *pbVar15;
        cVar7 = '\x01';
      }
      *(uint *)(&DAT_148fcf880 + (ulonglong)((uint)bVar16 + (uint)*pbVar3) * 4) =
           *(uint *)(&DAT_148fcf880 + (ulonglong)((uint)bVar16 + (uint)*pbVar3) * 4) | 0x10;
      if (cVar7 == '\0') {
        FUN_1455db994();
        bVar16 = *pbVar15;
        cVar7 = *(char *)(*(longlong *)
                           (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8)
        ;
        if (cVar7 == '\0') {
          FUN_1455db994();
          cVar7 = *(char *)(*(longlong *)
                             (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
                           8);
        }
      }
      else {
        bVar16 = *pbVar15;
        cVar7 = '\x01';
      }
      puVar4 = (uint *)((ulonglong)((uint)bVar16 + (uint)*pbVar3) * 4 + 0x148fcf898);
      *puVar4 = *puVar4 | 0x10;
      if (cVar7 == '\0') {
        FUN_1455db994();
        bVar16 = *pbVar15;
        if (*(char *)(*(longlong *)
                       (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
            '\0') {
          FUN_1455db994();
        }
      }
      else {
        bVar16 = *pbVar15;
      }
      pbVar15 = (byte *)((ulonglong)((uint)bVar16 + (uint)*pbVar3) * 4 + 0x148fcf8b0);
    }
    else {
      pbVar15 = (byte *)0x148fcf8c4;
      _DAT_148fcf880 = _DAT_148fcf880 | 0x10;
      uRam0000000148fcf884 = uRam0000000148fcf884 | 0x10;
      uRam0000000148fcf888 = uRam0000000148fcf888 | 0x10;
      uRam0000000148fcf88c = uRam0000000148fcf88c | 0x10;
      uRam0000000148fcf890 = uRam0000000148fcf890 | 0x10;
      uRam0000000148fcf894 = uRam0000000148fcf894 | 0x10;
      uRam0000000148fcf898 = uRam0000000148fcf898 | 0x10;
      uRam0000000148fcf89c = uRam0000000148fcf89c | 0x10;
      _DAT_148fcf8a0 = _DAT_148fcf8a0 | 0x10;
      uRam0000000148fcf8a4 = uRam0000000148fcf8a4 | 0x10;
      uRam0000000148fcf8a8 = uRam0000000148fcf8a8 | 0x10;
      uRam0000000148fcf8ac = uRam0000000148fcf8ac | 0x10;
      uRam0000000148fcf8b0 = uRam0000000148fcf8b0 | 0x10;
      uRam0000000148fcf8b4 = uRam0000000148fcf8b4 | 0x10;
      uRam0000000148fcf8b8 = uRam0000000148fcf8b8 | 0x10;
      uRam0000000148fcf8bc = uRam0000000148fcf8bc | 0x10;
      DAT_148fcf8c0 = DAT_148fcf8c0 | 0x10;
    }
    *pbVar15 = *pbVar15 | 0x10;
    cVar7 = *(char *)(*(longlong *)
                       (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8);
    if (cVar7 == '\0') {
      FUN_1455db994();
      cVar7 = *(char *)(*(longlong *)
                         (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8);
    }
    lVar14 = *plVar1;
    if (lVar14 != 0) {
      if (cVar7 == '\0') {
        FUN_1455db994();
        lVar14 = *plVar1;
        cVar7 = *(char *)(*(longlong *)
                           (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8)
        ;
      }
      *(ulonglong *)(lVar14 + 0x20) = *(ulonglong *)(lVar14 + 0x20) | 0x10000000000;
    }
    if (cVar7 == '\0') {
      FUN_1455db994();
      cVar7 = *(char *)(*(longlong *)
                         (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8);
    }
    lVar14 = *plVar2;
    if (lVar14 != 0) {
      if (cVar7 == '\0') {
        FUN_1455db994();
        lVar14 = *plVar2;
        cVar7 = *(char *)(*(longlong *)
                           (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8)
        ;
      }
      *(ulonglong *)(lVar14 + 0x20) = *(ulonglong *)(lVar14 + 0x20) | 0x10000000000;
    }
    if (cVar7 == '\0') {
      FUN_1455db994();
    }
    if (*pbVar3 == 1) {
      pbVar15 = (byte *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1294);
      if (*(char *)((*(longlong **)(unaff_GS_OFFSET + 0x58))[__tls_index] + 8) == '\0') {
        FUN_1455db994();
        bVar16 = *pbVar15;
        cVar7 = *(char *)(*(longlong *)
                           (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8)
        ;
        if (cVar7 == '\0') {
          FUN_1455db994();
          cVar7 = *(char *)(*(longlong *)
                             (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
                           8);
        }
      }
      else {
        bVar16 = *pbVar15;
        cVar7 = '\x01';
      }
      *(uint *)(&DAT_148fcf880 + (ulonglong)((uint)bVar16 + (uint)*pbVar3) * 4) =
           *(uint *)(&DAT_148fcf880 + (ulonglong)((uint)bVar16 + (uint)*pbVar3) * 4) | 0x200;
      if (cVar7 == '\0') {
        FUN_1455db994();
        bVar16 = *pbVar15;
        cVar7 = *(char *)(*(longlong *)
                           (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8)
        ;
        if (cVar7 == '\0') {
          FUN_1455db994();
          cVar7 = *(char *)(*(longlong *)
                             (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
                           8);
        }
      }
      else {
        bVar16 = *pbVar15;
        cVar7 = '\x01';
      }
      puVar4 = (uint *)((ulonglong)((uint)bVar16 + (uint)*pbVar3) * 4 + 0x148fcf898);
      *puVar4 = *puVar4 | 0x200;
      if (cVar7 == '\0') {
        FUN_1455db994();
        bVar16 = *pbVar15;
        if (*(char *)(*(longlong *)
                       (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
            '\0') {
          FUN_1455db994();
        }
      }
      else {
        bVar16 = *pbVar15;
      }
      lVar14 = (ulonglong)((uint)bVar16 + (uint)*pbVar3) * 4 + 0x148fcf8b0;
    }
    else {
      lVar14 = 0x148fcf8c4;
      _DAT_148fcf880 = _DAT_148fcf880 | 0x200;
      uRam0000000148fcf884 = uRam0000000148fcf884 | 0x200;
      uRam0000000148fcf888 = uRam0000000148fcf888 | 0x200;
      uRam0000000148fcf88c = uRam0000000148fcf88c | 0x200;
      uRam0000000148fcf890 = uRam0000000148fcf890 | 0x200;
      uRam0000000148fcf894 = uRam0000000148fcf894 | 0x200;
      uRam0000000148fcf898 = uRam0000000148fcf898 | 0x200;
      uRam0000000148fcf89c = uRam0000000148fcf89c | 0x200;
      _DAT_148fcf8a0 = _DAT_148fcf8a0 | 0x200;
      uRam0000000148fcf8a4 = uRam0000000148fcf8a4 | 0x200;
      uRam0000000148fcf8a8 = uRam0000000148fcf8a8 | 0x200;
      uRam0000000148fcf8ac = uRam0000000148fcf8ac | 0x200;
      uRam0000000148fcf8b0 = uRam0000000148fcf8b0 | 0x200;
      uRam0000000148fcf8b4 = uRam0000000148fcf8b4 | 0x200;
      uRam0000000148fcf8b8 = uRam0000000148fcf8b8 | 0x200;
      uRam0000000148fcf8bc = uRam0000000148fcf8bc | 0x200;
      bRam0000000148fcf8c1 = bRam0000000148fcf8c1 | 2;
    }
    *(byte *)(lVar14 + 1) = *(byte *)(lVar14 + 1) | 2;
    cVar7 = *(char *)(*(longlong *)
                       (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8);
    if (cVar7 == '\0') {
      FUN_1455db994();
      cVar7 = *(char *)(*(longlong *)
                         (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8);
    }
    lVar14 = *plVar1;
    if (lVar14 != 0) {
      if (cVar7 == '\0') {
        FUN_1455db994();
        lVar14 = *plVar1;
        cVar7 = *(char *)(*(longlong *)
                           (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8)
        ;
      }
      *(ulonglong *)(lVar14 + 0x20) = *(ulonglong *)(lVar14 + 0x20) | 0x10000000000;
    }
    if (cVar7 == '\0') {
      FUN_1455db994();
      cVar7 = *(char *)(*(longlong *)
                         (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8);
    }
    lVar14 = *plVar2;
    if (lVar14 != 0) {
      if (cVar7 == '\0') {
        FUN_1455db994();
        lVar14 = *plVar2;
        cVar7 = *(char *)(*(longlong *)
                           (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8)
        ;
      }
      *(ulonglong *)(lVar14 + 0x20) = *(ulonglong *)(lVar14 + 0x20) | 0x10000000000;
    }
    if (cVar7 == '\0') {
      FUN_1455db994();
    }
    if (*pbVar3 != 1) {
      lVar14 = 0x148fcf8c4;
      _DAT_148fcf880 = _DAT_148fcf880 | 0x400;
      uRam0000000148fcf884 = uRam0000000148fcf884 | 0x400;
      uRam0000000148fcf888 = uRam0000000148fcf888 | 0x400;
      uRam0000000148fcf88c = uRam0000000148fcf88c | 0x400;
      uRam0000000148fcf890 = uRam0000000148fcf890 | 0x400;
      uRam0000000148fcf894 = uRam0000000148fcf894 | 0x400;
      uRam0000000148fcf898 = uRam0000000148fcf898 | 0x400;
      uRam0000000148fcf89c = uRam0000000148fcf89c | 0x400;
      _DAT_148fcf8a0 = _DAT_148fcf8a0 | 0x400;
      uRam0000000148fcf8a4 = uRam0000000148fcf8a4 | 0x400;
      uRam0000000148fcf8a8 = uRam0000000148fcf8a8 | 0x400;
      uRam0000000148fcf8ac = uRam0000000148fcf8ac | 0x400;
      uRam0000000148fcf8b0 = uRam0000000148fcf8b0 | 0x400;
      uRam0000000148fcf8b4 = uRam0000000148fcf8b4 | 0x400;
      uRam0000000148fcf8b8 = uRam0000000148fcf8b8 | 0x400;
      uRam0000000148fcf8bc = uRam0000000148fcf8bc | 0x400;
      bRam0000000148fcf8c1 = bRam0000000148fcf8c1 | 4;
      goto code_r0x000144fa8c08;
    }
    pbVar15 = (byte *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1294);
    if (*(char *)((*(longlong **)(unaff_GS_OFFSET + 0x58))[__tls_index] + 8) == '\0') {
      FUN_1455db994();
      bVar16 = *pbVar15;
      if (*(char *)(*(longlong *)
                     (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) !=
          '\0') {
        bVar9 = *pbVar3;
        goto code_r0x000144fa8bcb;
      }
      FUN_1455db994();
      lVar14 = *(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8);
      uVar10 = (uint)*pbVar3;
      *(uint *)(&DAT_148fcf880 + (ulonglong)((uint)bVar16 + (uint)*pbVar3) * 4) =
           *(uint *)(&DAT_148fcf880 + (ulonglong)((uint)bVar16 + (uint)*pbVar3) * 4) | 0x400;
      if (*(char *)(lVar14 + 8) != '\0') {
        bVar16 = *pbVar15;
        goto code_r0x000144fa8be0;
      }
      FUN_1455db994();
      bVar16 = *pbVar15;
      if (*(char *)(*(longlong *)
                     (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) !=
          '\0') {
        uVar10 = (uint)*pbVar3;
        goto code_r0x000144fa8be0;
      }
      FUN_1455db994();
      lVar14 = *(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8);
      puVar4 = (uint *)((ulonglong)((uint)bVar16 + (uint)*pbVar3) * 4 + 0x148fcf898);
      *puVar4 = *puVar4 | 0x400;
      if (*(char *)(lVar14 + 8) == '\0') {
        FUN_1455db994();
        bVar16 = *pbVar15;
        if (*(char *)(*(longlong *)
                       (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
            '\0') {
          FUN_1455db994();
        }
      }
      else {
        bVar16 = *pbVar15;
      }
    }
    else {
      bVar16 = *pbVar15;
      bVar9 = 1;
code_r0x000144fa8bcb:
      uVar10 = (uint)bVar9;
      pbVar15 = (byte *)((ulonglong)((uint)bVar9 + (uint)bVar16) * 4 + 0x148fcf881);
      *pbVar15 = *pbVar15 | 4;
code_r0x000144fa8be0:
      pbVar15 = (byte *)((ulonglong)(uVar10 + bVar16) * 4 + 0x148fcf899);
      *pbVar15 = *pbVar15 | 4;
    }
    lVar14 = (ulonglong)((uint)bVar16 + (uint)*pbVar3) * 4 + 0x148fcf8b0;
code_r0x000144fa8c08:
    *(byte *)(lVar14 + 1) = *(byte *)(lVar14 + 1) | 4;
    FUN_144fa8650(0xffffffff);
    *(undefined1 *)
     ((ulonglong)*(byte *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1110) +
      (ulonglong)*(byte *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1294) + 0x1477aebf4) = 1;
    return;
  }
  FUN_144fa8620(lVar14,0,0);
  cVar7 = *(char *)(*(longlong *)
                     (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8);
  if (cVar7 == '\0') {
    FUN_1455db994();
    cVar7 = *(char *)(*(longlong *)
                       (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8);
  }
  plVar1 = (longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x12a8);
  lVar14 = *(longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x12a8);
  if (lVar14 != 0) {
    if (cVar7 == '\0') {
      FUN_1455db994();
      lVar14 = *plVar1;
      cVar7 = *(char *)(*(longlong *)
                         (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8);
    }
    *(ulonglong *)(lVar14 + 0x20) = *(ulonglong *)(lVar14 + 0x20) | 0x10000000000;
  }
  if (cVar7 == '\0') {
    FUN_1455db994();
    cVar7 = *(char *)(*(longlong *)
                       (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8);
  }
  plVar2 = (longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1108);
  lVar14 = *(longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1108);
  if (lVar14 != 0) {
    if (cVar7 == '\0') {
      FUN_1455db994();
      lVar14 = *plVar2;
      cVar7 = *(char *)(*(longlong *)
                         (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8);
    }
    *(ulonglong *)(lVar14 + 0x20) = *(ulonglong *)(lVar14 + 0x20) | 0x10000000000;
  }
  if (cVar7 == '\0') {
    FUN_1455db994();
  }
  pbVar3 = (byte *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1110);
  if (*(char *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1110) == '\x01') {
    pbVar15 = (byte *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1294);
    if (*(char *)((*(longlong **)(unaff_GS_OFFSET + 0x58))[__tls_index] + 8) == '\0') {
      FUN_1455db994();
      bVar16 = *pbVar15;
      cVar7 = *(char *)(*(longlong *)
                         (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8);
      if (cVar7 == '\0') {
        FUN_1455db994();
        cVar7 = *(char *)(*(longlong *)
                           (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8)
        ;
      }
    }
    else {
      bVar16 = *pbVar15;
      cVar7 = '\x01';
    }
    *(uint *)(&DAT_148fcf880 + (ulonglong)((uint)bVar16 + (uint)*pbVar3) * 4) =
         *(uint *)(&DAT_148fcf880 + (ulonglong)((uint)bVar16 + (uint)*pbVar3) * 4) | 8;
    if (cVar7 == '\0') {
      FUN_1455db994();
      bVar16 = *pbVar15;
      cVar7 = *(char *)(*(longlong *)
                         (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8);
      if (cVar7 == '\0') {
        FUN_1455db994();
        cVar7 = *(char *)(*(longlong *)
                           (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8)
        ;
      }
    }
    else {
      bVar16 = *pbVar15;
      cVar7 = '\x01';
    }
    puVar4 = (uint *)((ulonglong)((uint)bVar16 + (uint)*pbVar3) * 4 + 0x148fcf898);
    *puVar4 = *puVar4 | 8;
    if (cVar7 == '\0') {
      FUN_1455db994();
      bVar16 = *pbVar15;
      if (*(char *)(*(longlong *)
                     (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
          '\0') {
        FUN_1455db994();
      }
    }
    else {
      bVar16 = *pbVar15;
    }
    pbVar15 = (byte *)((ulonglong)((uint)bVar16 + (uint)*pbVar3) * 4 + 0x148fcf8b0);
  }
  else {
    pbVar15 = (byte *)0x148fcf8c4;
    _DAT_148fcf880 = _DAT_148fcf880 | 8;
    uRam0000000148fcf884 = uRam0000000148fcf884 | 8;
    uRam0000000148fcf888 = uRam0000000148fcf888 | 8;
    uRam0000000148fcf88c = uRam0000000148fcf88c | 8;
    uRam0000000148fcf890 = uRam0000000148fcf890 | 8;
    uRam0000000148fcf894 = uRam0000000148fcf894 | 8;
    uRam0000000148fcf898 = uRam0000000148fcf898 | 8;
    uRam0000000148fcf89c = uRam0000000148fcf89c | 8;
    _DAT_148fcf8a0 = _DAT_148fcf8a0 | 8;
    uRam0000000148fcf8a4 = uRam0000000148fcf8a4 | 8;
    uRam0000000148fcf8a8 = uRam0000000148fcf8a8 | 8;
    uRam0000000148fcf8ac = uRam0000000148fcf8ac | 8;
    uRam0000000148fcf8b0 = uRam0000000148fcf8b0 | 8;
    uRam0000000148fcf8b4 = uRam0000000148fcf8b4 | 8;
    uRam0000000148fcf8b8 = uRam0000000148fcf8b8 | 8;
    uRam0000000148fcf8bc = uRam0000000148fcf8bc | 8;
    DAT_148fcf8c0 = DAT_148fcf8c0 | 8;
  }
  *pbVar15 = *pbVar15 | 8;
  cVar7 = *(char *)(*(longlong *)
                     (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8);
  if (cVar7 == '\0') {
    FUN_1455db994();
    cVar7 = *(char *)(*(longlong *)
                       (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8);
  }
  lVar14 = *plVar1;
  if (lVar14 != 0) {
    if (cVar7 == '\0') {
      FUN_1455db994();
      lVar14 = *plVar1;
      cVar7 = *(char *)(*(longlong *)
                         (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8);
    }
    *(ulonglong *)(lVar14 + 0x20) = *(ulonglong *)(lVar14 + 0x20) | 0x10000000000;
  }
  if (cVar7 == '\0') {
    FUN_1455db994();
    cVar7 = *(char *)(*(longlong *)
                       (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8);
  }
  lVar14 = *plVar2;
  if (lVar14 != 0) {
    if (cVar7 == '\0') {
      FUN_1455db994();
      lVar14 = *plVar2;
      cVar7 = *(char *)(*(longlong *)
                         (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8);
    }
    *(ulonglong *)(lVar14 + 0x20) = *(ulonglong *)(lVar14 + 0x20) | 0x10000000000;
  }
  if (cVar7 == '\0') {
    FUN_1455db994();
  }
  if (*pbVar3 == 1) {
    pbVar15 = (byte *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1294);
    if (*(char *)((*(longlong **)(unaff_GS_OFFSET + 0x58))[__tls_index] + 8) == '\0') {
      FUN_1455db994();
      bVar16 = *pbVar15;
      cVar7 = *(char *)(*(longlong *)
                         (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8);
      if (cVar7 == '\0') {
        FUN_1455db994();
        cVar7 = *(char *)(*(longlong *)
                           (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8)
        ;
      }
    }
    else {
      bVar16 = *pbVar15;
      cVar7 = '\x01';
    }
    *(uint *)(&DAT_148fcf880 + (ulonglong)((uint)bVar16 + (uint)*pbVar3) * 4) =
         *(uint *)(&DAT_148fcf880 + (ulonglong)((uint)bVar16 + (uint)*pbVar3) * 4) | 0x10;
    if (cVar7 == '\0') {
      FUN_1455db994();
      bVar16 = *pbVar15;
      cVar7 = *(char *)(*(longlong *)
                         (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8);
      if (cVar7 == '\0') {
        FUN_1455db994();
        cVar7 = *(char *)(*(longlong *)
                           (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8)
        ;
      }
    }
    else {
      bVar16 = *pbVar15;
      cVar7 = '\x01';
    }
    puVar4 = (uint *)((ulonglong)((uint)bVar16 + (uint)*pbVar3) * 4 + 0x148fcf898);
    *puVar4 = *puVar4 | 0x10;
    if (cVar7 == '\0') {
      FUN_1455db994();
      bVar16 = *pbVar15;
      if (*(char *)(*(longlong *)
                     (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
          '\0') {
        FUN_1455db994();
      }
    }
    else {
      bVar16 = *pbVar15;
    }
    pbVar15 = (byte *)((ulonglong)((uint)bVar16 + (uint)*pbVar3) * 4 + 0x148fcf8b0);
  }
  else {
    pbVar15 = (byte *)0x148fcf8c4;
    _DAT_148fcf880 = _DAT_148fcf880 | 0x10;
    uRam0000000148fcf884 = uRam0000000148fcf884 | 0x10;
    uRam0000000148fcf888 = uRam0000000148fcf888 | 0x10;
    uRam0000000148fcf88c = uRam0000000148fcf88c | 0x10;
    uRam0000000148fcf890 = uRam0000000148fcf890 | 0x10;
    uRam0000000148fcf894 = uRam0000000148fcf894 | 0x10;
    uRam0000000148fcf898 = uRam0000000148fcf898 | 0x10;
    uRam0000000148fcf89c = uRam0000000148fcf89c | 0x10;
    _DAT_148fcf8a0 = _DAT_148fcf8a0 | 0x10;
    uRam0000000148fcf8a4 = uRam0000000148fcf8a4 | 0x10;
    uRam0000000148fcf8a8 = uRam0000000148fcf8a8 | 0x10;
    uRam0000000148fcf8ac = uRam0000000148fcf8ac | 0x10;
    uRam0000000148fcf8b0 = uRam0000000148fcf8b0 | 0x10;
    uRam0000000148fcf8b4 = uRam0000000148fcf8b4 | 0x10;
    uRam0000000148fcf8b8 = uRam0000000148fcf8b8 | 0x10;
    uRam0000000148fcf8bc = uRam0000000148fcf8bc | 0x10;
    DAT_148fcf8c0 = DAT_148fcf8c0 | 0x10;
  }
  *pbVar15 = *pbVar15 | 0x10;
  cVar7 = *(char *)(*(longlong *)
                     (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8);
  if (cVar7 == '\0') {
    FUN_1455db994();
    cVar7 = *(char *)(*(longlong *)
                       (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8);
  }
  lVar14 = *plVar1;
  if (lVar14 != 0) {
    if (cVar7 == '\0') {
      FUN_1455db994();
      lVar14 = *plVar1;
      cVar7 = *(char *)(*(longlong *)
                         (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8);
    }
    *(ulonglong *)(lVar14 + 0x20) = *(ulonglong *)(lVar14 + 0x20) | 0x10000000000;
  }
  if (cVar7 == '\0') {
    FUN_1455db994();
    cVar7 = *(char *)(*(longlong *)
                       (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8);
  }
  lVar14 = *plVar2;
  if (lVar14 != 0) {
    if (cVar7 == '\0') {
      FUN_1455db994();
      lVar14 = *plVar2;
      cVar7 = *(char *)(*(longlong *)
                         (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8);
    }
    *(ulonglong *)(lVar14 + 0x20) = *(ulonglong *)(lVar14 + 0x20) | 0x10000000000;
  }
  if (cVar7 == '\0') {
    FUN_1455db994();
  }
  if (*pbVar3 == 1) {
    pbVar15 = (byte *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1294);
    if (*(char *)((*(longlong **)(unaff_GS_OFFSET + 0x58))[__tls_index] + 8) == '\0') {
      FUN_1455db994();
      bVar16 = *pbVar15;
      cVar7 = *(char *)(*(longlong *)
                         (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8);
      if (cVar7 == '\0') {
        FUN_1455db994();
        cVar7 = *(char *)(*(longlong *)
                           (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8)
        ;
      }
    }
    else {
      bVar16 = *pbVar15;
      cVar7 = '\x01';
    }
    *(uint *)(&DAT_148fcf880 + (ulonglong)((uint)bVar16 + (uint)*pbVar3) * 4) =
         *(uint *)(&DAT_148fcf880 + (ulonglong)((uint)bVar16 + (uint)*pbVar3) * 4) | 0x200;
    if (cVar7 == '\0') {
      FUN_1455db994();
      bVar16 = *pbVar15;
      cVar7 = *(char *)(*(longlong *)
                         (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8);
      if (cVar7 == '\0') {
        FUN_1455db994();
        cVar7 = *(char *)(*(longlong *)
                           (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8)
        ;
      }
    }
    else {
      bVar16 = *pbVar15;
      cVar7 = '\x01';
    }
    puVar4 = (uint *)((ulonglong)((uint)bVar16 + (uint)*pbVar3) * 4 + 0x148fcf898);
    *puVar4 = *puVar4 | 0x200;
    if (cVar7 == '\0') {
      FUN_1455db994();
      bVar16 = *pbVar15;
      if (*(char *)(*(longlong *)
                     (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
          '\0') {
        FUN_1455db994();
      }
    }
    else {
      bVar16 = *pbVar15;
    }
    lVar14 = (ulonglong)((uint)bVar16 + (uint)*pbVar3) * 4 + 0x148fcf8b0;
  }
  else {
    lVar14 = 0x148fcf8c4;
    _DAT_148fcf880 = _DAT_148fcf880 | 0x200;
    uRam0000000148fcf884 = uRam0000000148fcf884 | 0x200;
    uRam0000000148fcf888 = uRam0000000148fcf888 | 0x200;
    uRam0000000148fcf88c = uRam0000000148fcf88c | 0x200;
    uRam0000000148fcf890 = uRam0000000148fcf890 | 0x200;
    uRam0000000148fcf894 = uRam0000000148fcf894 | 0x200;
    uRam0000000148fcf898 = uRam0000000148fcf898 | 0x200;
    uRam0000000148fcf89c = uRam0000000148fcf89c | 0x200;
    _DAT_148fcf8a0 = _DAT_148fcf8a0 | 0x200;
    uRam0000000148fcf8a4 = uRam0000000148fcf8a4 | 0x200;
    uRam0000000148fcf8a8 = uRam0000000148fcf8a8 | 0x200;
    uRam0000000148fcf8ac = uRam0000000148fcf8ac | 0x200;
    uRam0000000148fcf8b0 = uRam0000000148fcf8b0 | 0x200;
    uRam0000000148fcf8b4 = uRam0000000148fcf8b4 | 0x200;
    uRam0000000148fcf8b8 = uRam0000000148fcf8b8 | 0x200;
    uRam0000000148fcf8bc = uRam0000000148fcf8bc | 0x200;
    bRam0000000148fcf8c1 = bRam0000000148fcf8c1 | 2;
  }
  *(byte *)(lVar14 + 1) = *(byte *)(lVar14 + 1) | 2;
  cVar7 = *(char *)(*(longlong *)
                     (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8);
  if (cVar7 == '\0') {
    FUN_1455db994();
    cVar7 = *(char *)(*(longlong *)
                       (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8);
  }
  lVar14 = *plVar1;
  if (lVar14 != 0) {
    if (cVar7 == '\0') {
      FUN_1455db994();
      lVar14 = *plVar1;
      cVar7 = *(char *)(*(longlong *)
                         (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8);
    }
    *(ulonglong *)(lVar14 + 0x20) = *(ulonglong *)(lVar14 + 0x20) | 0x10000000000;
  }
  if (cVar7 == '\0') {
    FUN_1455db994();
    cVar7 = *(char *)(*(longlong *)
                       (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8);
  }
  lVar14 = *plVar2;
  if (lVar14 != 0) {
    if (cVar7 == '\0') {
      FUN_1455db994();
      lVar14 = *plVar2;
      cVar7 = *(char *)(*(longlong *)
                         (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8);
    }
    *(ulonglong *)(lVar14 + 0x20) = *(ulonglong *)(lVar14 + 0x20) | 0x10000000000;
  }
  if (cVar7 == '\0') {
    FUN_1455db994();
  }
  if (*pbVar3 != 1) {
    lVar14 = 0x148fcf8c4;
    _DAT_148fcf880 = _DAT_148fcf880 | 0x400;
    uRam0000000148fcf884 = uRam0000000148fcf884 | 0x400;
    uRam0000000148fcf888 = uRam0000000148fcf888 | 0x400;
    uRam0000000148fcf88c = uRam0000000148fcf88c | 0x400;
    uRam0000000148fcf890 = uRam0000000148fcf890 | 0x400;
    uRam0000000148fcf894 = uRam0000000148fcf894 | 0x400;
    uRam0000000148fcf898 = uRam0000000148fcf898 | 0x400;
    uRam0000000148fcf89c = uRam0000000148fcf89c | 0x400;
    _DAT_148fcf8a0 = _DAT_148fcf8a0 | 0x400;
    uRam0000000148fcf8a4 = uRam0000000148fcf8a4 | 0x400;
    uRam0000000148fcf8a8 = uRam0000000148fcf8a8 | 0x400;
    uRam0000000148fcf8ac = uRam0000000148fcf8ac | 0x400;
    uRam0000000148fcf8b0 = uRam0000000148fcf8b0 | 0x400;
    uRam0000000148fcf8b4 = uRam0000000148fcf8b4 | 0x400;
    uRam0000000148fcf8b8 = uRam0000000148fcf8b8 | 0x400;
    uRam0000000148fcf8bc = uRam0000000148fcf8bc | 0x400;
    bRam0000000148fcf8c1 = bRam0000000148fcf8c1 | 4;
    goto code_r0x000144fa7eaf;
  }
  pbVar15 = (byte *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1294);
  if (*(char *)((*(longlong **)(unaff_GS_OFFSET + 0x58))[__tls_index] + 8) == '\0') {
    FUN_1455db994();
    bVar16 = *pbVar15;
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) != '\0') {
      bVar9 = *pbVar3;
      goto code_r0x000144fa7e76;
    }
    FUN_1455db994();
    lVar14 = *(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8);
    uVar10 = (uint)*pbVar3;
    *(uint *)(&DAT_148fcf880 + (ulonglong)(bVar16 + uVar10) * 4) =
         *(uint *)(&DAT_148fcf880 + (ulonglong)(bVar16 + uVar10) * 4) | 0x400;
    if (*(char *)(lVar14 + 8) != '\0') {
      bVar16 = *pbVar15;
      goto code_r0x000144fa7e8a;
    }
    FUN_1455db994();
    bVar16 = *pbVar15;
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) != '\0') {
      uVar10 = (uint)*pbVar3;
      goto code_r0x000144fa7e8a;
    }
    FUN_1455db994();
    lVar14 = *(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8);
    puVar4 = (uint *)((ulonglong)((uint)bVar16 + (uint)*pbVar3) * 4 + 0x148fcf898);
    *puVar4 = *puVar4 | 0x400;
    if (*(char *)(lVar14 + 8) == '\0') {
      FUN_1455db994();
      bVar16 = *pbVar15;
      if (*(char *)(*(longlong *)
                     (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
          '\0') {
        FUN_1455db994();
      }
    }
    else {
      bVar16 = *pbVar15;
    }
  }
  else {
    bVar16 = *pbVar15;
    bVar9 = 1;
code_r0x000144fa7e76:
    uVar10 = (uint)bVar9;
    pbVar15 = (byte *)((ulonglong)((uint)bVar16 + (uint)bVar9) * 4 + 0x148fcf881);
    *pbVar15 = *pbVar15 | 4;
code_r0x000144fa7e8a:
    pbVar15 = (byte *)((ulonglong)(uVar10 + bVar16) * 4 + 0x148fcf899);
    *pbVar15 = *pbVar15 | 4;
  }
  lVar14 = (ulonglong)((uint)bVar16 + (uint)*pbVar3) * 4 + 0x148fcf8b0;
code_r0x000144fa7eaf:
  *(byte *)(lVar14 + 1) = *(byte *)(lVar14 + 1) | 4;
  FUN_144fa8650(0xffffffff);
  *(undefined1 *)
   ((ulonglong)*(byte *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1110) +
    (ulonglong)*(byte *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1294) + 0x1477aebe8) = 1;
  return;
}

