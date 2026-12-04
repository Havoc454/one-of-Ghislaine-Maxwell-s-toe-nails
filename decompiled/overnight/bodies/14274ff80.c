/* 14274ff80 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_14274ff80(uint *param_1)

{
  ushort *puVar1;
  ushort uVar2;
  undefined8 uVar3;
  code *pcVar4;
  longlong lVar5;
  char cVar6;
  short sVar7;
  undefined8 *puVar8;
  longlong lVar9;
  longlong *plVar10;
  longlong lVar11;
  ulonglong uVar12;
  short *psVar13;
  int iVar14;
  short sVar15;
  longlong lVar16;
  short **ppsVar17;
  short *psVar18;
  uint uVar19;
  undefined7 uVar20;
  undefined8 unaff_R12;
  longlong lVar21;
  char cVar22;
  ulonglong uVar23;
  undefined1 *puVar24;
  longlong unaff_GS_OFFSET;
  undefined *apuStack_e0 [4];
  undefined *puStack_c0;
  short *psStack_b8;
  longlong lStack_b0;
  longlong lStack_a8;
  undefined8 uStack_a0;
  undefined1 uStack_98;
  uint uStack_90;
  undefined1 uStack_8c;
  short *psStack_88;
  longlong lStack_80;
  uint uStack_78;
  uint uStack_74;
  undefined8 uStack_70;
  undefined8 uStack_68;
  longlong lStack_60;
  undefined4 uStack_54;
  short *psStack_50;
  char cStack_41;
  
  uVar12 = (ulonglong)((*param_1 & 0xffff) << 4);
  if ((*(short *)(*(longlong *)(_DAT_14abbf348 + 0x28) + 8 + uVar12) != (short)(*param_1 >> 0x10))
     || (psVar18 = *(short **)(*(longlong *)(_DAT_14abbf348 + 0x28) + uVar12),
        psVar18 == (short *)0x0)) {
    return;
  }
  cVar22 = '\0';
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    apuStack_e0[0] = &UNK_1414b2dc3;
    FUN_1455db994();
  }
  lVar21 = **(longlong **)(unaff_GS_OFFSET + 0x58);
  uVar20 = (undefined7)((ulonglong)unaff_R12 >> 8);
  if (*(short *)(lVar21 + 0x13a2) == 0) {
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      apuStack_e0[0] = &UNK_1414b2e13;
      FUN_1455db994();
    }
    uVar12 = CONCAT71(uVar20,1);
    uStack_a0 = 0;
    uStack_98 = *(short *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x13a4) == 0;
    if ((bool)uStack_98) {
      uStack_a0 = 0x14aad4568;
      apuStack_e0[0] = &UNK_1414b2e50;
      FUN_1400fd6e0();
      uVar12 = 0;
    }
  }
  else {
    uVar12 = CONCAT71(uVar20,1);
    uStack_a0 = 0;
    uStack_98 = 0;
  }
  psVar13 = (short *)(lVar21 + 0x13a2);
  cVar6 = *(char *)(*(longlong *)
                     (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8);
  if (cVar6 == '\0') {
    apuStack_e0[0] = &UNK_1414b2e84;
    FUN_1455db994();
    cVar6 = *(char *)(*(longlong *)
                       (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8);
  }
  if (*psVar13 == 0) {
    if (cVar6 == '\0') {
      apuStack_e0[0] = &UNK_1414b2eb8;
      FUN_1455db994();
      cVar6 = *(char *)(*(longlong *)
                         (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8);
    }
    uVar23 = CONCAT71((int7)((ulonglong)psVar13 >> 8),
                      *(short *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x13a4) != 0);
  }
  else {
    uVar23 = 0;
  }
  if (cVar6 == '\0') {
    apuStack_e0[0] = &UNK_1414b2ef9;
    FUN_1455db994();
  }
  if ((char)uVar23 == '\0') {
    lVar21 = 0;
    psVar13 = (short *)0x0;
  }
  else {
    lVar21 = **(longlong **)(unaff_GS_OFFSET + 0x58);
    sVar15 = *(short *)(lVar21 + 0x13a0);
    *(short *)(lVar21 + 0x13a0) = sVar15 + 1;
    if (sVar15 == 0) {
      lVar21 = 0x14aad4568;
      apuStack_e0[0] = &UNK_1414b2f4f;
      FUN_1400716e0(0x14aad4568);
      psVar13 = (short *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x13a0);
    }
    else {
      psVar13 = (short *)(lVar21 + 0x13a0);
      lVar21 = 0x14aad4568;
    }
  }
  ppsVar17 = &psStack_b8;
  if (((*(byte *)(psVar18 + 0xe) & 8) != 0) ||
     (ppsVar17 = &psStack_b8, (char)psVar18[0xab] != '\x01')) goto code_r0x0001414b368d;
  if (cRam0000000149fedda8 == '\x01') {
    apuStack_e0[0] = &UNK_1414b2f8f;
    cVar6 = FUN_140573ea0(psVar18);
    ppsVar17 = &psStack_b8;
    if (cVar6 == '\0') goto code_r0x0001414b368d;
  }
  uStack_78 = (uint)uVar12;
  lVar16 = *(longlong *)(psVar18 + 0x10);
  uStack_54 = 0;
  uStack_70 = 0xffffffff00000000;
  if ((cRam0000000149fedda8 != '\a') && (*(char *)((longlong)psVar18 + 0x1b) < '\0')) {
    apuStack_e0[0] = &UNK_1414b2fd0;
    puVar8 = (undefined8 *)FUN_144ece020(lVar16);
    if (puVar8 == (undefined8 *)0x0) {
      uStack_54 = 0;
    }
    else {
      uStack_70 = *puVar8;
      uStack_54 = (undefined4)CONCAT71((int7)((ulonglong)uStack_70 >> 8),1);
    }
  }
  uStack_74 = (uint)uVar23;
  if (((*(byte *)(lVar16 + 0x26e) & 2) != 0) && (cRam0000000149fedda8 != '\a')) {
    apuStack_e0[0] = &UNK_1414b300f;
    FUN_14074c480(lVar16);
  }
  uStack_68 = CONCAT44(uStack_68._4_4_,0xffffffff);
  psStack_50 = (short *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x12e8);
  sVar15 = *psStack_50;
  psStack_b8 = psVar13;
  lStack_b0 = lVar16;
  if (sVar15 == 0) {
    psVar13 = (short *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1370);
    sVar15 = *psVar13;
    if (sVar15 == 0) {
      apuStack_e0[0] = &UNK_1414b3070;
      FUN_1400716e0(0x14a95deb8);
      sVar15 = *psVar13;
    }
    *psVar13 = sVar15 + 1;
    uVar12 = *(ulonglong *)(psVar18 + 0x1c);
    if (uVar12 != 0) {
      puVar1 = (ushort *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x12ea);
      uVar2 = *puVar1;
      uVar19 = (uint)uVar2;
      cVar6 = *(char *)((*(longlong **)(unaff_GS_OFFSET + 0x58))[__tls_index] + 8);
      lStack_60 = lVar21;
      if ((ulonglong)uVar2 == 0) {
        uVar19 = 0;
code_r0x0001414b3177:
        *puVar1 = (short)uVar19 + 1;
        if (cVar6 == '\0') {
          apuStack_e0[0] = &UNK_1414b318d;
          FUN_1455db994();
        }
      }
      else {
        cStack_41 = '\0';
        lVar21 = *(longlong *)(uVar12 + 0xa8);
        if (cVar6 == '\0') {
          uVar23 = 0;
          plVar10 = (longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x12f0);
          cVar6 = '\0';
          uStack_68 = uVar12;
          do {
            if (cVar6 == '\0') {
              apuStack_e0[0] = &UNK_1414b313c;
              FUN_1455db994();
              cVar6 = *(char *)(*(longlong *)
                                 (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8
                                 ) + 8);
            }
            if (*plVar10 == lVar21) goto code_r0x0001414b31d5;
            uVar19 = (uint)*puVar1;
            uVar23 = uVar23 + 1;
            plVar10 = plVar10 + 2;
          } while (uVar23 < *puVar1);
          uVar12 = uStack_68;
          cVar22 = cStack_41;
          goto code_r0x0001414b3177;
        }
        uVar23 = 0;
        plVar10 = (longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x12f0);
        do {
          if (*plVar10 == lVar21) goto code_r0x0001414b31d5;
          uVar23 = uVar23 + 1;
          plVar10 = plVar10 + 2;
        } while (uVar2 != uVar23);
        cVar22 = '\0';
        *puVar1 = uVar2 + 1;
      }
      lVar21 = **(longlong **)(unaff_GS_OFFSET + 0x58);
      uStack_68 = CONCAT44(uStack_68._4_4_,uVar19);
      lVar16 = *(longlong *)(uVar12 + 0xa8);
      *(longlong *)(lVar21 + 0x12f0 + (ulonglong)(uVar19 << 4)) = lVar16;
      *(undefined2 *)(lVar21 + 0x12f8 + (ulonglong)(uVar19 << 4)) = 1;
      apuStack_e0[0] = &UNK_1414b31cf;
      FUN_1400716e0(lVar16 + 8);
      goto code_r0x0001414b31f9;
    }
    uStack_68 = CONCAT44(uStack_68._4_4_,0xffffffff);
    goto code_r0x0001414b31fd;
  }
code_r0x0001414b3204:
  ppsVar17 = &psStack_b8;
  lVar16 = *(longlong *)(psVar18 + 0x1c);
  apuStack_e0[0] = &UNK_1414b3214;
  sVar7 = FUN_1452e79e0(lVar16);
  if (sVar7 == 0) {
    uVar19 = 0;
    puVar24 = (undefined1 *)0x0;
  }
  else {
    puStack_c0 = &UNK_1414b3233;
    lVar9 = FUN_145647140();
    lVar9 = -lVar9;
    puVar24 = (undefined1 *)((longlong)&psStack_b8 + lVar9);
    ppsVar17 = (short **)((longlong)&psStack_b8 + lVar9);
    uStack_90 = 0xffffffff;
    uStack_8c = 1;
    if (sVar15 == 0) {
      psVar13 = (short *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1370);
      sVar15 = *psVar13;
      if (sVar15 == 0) {
        *(undefined **)((longlong)apuStack_e0 + lVar9) = &UNK_1414b3278;
        FUN_1400716e0(0x14a95deb8);
        sVar15 = *psVar13;
        lVar16 = *(longlong *)(psVar18 + 0x1c);
      }
      *psVar13 = sVar15 + 1;
      if (lVar16 != 0) {
        puVar1 = (ushort *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x12ea);
        uVar2 = *puVar1;
        uVar19 = (uint)uVar2;
        cVar6 = *(char *)((*(longlong **)(unaff_GS_OFFSET + 0x58))[__tls_index] + 8);
        if ((ulonglong)uVar2 == 0) {
          uVar12 = 0;
code_r0x0001414b3390:
          uVar19 = (uint)uVar12;
          *puVar1 = (short)uVar12 + 1;
          uStack_90 = uVar19;
          if (cVar6 == '\0') {
            *(undefined **)((longlong)apuStack_e0 + lVar9) = &UNK_1414b33aa;
            FUN_1455db994();
          }
        }
        else {
          lVar11 = *(longlong *)(lVar16 + 0xa8);
          lStack_60 = lVar21;
          cStack_41 = cVar22;
          if (cVar6 == '\0') {
            uVar23 = 0;
            plVar10 = (longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x12f0);
            cVar6 = '\0';
            lStack_a8 = lVar16;
            do {
              if (cVar6 == '\0') {
                *(undefined **)((longlong)apuStack_e0 + lVar9) = &UNK_1414b334f;
                FUN_1455db994();
                cVar6 = *(char *)(*(longlong *)
                                   (*(longlong *)(unaff_GS_OFFSET + 0x58) +
                                   (ulonglong)__tls_index * 8) + 8);
                lVar16 = lStack_a8;
              }
              if (*plVar10 == lVar11) goto code_r0x0001414b33ea;
              uVar12 = (ulonglong)*puVar1;
              uVar23 = uVar23 + 1;
              plVar10 = plVar10 + 2;
            } while (uVar23 < uVar12);
            lVar21 = lStack_60;
            cVar22 = cStack_41;
            goto code_r0x0001414b3390;
          }
          uVar23 = 0;
          plVar10 = (longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x12f0);
          do {
            if (*plVar10 == lVar11) goto code_r0x0001414b33ea;
            uVar23 = uVar23 + 1;
            plVar10 = plVar10 + 2;
          } while (uVar2 != uVar23);
          *puVar1 = uVar2 + 1;
          uStack_90 = (uint)uVar2;
        }
        lVar16 = *(longlong *)(lVar16 + 0xa8);
        lVar11 = **(longlong **)(unaff_GS_OFFSET + 0x58);
        *(longlong *)(lVar11 + 0x12f0 + (ulonglong)(uVar19 << 4)) = lVar16;
        *(undefined2 *)(lVar11 + 0x12f8 + (ulonglong)(uVar19 << 4)) = 1;
        *(undefined **)((longlong)apuStack_e0 + lVar9) = &UNK_1414b33e4;
        FUN_1400716e0(lVar16 + 8);
      }
    }
code_r0x0001414b3412:
    uVar12 = 0;
    lVar16 = *(longlong *)(psVar18 + 0x1c);
    psVar13 = psVar18;
    psStack_88 = psVar18;
    lStack_80 = lVar16;
    do {
      iVar14 = (int)uVar12;
      *(short **)((longlong)&psStack_b8 + uVar12 * 8 + lVar9) = psVar13;
      if ((lVar16 == 0) || (lVar16 = *(longlong *)(lVar16 + 0xa0), lVar16 == 0)) break;
      psVar13 = *(short **)(lVar16 + 0x80);
      uVar12 = (ulonglong)(iVar14 + 1);
    } while (psVar13 != (short *)0x0);
    uVar19 = iVar14 + 1;
    *(undefined **)((longlong)apuStack_e0 + lVar9) = &UNK_1414b345e;
    FUN_140735f40(&uStack_90);
    sVar15 = *psStack_50;
  }
  uVar12 = uStack_68;
  if (sVar15 == 0) {
    if (-1 < (int)uStack_68) {
      if (*(char *)(*(longlong *)
                     (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
          '\0') {
        *(undefined **)((longlong)ppsVar17 + -0x28) = &UNK_1414b34a2;
        FUN_1455db994();
      }
      lVar9 = (uVar12 & 0xffffffff) * 0x10;
      lVar16 = **(longlong **)(unaff_GS_OFFSET + 0x58);
      psVar13 = (short *)(lVar16 + 0x12f8 + lVar9);
      *psVar13 = *psVar13 + -1;
      if (*psVar13 == 0) {
        lVar16 = *(longlong *)(lVar16 + 0x12f0 + lVar9);
        lVar9 = *(longlong *)(lVar16 + 0x20);
        if (*(char *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1440) == '\x01') {
          lVar11 = *(longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1438);
        }
        else {
          lVar5 = **(longlong **)(unaff_GS_OFFSET + 0x58);
          *(undefined1 *)(lVar5 + 0x1440) = 1;
          psStack_50 = psVar18;
          cStack_41 = cVar22;
          *(undefined **)((longlong)ppsVar17 + -0x28) = &UNK_1414b3794;
          lVar11 = GetCurrentThreadIdWrapper();
          *(longlong *)(lVar5 + 0x1438) = lVar11;
          psVar18 = psStack_50;
          cVar22 = cStack_41;
        }
        if (lVar11 != lVar9) {
          *(undefined **)((longlong)ppsVar17 + -0x28) = &UNK_1414b350f;
          FUN_1402c59f0(lVar16 + 8);
        }
        psVar13 = (short *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x12ea);
        *psVar13 = *psVar13 + -1;
      }
    }
    psVar13 = (short *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1370);
    *psVar13 = *psVar13 + -1;
    lVar16 = lRam000000014a95ded0;
    if (*psVar13 == 0) {
      if (*(char *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1440) == '\x01') {
        lVar9 = *(longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1438);
      }
      else {
        lVar11 = **(longlong **)(unaff_GS_OFFSET + 0x58);
        *(undefined1 *)(lVar11 + 0x1440) = 1;
        psStack_50 = psVar18;
        *(undefined **)((longlong)ppsVar17 + -0x28) = &UNK_1414b374f;
        lVar9 = GetCurrentThreadIdWrapper();
        *(longlong *)(lVar11 + 0x1438) = lVar9;
        psVar18 = psStack_50;
      }
      if (lVar9 != lVar16) {
        *(undefined **)((longlong)ppsVar17 + -0x28) = &UNK_1414b3583;
        FUN_1402c59f0(0x14a95deb8);
      }
    }
  }
  if (uVar19 != 0) {
    psStack_50 = psVar18;
    lVar9 = 0;
    lVar16 = (ulonglong)uVar19 * 8;
    do {
      uVar3 = *(undefined8 *)(puVar24 + lVar9);
      *(undefined **)((longlong)ppsVar17 + -0x28) = &UNK_1414b35b4;
      FUN_140ae8490(_DAT_14abbf348,uVar3);
      psVar18 = psStack_50;
      lVar9 = lVar9 + 8;
    } while (lVar16 != lVar9);
    do {
      plVar10 = *(longlong **)(puVar24 + lVar16 + -8);
      pcVar4 = *(code **)(*plVar10 + 0x360);
      *(undefined **)((longlong)ppsVar17 + -0x28) = &UNK_1414b35e0;
      (*pcVar4)(plVar10,0x149fedda8);
      lVar16 = lVar16 + -8;
    } while (lVar16 != 0);
  }
  *(undefined **)((longlong)ppsVar17 + -0x28) = &UNK_1414b35fd;
  FUN_140076200(_DAT_14abbf348,psVar18);
  if (*(longlong *)(lRam000000014a95dee0 + 0x20c20) != 0) {
    *(undefined **)((longlong)ppsVar17 + -0x28) = &UNK_1414b361e;
    cVar6 = FUN_1450efd40(psVar18);
    if (cVar6 == '\0') {
      uVar3 = *(undefined8 *)(lRam000000014a95dee0 + 0x20c20);
      *(undefined **)((longlong)ppsVar17 + -0x28) = &UNK_1414b3640;
      FUN_144439250(uVar3,psVar18);
    }
  }
  lVar16 = lStack_b0;
  *(undefined **)((longlong)ppsVar17 + -0x28) = &UNK_1414b3651;
  FUN_1412e5280(lVar16);
  psVar13 = psStack_b8;
  uVar23 = (ulonglong)uStack_74;
  uVar12 = (ulonglong)uStack_78;
  if ((char)uStack_54 != '\0') {
    if (cVar22 == '\0') {
      *(undefined **)((longlong)ppsVar17 + -0x28) = &UNK_1414b3689;
      FUN_1401e42b0(psVar18,&uStack_70);
    }
    else {
      *(undefined **)((longlong)ppsVar17 + -0x28) = &UNK_1414b367f;
      FUN_1420f0c60(psVar18,&uStack_70,&uStack_90);
    }
  }
code_r0x0001414b368d:
  if (((char)uVar23 != '\0') && (*psVar13 = *psVar13 + -1, *psVar13 == 0)) {
    lVar16 = *(longlong *)(lVar21 + 0x18);
    if (*(char *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1440) == '\x01') {
      lVar9 = *(longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1438);
    }
    else {
      lVar11 = **(longlong **)(unaff_GS_OFFSET + 0x58);
      *(undefined1 *)(lVar11 + 0x1440) = 1;
      *(undefined **)((longlong)ppsVar17 + -0x28) = &UNK_1414b371b;
      lVar9 = GetCurrentThreadIdWrapper();
      *(longlong *)(lVar11 + 0x1438) = lVar9;
    }
    if (lVar9 != lVar16) {
      *(undefined **)((longlong)ppsVar17 + -0x28) = &UNK_1414b36d4;
      FUN_1402c59f0(lVar21);
    }
  }
  if ((char)uVar12 == '\0') {
    *(undefined **)((longlong)ppsVar17 + -0x28) = &UNK_1414b36ea;
    FUN_14098cf70(&uStack_a0);
  }
  return;
code_r0x0001414b31d5:
  uStack_68 = CONCAT44(uStack_68._4_4_,(int)uVar23) & 0xffffffff0000ffff;
  psVar13 = (short *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x12f8 + uVar23 * 0x10);
  *psVar13 = *psVar13 + 1;
  cVar22 = cStack_41;
code_r0x0001414b31f9:
  lVar21 = lStack_60;
code_r0x0001414b31fd:
  sVar15 = *psStack_50;
  goto code_r0x0001414b3204;
code_r0x0001414b33ea:
  uStack_90 = (uint)uVar23 & 0xffff;
  psVar13 = (short *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x12f8 + uVar23 * 0x10);
  *psVar13 = *psVar13 + 1;
  lVar21 = lStack_60;
  cVar22 = cStack_41;
  goto code_r0x0001414b3412;
}

