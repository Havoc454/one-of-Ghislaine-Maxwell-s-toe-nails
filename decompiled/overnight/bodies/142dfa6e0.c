/* 142dfa6e0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_142dfa6e0(longlong *param_1)

{
  undefined8 *puVar1;
  uint *puVar2;
  ushort uVar3;
  undefined4 uVar4;
  int iVar5;
  longlong lVar6;
  code *pcVar7;
  char cVar8;
  short sVar9;
  longlong lVar10;
  longlong lVar11;
  uint uVar12;
  uint uVar13;
  longlong *plVar14;
  ulonglong uVar15;
  undefined8 uVar16;
  longlong lVar17;
  uint uVar18;
  longlong lVar19;
  undefined1 *puVar20;
  undefined1 *puVar21;
  longlong lVar22;
  ulonglong uVar23;
  undefined1 *puVar24;
  longlong unaff_GS_OFFSET;
  undefined1 auVar25 [32];
  undefined8 uStackX_20;
  undefined8 auStack_68 [4];
  undefined8 uStack_48;
  
  plVar14 = *(longlong **)(*param_1 + 0x38);
  if (((plVar14 == (longlong *)0x0) ||
      ((*(byte *)((longlong)plVar14 + 0x155) & 0xfffffffe) != 2 &&
       5 < *(byte *)((longlong)plVar14 + 0x155) - 0xb)) || (plVar14[0x2e] == 0)) {
    return;
  }
  lVar6 = plVar14[0x2e];
  if (lVar6 == 0) {
    return;
  }
  uVar16 = 0;
  cVar8 = FUN_144e3f970(lVar6,0);
  uVar15 = CONCAT62((int6)((ulonglong)uVar16 >> 0x10),0xffff);
  if ((cVar8 != '\0') && (*(short *)(lVar6 + 0x154) != 0)) {
    uVar15 = (ulonglong)*(ushort *)(lVar6 + 0x514);
  }
  uStack_48 = &UNK_141362d86;
  lVar10 = FUN_145647140();
  lVar10 = -lVar10;
  puVar20 = (undefined1 *)((longlong)auStack_68 + lVar10 + 0x28);
  lVar6 = plVar14[0x2e];
  if (lVar6 != 0) {
    lVar19 = plVar14[0x35];
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      uVar15 = uVar15 & 0xffffffff;
      *(undefined **)((longlong)auStack_68 + lVar10) = &UNK_1413630e2;
      FUN_1455db994();
      puVar20 = (undefined1 *)((longlong)auStack_68 + lVar10 + 0x28);
    }
    lVar17 = **(longlong **)(unaff_GS_OFFSET + 0x58);
    lVar22 = *(longlong *)(lVar17 + 0x1448);
    if (lVar22 == 0) {
      auVar25 = ZEXT1232(ZEXT812(0)) << 0x20;
      *(undefined1 (*) [32])((longlong)auStack_68 + lVar10 + 0x1138) = auVar25;
      *(undefined1 (*) [32])((longlong)auStack_68 + lVar10 + 0x1118) = auVar25;
      auVar25 = ZEXT1232(ZEXT812(0)) << 0x20;
      *(undefined1 (*) [32])((longlong)auStack_68 + lVar10 + 0x10f8) = auVar25;
      *(undefined1 (*) [32])((longlong)auStack_68 + lVar10 + 0x10d8) = auVar25;
    }
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      *(undefined **)(puVar20 + -0x28) = &UNK_141363104;
      FUN_1455db994();
      lVar22 = *(longlong *)(lVar17 + 0x1448);
    }
    if (lVar22 == 0) {
      auVar25 = ZEXT1232(ZEXT812(0)) << 0x20;
      *(undefined1 (*) [32])((longlong)auStack_68 + lVar10 + 0x88) = auVar25;
      *(undefined1 (*) [32])((longlong)auStack_68 + lVar10 + 0x68) = auVar25;
      auVar25 = ZEXT1232(ZEXT812(0)) << 0x20;
      *(undefined1 (*) [32])((longlong)auStack_68 + lVar10 + 0x48) = auVar25;
      *(undefined1 (*) [32])((longlong)auStack_68 + lVar10 + 0x28) = auVar25;
    }
    *(undefined8 *)((longlong)auStack_68 + lVar10 + 0xa8) = 0x400;
    *(undefined1 *)((longlong)auStack_68 + lVar10 + 0x10b0) = 0;
    *(undefined8 *)((longlong)auStack_68 + lVar10 + 0x10b8) = 0;
    *(undefined2 *)((longlong)auStack_68 + lVar10 + 0x10c0) = 0x100;
    if ((short)uVar15 == -1) {
      sVar9 = *(short *)(plVar14[0x35] + 0x34);
      if (0 < sVar9) {
        uVar12 = 0;
        do {
          uVar13 = uVar12 + 1;
          puVar2 = (uint *)((longlong)auStack_68 + (ulonglong)(uVar12 >> 5) * 4 + lVar10 + 0x10d8);
          *puVar2 = *puVar2 | 1 << (uVar12 & 0x1f);
          uVar12 = uVar13;
        } while ((int)sVar9 != uVar13);
      }
      pcVar7 = *(code **)(*plVar14 + 0x1a0);
      *(undefined **)(puVar20 + -0x28) = &UNK_141362eb6;
      (*pcVar7)(plVar14);
      *(undefined **)(puVar20 + -0x28) = &UNK_141362ebe;
      FUN_141363680(lVar6);
    }
    else {
      *(undefined **)(puVar20 + -0x28) = &UNK_14136312c;
      FUN_14107e240(lVar6,(longlong)auStack_68 + lVar10 + 0x28);
      uVar23 = uVar15 & 0xffffffff;
      *(undefined **)(puVar20 + -0x28) = &UNK_141363141;
      FUN_1454f92a0(lVar19,uVar15 & 0xffffffff,(longlong)auStack_68 + lVar10 + 0x10d8);
      lVar17 = *(longlong *)(lVar6 + 0x180);
      do {
        sVar9 = (short)uVar23;
        if (*(short *)(lVar17 + (ulonglong)(uint)(int)sVar9 * 2) != -1) break;
        puVar2 = (uint *)((longlong)auStack_68 +
                         (ulonglong)((uint)(int)sVar9 >> 5) * 4 + lVar10 + 0x10d8);
        *puVar2 = *puVar2 | 1 << ((int)sVar9 & 0x1fU);
        uVar3 = *(ushort *)(*(longlong *)(lVar19 + 0x20) + 0x16 + (longlong)sVar9 * 0x70);
        uVar23 = (ulonglong)uVar3;
      } while (uVar3 != 0xffff);
      sVar9 = *(short *)(plVar14[0x35] + 0x34);
      if (0 < (longlong)sVar9) {
        uVar15 = 0;
        do {
          uVar23 = uVar15 >> 5 & 0x7ffffff;
          if ((*(uint *)((longlong)auStack_68 + uVar23 * 4 + lVar10 + 0x10d8) >>
               ((uint)uVar15 & 0x1f) & 1) != 0) {
            *(undefined4 *)((longlong)auStack_68 + uVar15 * 4 + lVar10 + 0xb0) = 0x7f7fffff;
            puVar2 = (uint *)((longlong)auStack_68 + uVar23 * 4 + lVar10 + 0x28);
            *puVar2 = *puVar2 & ~(1 << ((uint)uVar15 & 0x1f));
          }
          uVar15 = uVar15 + 1;
        } while ((longlong)sVar9 != uVar15);
      }
    }
    uVar4 = *(undefined4 *)(lVar6 + 0x1b4);
    uVar16 = *(undefined8 *)(lVar6 + 0x1b8);
    *(undefined **)(puVar20 + -0x28) = &UNK_141362edf;
    FUN_141363470(uVar4,uVar16);
    for (lVar19 = *(longlong *)(lVar6 + 0x450); lVar19 != 0; lVar19 = *(longlong *)(lVar19 + 0x438))
    {
      if ((*(uint *)((longlong)auStack_68 +
                    (ulonglong)((uint)(int)*(short *)(lVar19 + 0x514) >> 5) * 4 + lVar10 + 0x10d8)
           >> ((int)*(short *)(lVar19 + 0x514) & 0x1fU) & 1) != 0) {
        pcVar7 = *(code **)(**(longlong **)(lVar19 + 0x100) + 0x588);
        *(undefined **)(puVar20 + -0x28) = &UNK_14136320a;
        (*pcVar7)();
      }
    }
    lVar19 = *(longlong *)(lVar6 + 0x4a0);
    if (*(longlong *)(lVar6 + 0x4a0) == 0) {
      lVar19 = lVar6;
    }
    uVar12 = *(uint *)(lVar19 + 0x1e4);
    if ((ulonglong)uVar12 == 0) {
      puVar24 = (undefined1 *)0x0;
      uVar13 = 0;
      puVar21 = puVar20;
    }
    else {
      *(undefined **)(puVar20 + -8) = &UNK_141362faf;
      lVar11 = FUN_145647140();
      lVar11 = -lVar11;
      puVar24 = puVar20 + lVar11;
      puVar21 = puVar20 + lVar11;
      lVar17 = *(longlong *)(lVar19 + 0x1e8);
      lVar22 = 0;
      uVar13 = 0;
      *(longlong *)((longlong)auStack_68 + lVar10 + 0x1160) = lVar17;
      do {
        iVar5 = *(int *)(lVar17 + 0x1c + lVar22);
        *(longlong *)((longlong)auStack_68 + lVar10 + 0x1168) = lVar22;
        *(int *)((longlong)auStack_68 + lVar10 + 0x115c) = iVar5;
        uVar18 = iVar5 >> 0x10;
        *(undefined **)(puVar20 + lVar11 + -0x28) = &UNK_141362ff0;
        sVar9 = FUN_144ee3c10(plVar14,uVar18);
        if (((*(uint *)((longlong)auStack_68 +
                       (ulonglong)((uint)(int)sVar9 >> 5) * 4 + lVar10 + 0x10d8) >>
              ((int)sVar9 & 0x1fU) & 1) == 0) ||
           ((*(byte *)(*(longlong *)(lVar6 + 0x1c8) + 4 + (ulonglong)uVar18 * 6) & 1) == 0)) {
          lVar17 = *(longlong *)((longlong)auStack_68 + lVar10 + 0x1160);
          lVar22 = *(longlong *)((longlong)auStack_68 + lVar10 + 0x1168);
        }
        else {
          lVar17 = *(longlong *)((longlong)auStack_68 + lVar10 + 0x1160);
          lVar22 = *(longlong *)((longlong)auStack_68 + lVar10 + 0x1168);
          uVar18 = *(uint *)((longlong)auStack_68 + lVar10 + 0x115c) & 0xffff00ff;
          if (*(char *)(lVar17 + 0x30 + lVar22) == '\x01') {
            uVar15 = (ulonglong)uVar13;
            uVar13 = uVar13 + 1;
            *(uint *)(puVar20 + uVar15 * 4 + lVar11) = uVar18;
          }
          if (*(char *)(lVar17 + 0x31 + lVar22) == '\x01') {
            uVar15 = (ulonglong)uVar13;
            uVar13 = uVar13 + 1;
            *(uint *)(puVar20 + uVar15 * 4 + lVar11) = uVar18 | 0x100;
          }
          if (*(char *)(lVar17 + 0x32 + lVar22) == '\x01') {
            uVar15 = (ulonglong)uVar13;
            uVar13 = uVar13 + 1;
            *(uint *)(puVar20 + uVar15 * 4 + lVar11) = uVar18 | 0x200;
          }
          if (*(char *)(lVar17 + 0x33 + lVar22) == '\x01') {
            uVar15 = (ulonglong)uVar13;
            uVar13 = uVar13 + 1;
            *(uint *)(puVar20 + uVar15 * 4 + lVar11) = uVar18 | 0x300;
          }
          if (*(char *)(lVar17 + 0x34 + lVar22) == '\x01') {
            uVar15 = (ulonglong)uVar13;
            uVar13 = uVar13 + 1;
            *(uint *)(puVar20 + uVar15 * 4 + lVar11) = uVar18 | 0x400;
          }
        }
        lVar22 = lVar22 + 0x40;
      } while ((ulonglong)uVar12 * 0x40 != lVar22);
    }
    uVar16 = *(undefined8 *)(lVar19 + 0x100);
    puVar1 = (undefined8 *)((longlong)auStack_68 + lVar10 + 0x10c8);
    *puVar1 = puVar24;
    *(uint *)((longlong)auStack_68 + lVar10 + 0x10d0) = uVar13;
    *(undefined8 **)(puVar21 + -0x20) = puVar1;
    puVar21[-0x10] = 1;
    puVar21[-0x18] = 1;
    *(undefined **)(puVar21 + -0x48) = &UNK_141362f4c;
    FUN_144e2b9f0(uVar16,0,0,0);
    *(undefined1 *)((longlong)auStack_68 + lVar10 + 0x10c1) = 0;
    *(undefined **)(puVar21 + -0x28) = &UNK_141362f67;
    FUN_14107e2e0(lVar6);
    pcVar7 = *(code **)(*plVar14 + 0x5c0);
    *(undefined **)(puVar21 + -0x28) = &UNK_141362f82;
    (*pcVar7)(plVar14,(longlong)auStack_68 + lVar10 + 0x10d8);
  }
  return;
}

