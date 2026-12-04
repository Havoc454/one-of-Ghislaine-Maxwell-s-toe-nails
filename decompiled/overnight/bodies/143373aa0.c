/* 143373aa0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_143373aa0(longlong *param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  byte *pbVar3;
  uint *puVar4;
  char cVar5;
  byte bVar6;
  uint uVar7;
  byte *pbVar8;
  longlong lVar9;
  byte bVar10;
  longlong unaff_GS_OFFSET;
  
  lVar9 = *(longlong *)(*param_1 + 8);
  if (1 < (byte)(*(char *)(lVar9 + 0x12295) - 1U)) {
    FUN_144fa9380(lVar9,0,0);
    cVar5 = *(char *)(*(longlong *)
                       (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8);
    if (cVar5 == '\0') {
      FUN_1455db994();
      cVar5 = *(char *)(*(longlong *)
                         (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8);
    }
    plVar1 = (longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x12a8);
    lVar9 = *plVar1;
    if (lVar9 != 0) {
      if (cVar5 == '\0') {
        FUN_1455db994();
        lVar9 = *plVar1;
        cVar5 = *(char *)(*(longlong *)
                           (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8)
        ;
      }
      *(ulonglong *)(lVar9 + 0x20) = *(ulonglong *)(lVar9 + 0x20) | 0x10000000000;
    }
    if (cVar5 == '\0') {
      FUN_1455db994();
      cVar5 = *(char *)(*(longlong *)
                         (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8);
    }
    plVar2 = (longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1108);
    lVar9 = *plVar2;
    if (lVar9 != 0) {
      if (cVar5 == '\0') {
        FUN_1455db994();
        lVar9 = *plVar2;
        cVar5 = *(char *)(*(longlong *)
                           (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8)
        ;
      }
      *(ulonglong *)(lVar9 + 0x20) = *(ulonglong *)(lVar9 + 0x20) | 0x10000000000;
    }
    if (cVar5 == '\0') {
      FUN_1455db994();
    }
    pbVar3 = (byte *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1110);
    if (*pbVar3 == 1) {
      pbVar8 = (byte *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1294);
      if (*(char *)((*(longlong **)(unaff_GS_OFFSET + 0x58))[__tls_index] + 8) == '\0') {
        FUN_1455db994();
        bVar10 = *pbVar8;
        cVar5 = *(char *)(*(longlong *)
                           (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8)
        ;
        if (cVar5 == '\0') {
          FUN_1455db994();
          cVar5 = *(char *)(*(longlong *)
                             (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
                           8);
        }
      }
      else {
        bVar10 = *pbVar8;
        cVar5 = '\x01';
      }
      *(uint *)(&DAT_148fcf880 + (ulonglong)((uint)bVar10 + (uint)*pbVar3) * 4) =
           *(uint *)(&DAT_148fcf880 + (ulonglong)((uint)bVar10 + (uint)*pbVar3) * 4) | 8;
      if (cVar5 == '\0') {
        FUN_1455db994();
        bVar10 = *pbVar8;
        cVar5 = *(char *)(*(longlong *)
                           (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8)
        ;
        if (cVar5 == '\0') {
          FUN_1455db994();
          cVar5 = *(char *)(*(longlong *)
                             (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
                           8);
        }
      }
      else {
        bVar10 = *pbVar8;
        cVar5 = '\x01';
      }
      puVar4 = (uint *)((ulonglong)((uint)bVar10 + (uint)*pbVar3) * 4 + 0x148fcf898);
      *puVar4 = *puVar4 | 8;
      if (cVar5 == '\0') {
        FUN_1455db994();
        bVar10 = *pbVar8;
        if (*(char *)(*(longlong *)
                       (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
            '\0') {
          FUN_1455db994();
        }
      }
      else {
        bVar10 = *pbVar8;
      }
      pbVar8 = (byte *)((ulonglong)((uint)bVar10 + (uint)*pbVar3) * 4 + 0x148fcf8b0);
    }
    else {
      pbVar8 = (byte *)0x148fcf8c4;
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
    *pbVar8 = *pbVar8 | 8;
    cVar5 = *(char *)(*(longlong *)
                       (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8);
    if (cVar5 == '\0') {
      FUN_1455db994();
      cVar5 = *(char *)(*(longlong *)
                         (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8);
    }
    lVar9 = *plVar1;
    if (lVar9 != 0) {
      if (cVar5 == '\0') {
        FUN_1455db994();
        lVar9 = *plVar1;
        cVar5 = *(char *)(*(longlong *)
                           (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8)
        ;
      }
      *(ulonglong *)(lVar9 + 0x20) = *(ulonglong *)(lVar9 + 0x20) | 0x10000000000;
    }
    if (cVar5 == '\0') {
      FUN_1455db994();
      cVar5 = *(char *)(*(longlong *)
                         (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8);
    }
    lVar9 = *plVar2;
    if (lVar9 != 0) {
      if (cVar5 == '\0') {
        FUN_1455db994();
        lVar9 = *plVar2;
        cVar5 = *(char *)(*(longlong *)
                           (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8)
        ;
      }
      *(ulonglong *)(lVar9 + 0x20) = *(ulonglong *)(lVar9 + 0x20) | 0x10000000000;
    }
    if (cVar5 == '\0') {
      FUN_1455db994();
    }
    if (*pbVar3 == 1) {
      pbVar8 = (byte *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1294);
      if (*(char *)((*(longlong **)(unaff_GS_OFFSET + 0x58))[__tls_index] + 8) == '\0') {
        FUN_1455db994();
        bVar10 = *pbVar8;
        cVar5 = *(char *)(*(longlong *)
                           (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8)
        ;
        if (cVar5 == '\0') {
          FUN_1455db994();
          cVar5 = *(char *)(*(longlong *)
                             (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
                           8);
        }
      }
      else {
        bVar10 = *pbVar8;
        cVar5 = '\x01';
      }
      *(uint *)(&DAT_148fcf880 + (ulonglong)((uint)bVar10 + (uint)*pbVar3) * 4) =
           *(uint *)(&DAT_148fcf880 + (ulonglong)((uint)bVar10 + (uint)*pbVar3) * 4) | 0x10;
      if (cVar5 == '\0') {
        FUN_1455db994();
        bVar10 = *pbVar8;
        cVar5 = *(char *)(*(longlong *)
                           (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8)
        ;
        if (cVar5 == '\0') {
          FUN_1455db994();
          cVar5 = *(char *)(*(longlong *)
                             (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
                           8);
        }
      }
      else {
        bVar10 = *pbVar8;
        cVar5 = '\x01';
      }
      puVar4 = (uint *)((ulonglong)((uint)bVar10 + (uint)*pbVar3) * 4 + 0x148fcf898);
      *puVar4 = *puVar4 | 0x10;
      if (cVar5 == '\0') {
        FUN_1455db994();
        bVar10 = *pbVar8;
        if (*(char *)(*(longlong *)
                       (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
            '\0') {
          FUN_1455db994();
        }
      }
      else {
        bVar10 = *pbVar8;
      }
      pbVar8 = (byte *)((ulonglong)((uint)bVar10 + (uint)*pbVar3) * 4 + 0x148fcf8b0);
    }
    else {
      pbVar8 = (byte *)0x148fcf8c4;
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
    *pbVar8 = *pbVar8 | 0x10;
    cVar5 = *(char *)(*(longlong *)
                       (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8);
    if (cVar5 == '\0') {
      FUN_1455db994();
      cVar5 = *(char *)(*(longlong *)
                         (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8);
    }
    lVar9 = *plVar1;
    if (lVar9 != 0) {
      if (cVar5 == '\0') {
        FUN_1455db994();
        lVar9 = *plVar1;
        cVar5 = *(char *)(*(longlong *)
                           (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8)
        ;
      }
      *(ulonglong *)(lVar9 + 0x20) = *(ulonglong *)(lVar9 + 0x20) | 0x10000000000;
    }
    if (cVar5 == '\0') {
      FUN_1455db994();
      cVar5 = *(char *)(*(longlong *)
                         (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8);
    }
    lVar9 = *plVar2;
    if (lVar9 != 0) {
      if (cVar5 == '\0') {
        FUN_1455db994();
        lVar9 = *plVar2;
        cVar5 = *(char *)(*(longlong *)
                           (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8)
        ;
      }
      *(ulonglong *)(lVar9 + 0x20) = *(ulonglong *)(lVar9 + 0x20) | 0x10000000000;
    }
    if (cVar5 == '\0') {
      FUN_1455db994();
    }
    if (*pbVar3 == 1) {
      pbVar8 = (byte *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1294);
      if (*(char *)((*(longlong **)(unaff_GS_OFFSET + 0x58))[__tls_index] + 8) == '\0') {
        FUN_1455db994();
        bVar10 = *pbVar8;
        cVar5 = *(char *)(*(longlong *)
                           (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8)
        ;
        if (cVar5 == '\0') {
          FUN_1455db994();
          cVar5 = *(char *)(*(longlong *)
                             (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
                           8);
        }
      }
      else {
        bVar10 = *pbVar8;
        cVar5 = '\x01';
      }
      *(uint *)(&DAT_148fcf880 + (ulonglong)((uint)bVar10 + (uint)*pbVar3) * 4) =
           *(uint *)(&DAT_148fcf880 + (ulonglong)((uint)bVar10 + (uint)*pbVar3) * 4) | 0x200;
      if (cVar5 == '\0') {
        FUN_1455db994();
        bVar10 = *pbVar8;
        cVar5 = *(char *)(*(longlong *)
                           (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8)
        ;
        if (cVar5 == '\0') {
          FUN_1455db994();
          cVar5 = *(char *)(*(longlong *)
                             (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
                           8);
        }
      }
      else {
        bVar10 = *pbVar8;
        cVar5 = '\x01';
      }
      puVar4 = (uint *)((ulonglong)((uint)bVar10 + (uint)*pbVar3) * 4 + 0x148fcf898);
      *puVar4 = *puVar4 | 0x200;
      if (cVar5 == '\0') {
        FUN_1455db994();
        bVar10 = *pbVar8;
        if (*(char *)(*(longlong *)
                       (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
            '\0') {
          FUN_1455db994();
        }
      }
      else {
        bVar10 = *pbVar8;
      }
      lVar9 = (ulonglong)((uint)bVar10 + (uint)*pbVar3) * 4 + 0x148fcf8b0;
    }
    else {
      lVar9 = 0x148fcf8c4;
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
    *(byte *)(lVar9 + 1) = *(byte *)(lVar9 + 1) | 2;
    cVar5 = *(char *)(*(longlong *)
                       (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8);
    if (cVar5 == '\0') {
      FUN_1455db994();
      cVar5 = *(char *)(*(longlong *)
                         (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8);
    }
    lVar9 = *plVar1;
    if (lVar9 != 0) {
      if (cVar5 == '\0') {
        FUN_1455db994();
        lVar9 = *plVar1;
        cVar5 = *(char *)(*(longlong *)
                           (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8)
        ;
      }
      *(ulonglong *)(lVar9 + 0x20) = *(ulonglong *)(lVar9 + 0x20) | 0x10000000000;
    }
    if (cVar5 == '\0') {
      FUN_1455db994();
      cVar5 = *(char *)(*(longlong *)
                         (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8);
    }
    lVar9 = *plVar2;
    if (lVar9 != 0) {
      if (cVar5 == '\0') {
        FUN_1455db994();
        lVar9 = *plVar2;
        cVar5 = *(char *)(*(longlong *)
                           (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8)
        ;
      }
      *(ulonglong *)(lVar9 + 0x20) = *(ulonglong *)(lVar9 + 0x20) | 0x10000000000;
    }
    if (cVar5 == '\0') {
      FUN_1455db994();
    }
    if (*pbVar3 != 1) {
      lVar9 = 0x148fcf8c4;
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
    pbVar8 = (byte *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1294);
    if (*(char *)((*(longlong **)(unaff_GS_OFFSET + 0x58))[__tls_index] + 8) == '\0') {
      FUN_1455db994();
      bVar10 = *pbVar8;
      if (*(char *)(*(longlong *)
                     (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) !=
          '\0') {
        bVar6 = *pbVar3;
        goto code_r0x000144fa8bcb;
      }
      FUN_1455db994();
      lVar9 = *(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8);
      uVar7 = (uint)*pbVar3;
      *(uint *)(&DAT_148fcf880 + (ulonglong)((uint)bVar10 + (uint)*pbVar3) * 4) =
           *(uint *)(&DAT_148fcf880 + (ulonglong)((uint)bVar10 + (uint)*pbVar3) * 4) | 0x400;
      if (*(char *)(lVar9 + 8) != '\0') {
        bVar10 = *pbVar8;
        goto code_r0x000144fa8be0;
      }
      FUN_1455db994();
      bVar10 = *pbVar8;
      if (*(char *)(*(longlong *)
                     (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) !=
          '\0') {
        uVar7 = (uint)*pbVar3;
        goto code_r0x000144fa8be0;
      }
      FUN_1455db994();
      lVar9 = *(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8);
      puVar4 = (uint *)((ulonglong)((uint)bVar10 + (uint)*pbVar3) * 4 + 0x148fcf898);
      *puVar4 = *puVar4 | 0x400;
      if (*(char *)(lVar9 + 8) == '\0') {
        FUN_1455db994();
        bVar10 = *pbVar8;
        if (*(char *)(*(longlong *)
                       (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
            '\0') {
          FUN_1455db994();
        }
      }
      else {
        bVar10 = *pbVar8;
      }
    }
    else {
      bVar10 = *pbVar8;
      bVar6 = 1;
code_r0x000144fa8bcb:
      uVar7 = (uint)bVar6;
      pbVar8 = (byte *)((ulonglong)((uint)bVar6 + (uint)bVar10) * 4 + 0x148fcf881);
      *pbVar8 = *pbVar8 | 4;
code_r0x000144fa8be0:
      pbVar8 = (byte *)((ulonglong)(uVar7 + bVar10) * 4 + 0x148fcf899);
      *pbVar8 = *pbVar8 | 4;
    }
    lVar9 = (ulonglong)((uint)bVar10 + (uint)*pbVar3) * 4 + 0x148fcf8b0;
code_r0x000144fa8c08:
    *(byte *)(lVar9 + 1) = *(byte *)(lVar9 + 1) | 4;
    FUN_144fa8650(0xffffffff);
    *(undefined1 *)
     ((ulonglong)*(byte *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1110) +
      (ulonglong)*(byte *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1294) + 0x1477aebf4) = 1;
    return;
  }
  FUN_144fa8620(lVar9,0,0);
  cVar5 = *(char *)(*(longlong *)
                     (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8);
  if (cVar5 == '\0') {
    FUN_1455db994();
    cVar5 = *(char *)(*(longlong *)
                       (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8);
  }
  plVar1 = (longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x12a8);
  lVar9 = *(longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x12a8);
  if (lVar9 != 0) {
    if (cVar5 == '\0') {
      FUN_1455db994();
      lVar9 = *plVar1;
      cVar5 = *(char *)(*(longlong *)
                         (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8);
    }
    *(ulonglong *)(lVar9 + 0x20) = *(ulonglong *)(lVar9 + 0x20) | 0x10000000000;
  }
  if (cVar5 == '\0') {
    FUN_1455db994();
    cVar5 = *(char *)(*(longlong *)
                       (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8);
  }
  plVar2 = (longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1108);
  lVar9 = *(longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1108);
  if (lVar9 != 0) {
    if (cVar5 == '\0') {
      FUN_1455db994();
      lVar9 = *plVar2;
      cVar5 = *(char *)(*(longlong *)
                         (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8);
    }
    *(ulonglong *)(lVar9 + 0x20) = *(ulonglong *)(lVar9 + 0x20) | 0x10000000000;
  }
  if (cVar5 == '\0') {
    FUN_1455db994();
  }
  pbVar3 = (byte *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1110);
  if (*(char *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1110) == '\x01') {
    pbVar8 = (byte *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1294);
    if (*(char *)((*(longlong **)(unaff_GS_OFFSET + 0x58))[__tls_index] + 8) == '\0') {
      FUN_1455db994();
      bVar10 = *pbVar8;
      cVar5 = *(char *)(*(longlong *)
                         (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8);
      if (cVar5 == '\0') {
        FUN_1455db994();
        cVar5 = *(char *)(*(longlong *)
                           (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8)
        ;
      }
    }
    else {
      bVar10 = *pbVar8;
      cVar5 = '\x01';
    }
    *(uint *)(&DAT_148fcf880 + (ulonglong)((uint)bVar10 + (uint)*pbVar3) * 4) =
         *(uint *)(&DAT_148fcf880 + (ulonglong)((uint)bVar10 + (uint)*pbVar3) * 4) | 8;
    if (cVar5 == '\0') {
      FUN_1455db994();
      bVar10 = *pbVar8;
      cVar5 = *(char *)(*(longlong *)
                         (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8);
      if (cVar5 == '\0') {
        FUN_1455db994();
        cVar5 = *(char *)(*(longlong *)
                           (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8)
        ;
      }
    }
    else {
      bVar10 = *pbVar8;
      cVar5 = '\x01';
    }
    puVar4 = (uint *)((ulonglong)((uint)bVar10 + (uint)*pbVar3) * 4 + 0x148fcf898);
    *puVar4 = *puVar4 | 8;
    if (cVar5 == '\0') {
      FUN_1455db994();
      bVar10 = *pbVar8;
      if (*(char *)(*(longlong *)
                     (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
          '\0') {
        FUN_1455db994();
      }
    }
    else {
      bVar10 = *pbVar8;
    }
    pbVar8 = (byte *)((ulonglong)((uint)bVar10 + (uint)*pbVar3) * 4 + 0x148fcf8b0);
  }
  else {
    pbVar8 = (byte *)0x148fcf8c4;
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
  *pbVar8 = *pbVar8 | 8;
  cVar5 = *(char *)(*(longlong *)
                     (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8);
  if (cVar5 == '\0') {
    FUN_1455db994();
    cVar5 = *(char *)(*(longlong *)
                       (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8);
  }
  lVar9 = *plVar1;
  if (lVar9 != 0) {
    if (cVar5 == '\0') {
      FUN_1455db994();
      lVar9 = *plVar1;
      cVar5 = *(char *)(*(longlong *)
                         (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8);
    }
    *(ulonglong *)(lVar9 + 0x20) = *(ulonglong *)(lVar9 + 0x20) | 0x10000000000;
  }
  if (cVar5 == '\0') {
    FUN_1455db994();
    cVar5 = *(char *)(*(longlong *)
                       (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8);
  }
  lVar9 = *plVar2;
  if (lVar9 != 0) {
    if (cVar5 == '\0') {
      FUN_1455db994();
      lVar9 = *plVar2;
      cVar5 = *(char *)(*(longlong *)
                         (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8);
    }
    *(ulonglong *)(lVar9 + 0x20) = *(ulonglong *)(lVar9 + 0x20) | 0x10000000000;
  }
  if (cVar5 == '\0') {
    FUN_1455db994();
  }
  if (*pbVar3 == 1) {
    pbVar8 = (byte *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1294);
    if (*(char *)((*(longlong **)(unaff_GS_OFFSET + 0x58))[__tls_index] + 8) == '\0') {
      FUN_1455db994();
      bVar10 = *pbVar8;
      cVar5 = *(char *)(*(longlong *)
                         (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8);
      if (cVar5 == '\0') {
        FUN_1455db994();
        cVar5 = *(char *)(*(longlong *)
                           (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8)
        ;
      }
    }
    else {
      bVar10 = *pbVar8;
      cVar5 = '\x01';
    }
    *(uint *)(&DAT_148fcf880 + (ulonglong)((uint)bVar10 + (uint)*pbVar3) * 4) =
         *(uint *)(&DAT_148fcf880 + (ulonglong)((uint)bVar10 + (uint)*pbVar3) * 4) | 0x10;
    if (cVar5 == '\0') {
      FUN_1455db994();
      bVar10 = *pbVar8;
      cVar5 = *(char *)(*(longlong *)
                         (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8);
      if (cVar5 == '\0') {
        FUN_1455db994();
        cVar5 = *(char *)(*(longlong *)
                           (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8)
        ;
      }
    }
    else {
      bVar10 = *pbVar8;
      cVar5 = '\x01';
    }
    puVar4 = (uint *)((ulonglong)((uint)bVar10 + (uint)*pbVar3) * 4 + 0x148fcf898);
    *puVar4 = *puVar4 | 0x10;
    if (cVar5 == '\0') {
      FUN_1455db994();
      bVar10 = *pbVar8;
      if (*(char *)(*(longlong *)
                     (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
          '\0') {
        FUN_1455db994();
      }
    }
    else {
      bVar10 = *pbVar8;
    }
    pbVar8 = (byte *)((ulonglong)((uint)bVar10 + (uint)*pbVar3) * 4 + 0x148fcf8b0);
  }
  else {
    pbVar8 = (byte *)0x148fcf8c4;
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
  *pbVar8 = *pbVar8 | 0x10;
  cVar5 = *(char *)(*(longlong *)
                     (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8);
  if (cVar5 == '\0') {
    FUN_1455db994();
    cVar5 = *(char *)(*(longlong *)
                       (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8);
  }
  lVar9 = *plVar1;
  if (lVar9 != 0) {
    if (cVar5 == '\0') {
      FUN_1455db994();
      lVar9 = *plVar1;
      cVar5 = *(char *)(*(longlong *)
                         (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8);
    }
    *(ulonglong *)(lVar9 + 0x20) = *(ulonglong *)(lVar9 + 0x20) | 0x10000000000;
  }
  if (cVar5 == '\0') {
    FUN_1455db994();
    cVar5 = *(char *)(*(longlong *)
                       (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8);
  }
  lVar9 = *plVar2;
  if (lVar9 != 0) {
    if (cVar5 == '\0') {
      FUN_1455db994();
      lVar9 = *plVar2;
      cVar5 = *(char *)(*(longlong *)
                         (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8);
    }
    *(ulonglong *)(lVar9 + 0x20) = *(ulonglong *)(lVar9 + 0x20) | 0x10000000000;
  }
  if (cVar5 == '\0') {
    FUN_1455db994();
  }
  if (*pbVar3 == 1) {
    pbVar8 = (byte *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1294);
    if (*(char *)((*(longlong **)(unaff_GS_OFFSET + 0x58))[__tls_index] + 8) == '\0') {
      FUN_1455db994();
      bVar10 = *pbVar8;
      cVar5 = *(char *)(*(longlong *)
                         (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8);
      if (cVar5 == '\0') {
        FUN_1455db994();
        cVar5 = *(char *)(*(longlong *)
                           (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8)
        ;
      }
    }
    else {
      bVar10 = *pbVar8;
      cVar5 = '\x01';
    }
    *(uint *)(&DAT_148fcf880 + (ulonglong)((uint)bVar10 + (uint)*pbVar3) * 4) =
         *(uint *)(&DAT_148fcf880 + (ulonglong)((uint)bVar10 + (uint)*pbVar3) * 4) | 0x200;
    if (cVar5 == '\0') {
      FUN_1455db994();
      bVar10 = *pbVar8;
      cVar5 = *(char *)(*(longlong *)
                         (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8);
      if (cVar5 == '\0') {
        FUN_1455db994();
        cVar5 = *(char *)(*(longlong *)
                           (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8)
        ;
      }
    }
    else {
      bVar10 = *pbVar8;
      cVar5 = '\x01';
    }
    puVar4 = (uint *)((ulonglong)((uint)bVar10 + (uint)*pbVar3) * 4 + 0x148fcf898);
    *puVar4 = *puVar4 | 0x200;
    if (cVar5 == '\0') {
      FUN_1455db994();
      bVar10 = *pbVar8;
      if (*(char *)(*(longlong *)
                     (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
          '\0') {
        FUN_1455db994();
      }
    }
    else {
      bVar10 = *pbVar8;
    }
    lVar9 = (ulonglong)((uint)bVar10 + (uint)*pbVar3) * 4 + 0x148fcf8b0;
  }
  else {
    lVar9 = 0x148fcf8c4;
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
  *(byte *)(lVar9 + 1) = *(byte *)(lVar9 + 1) | 2;
  cVar5 = *(char *)(*(longlong *)
                     (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8);
  if (cVar5 == '\0') {
    FUN_1455db994();
    cVar5 = *(char *)(*(longlong *)
                       (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8);
  }
  lVar9 = *plVar1;
  if (lVar9 != 0) {
    if (cVar5 == '\0') {
      FUN_1455db994();
      lVar9 = *plVar1;
      cVar5 = *(char *)(*(longlong *)
                         (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8);
    }
    *(ulonglong *)(lVar9 + 0x20) = *(ulonglong *)(lVar9 + 0x20) | 0x10000000000;
  }
  if (cVar5 == '\0') {
    FUN_1455db994();
    cVar5 = *(char *)(*(longlong *)
                       (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8);
  }
  lVar9 = *plVar2;
  if (lVar9 != 0) {
    if (cVar5 == '\0') {
      FUN_1455db994();
      lVar9 = *plVar2;
      cVar5 = *(char *)(*(longlong *)
                         (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8);
    }
    *(ulonglong *)(lVar9 + 0x20) = *(ulonglong *)(lVar9 + 0x20) | 0x10000000000;
  }
  if (cVar5 == '\0') {
    FUN_1455db994();
  }
  if (*pbVar3 != 1) {
    lVar9 = 0x148fcf8c4;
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
  pbVar8 = (byte *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1294);
  if (*(char *)((*(longlong **)(unaff_GS_OFFSET + 0x58))[__tls_index] + 8) == '\0') {
    FUN_1455db994();
    bVar10 = *pbVar8;
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) != '\0') {
      bVar6 = *pbVar3;
      goto code_r0x000144fa7e76;
    }
    FUN_1455db994();
    lVar9 = *(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8);
    uVar7 = (uint)*pbVar3;
    *(uint *)(&DAT_148fcf880 + (ulonglong)(bVar10 + uVar7) * 4) =
         *(uint *)(&DAT_148fcf880 + (ulonglong)(bVar10 + uVar7) * 4) | 0x400;
    if (*(char *)(lVar9 + 8) != '\0') {
      bVar10 = *pbVar8;
      goto code_r0x000144fa7e8a;
    }
    FUN_1455db994();
    bVar10 = *pbVar8;
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) != '\0') {
      uVar7 = (uint)*pbVar3;
      goto code_r0x000144fa7e8a;
    }
    FUN_1455db994();
    lVar9 = *(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8);
    puVar4 = (uint *)((ulonglong)((uint)bVar10 + (uint)*pbVar3) * 4 + 0x148fcf898);
    *puVar4 = *puVar4 | 0x400;
    if (*(char *)(lVar9 + 8) == '\0') {
      FUN_1455db994();
      bVar10 = *pbVar8;
      if (*(char *)(*(longlong *)
                     (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
          '\0') {
        FUN_1455db994();
      }
    }
    else {
      bVar10 = *pbVar8;
    }
  }
  else {
    bVar10 = *pbVar8;
    bVar6 = 1;
code_r0x000144fa7e76:
    uVar7 = (uint)bVar6;
    pbVar8 = (byte *)((ulonglong)((uint)bVar10 + (uint)bVar6) * 4 + 0x148fcf881);
    *pbVar8 = *pbVar8 | 4;
code_r0x000144fa7e8a:
    pbVar8 = (byte *)((ulonglong)(uVar7 + bVar10) * 4 + 0x148fcf899);
    *pbVar8 = *pbVar8 | 4;
  }
  lVar9 = (ulonglong)((uint)bVar10 + (uint)*pbVar3) * 4 + 0x148fcf8b0;
code_r0x000144fa7eaf:
  *(byte *)(lVar9 + 1) = *(byte *)(lVar9 + 1) | 4;
  FUN_144fa8650(0xffffffff);
  *(undefined1 *)
   ((ulonglong)*(byte *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1110) +
    (ulonglong)*(byte *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1294) + 0x1477aebe8) = 1;
  return;
}

