/* 145f35b60 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_145f35b60(longlong param_1,ulonglong param_2)

{
  int *piVar1;
  longlong *plVar2;
  ushort uVar3;
  short sVar4;
  int iVar5;
  longlong lVar6;
  char cVar7;
  uint uVar8;
  longlong lVar9;
  ulonglong uVar10;
  longlong lVar11;
  longlong lVar12;
  uint uVar13;
  ushort uVar14;
  undefined1 *puVar15;
  byte bVar16;
  ulonglong uVar17;
  undefined1 uVar18;
  undefined1 uVar19;
  undefined2 uVar20;
  ulonglong uVar21;
  longlong unaff_GS_OFFSET;
  bool bVar22;
  undefined8 uVar23;
  undefined8 unaff_XMM6_Qa;
  undefined8 unaff_XMM6_Qb;
  undefined1 auStackX_a [30];
  undefined8 uStack_48;
  
  uVar18 = 0;
  uVar19 = 0;
  uStack_48 = &UNK_140322d86;
  lVar9 = FUN_145647140();
  lVar9 = -lVar9;
  puVar15 = auStackX_a + lVar9 + -0x4a;
  *(undefined8 *)((longlong)register0x00000020 + lVar9 + 0x1050) = unaff_XMM6_Qa;
  *(undefined8 *)((longlong)register0x00000020 + lVar9 + 0x1058) = unaff_XMM6_Qb;
  auStackX_a[lVar9 + -10] = uVar19;
  auStackX_a[lVar9 + -8] = uVar18;
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    *(undefined **)(auStackX_a + lVar9 + -0x52) = &UNK_140322dc3;
    FUN_1455db994();
    puVar15 = auStackX_a + lVar9 + -0x4a;
  }
  uVar13 = (int)param_2 - 1;
  uVar10 = (ulonglong)((uVar13 & 0xffff) << 6);
  lVar9 = **(longlong **)(unaff_GS_OFFSET + 0x58);
  *(uint *)(puVar15 + 0x54) = uVar13;
  *(undefined1 *)(lVar9 + 0x1384) = 1;
  *(longlong *)(puVar15 + 0x60) = lVar9;
  bVar16 = *(byte *)(param_1 + 0x20bac);
  lVar9 = *(longlong *)(*(longlong *)(param_1 + 0x10) + 0x48);
  lVar12 = *(longlong *)(lVar9 + 0x30 + uVar10);
  uVar18 = *(undefined1 *)(lVar12 + 0x72);
  puVar15[0x44] = *(undefined1 *)(lVar12 + 0x73);
  puVar15[0x45] = uVar18;
  *(undefined **)(puVar15 + -8) = &UNK_140322e1a;
  uVar23 = FUN_144f85780(lVar12);
  cVar7 = *(char *)(lVar12 + 0x8c);
  *(longlong *)(puVar15 + 0x58) = lVar12;
  *(longlong *)(puVar15 + 0x48) = param_1;
  lVar12 = param_1 + 0x28;
  if (cVar7 != '\0') {
    lVar12 = param_1 + 0x7a8;
  }
  iVar5 = *(int *)(lVar9 + 0x10 + uVar10);
  *(longlong *)(puVar15 + 0x68) = lVar12;
  uVar21 = param_2 >> 0x10;
  if (((uint)(param_2 >> 0x10) & 0xffff) <= ((uint)(param_2 >> 0x20) & 0xffff)) {
    bVar16 = bVar16 & 2;
    puVar15[0x43] = bVar16;
    lVar9 = *(longlong *)((ulonglong)(iVar5 != 0) * 0x10 + 8 + lVar9 + uVar10);
    puVar15[0x41] = bVar16 >> 1;
    do {
      uVar13 = *(uint *)(lVar9 + (uVar21 & 0xffff) * 4);
      uVar10 = (ulonglong)((uVar13 & 0xffff) << 4);
      if ((*(short *)(*(longlong *)(_DAT_14abbf348 + 0x28) + 8 + uVar10) == (short)(uVar13 >> 0x10))
         && (lVar12 = *(longlong *)(*(longlong *)(_DAT_14abbf348 + 0x28) + uVar10), lVar12 != 0)) {
        lVar6 = *(longlong *)(puVar15 + 0x48);
        lVar11 = *(longlong *)(lVar6 + 0x10);
        uVar3 = *(ushort *)(*(longlong *)(lVar11 + 0x10) + (ulonglong)(uVar13 & 0xffff) * 2);
        uVar10 = (ulonglong)uVar3;
        if (((ushort)*(undefined4 *)(lVar11 + 0x1c) <= uVar3) ||
           (*(uint *)(*(longlong *)(lVar11 + 0x20) + (ulonglong)uVar3 * 4) != uVar13)) {
          uVar10 = 0xffff;
        }
        *(int *)(puVar15 + 0x20) = (int)uVar23;
        *(undefined **)(puVar15 + -8) = &UNK_140322f13;
        FUN_1453007e0(lVar11,uVar10,*(undefined4 *)(puVar15 + 0x54),*(undefined8 *)(puVar15 + 0x68))
        ;
        lVar6 = *(longlong *)(*(longlong *)(lVar6 + 0x10) + 0x38);
        uVar3 = *(ushort *)(lVar6 + uVar10 * 4);
        uVar17 = (ulonglong)uVar3;
        sVar4 = *(short *)(lVar6 + 2 + uVar10 * 4);
        *(undefined2 *)(lVar6 + 2 + uVar10 * 4) = 0xffff;
        if (sVar4 != 0) {
          uVar14 = sVar4 - 1;
          *(undefined2 *)(puVar15 + 0x46) = 0;
          *(undefined8 *)(puVar15 + 0x90) = 0;
          puVar15[0x3f] = puVar15[0x41];
          if (CARRY2(uVar14,uVar3)) {
            uVar20 = 0;
          }
          else {
            do {
              uVar13 = *(uint *)(lVar9 + (uVar17 & 0xffff) * 4);
              uVar10 = (ulonglong)((uVar13 & 0xffff) << 4);
              if ((*(short *)(*(longlong *)(_DAT_14abbf348 + 0x28) + 8 + uVar10) ==
                   (short)(uVar13 >> 0x10)) &&
                 (lVar6 = *(longlong *)(*(longlong *)(_DAT_14abbf348 + 0x28) + uVar10), lVar6 != 0))
              {
                if (*(longlong *)(lVar6 + 0x20) == 0) {
code_r0x000140322faa:
                  cVar7 = puVar15[0x43];
                  *(undefined1 **)(puVar15 + 0x80) = puVar15 + 0x90;
                  *(undefined4 *)(puVar15 + 0x88) = 0x200;
                  *(undefined1 **)(puVar15 + 0x20) = puVar15 + 0x3f;
                  puVar15[0x28] = puVar15[0x45] == puVar15[0x44];
                  *(undefined **)(puVar15 + -8) = &UNK_140322ffc;
                  FUN_14517beb0(lVar6,uVar17,puVar15 + 0x80,puVar15 + 0x46);
                  bVar16 = cVar7 != '\0' | puVar15[0x3f];
                }
                else {
                  *(undefined **)(puVar15 + -8) = &UNK_140322fa0;
                  lVar11 = FUN_14517be30();
                  if ((lVar11 == 0) || (lVar11 == lVar12)) goto code_r0x000140322faa;
                  bVar16 = 1;
                }
                puVar15[0x3f] = bVar16;
              }
              uVar13 = (int)uVar17 + 1;
              uVar17 = (ulonglong)uVar13;
            } while ((ushort)uVar13 <= (ushort)(uVar14 + uVar3));
            uVar20 = *(undefined2 *)(puVar15 + 0x46);
          }
          *(undefined1 **)(puVar15 + 0x70) = puVar15 + 0x90;
          *(undefined4 *)(puVar15 + 0x78) = 0x200;
          puVar15[0x20] = puVar15[0x42];
          *(undefined **)(puVar15 + -8) = &UNK_14032304f;
          FUN_1402abbd0(*(undefined8 *)(puVar15 + 0x48),*(undefined8 *)(puVar15 + 0x58),
                        puVar15 + 0x70,uVar20);
        }
      }
      uVar13 = (int)uVar21 + 1;
      uVar21 = (ulonglong)uVar13;
    } while ((ushort)uVar13 <= (ushort)(param_2 >> 0x20));
  }
  lVar9 = *(longlong *)(puVar15 + 0x48);
  if (puVar15[0x40] != '\0') {
    LOCK();
    piVar1 = (int *)(lVar9 + 0x2a98);
    iVar5 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    uVar13 = iVar5 - 1;
    if ((char)uVar13 == '\0') {
      if ((uVar13 & 0xff0000) == 0) {
        if ((uVar13 & 0xff00) != 0) {
          uVar13 = *(uint *)(lVar9 + 0x2a98);
          do {
            LOCK();
            uVar8 = *(uint *)(lVar9 + 0x2a98);
            bVar22 = uVar13 == uVar8;
            if (bVar22) {
              *(uint *)(lVar9 + 0x2a98) = uVar13 & 0xffff00ff;
            }
            else {
              uVar13 = uVar8;
            }
            UNLOCK();
          } while (!bVar22);
          uVar13 = uVar13 >> 8 & 0xff;
          if (uVar13 != 0) {
            lVar12 = *(longlong *)(lVar9 + 0x2aa0);
            plVar2 = (longlong *)(lVar9 + 0x2aa0);
            *(longlong *)(puVar15 + 0x90) = lVar12;
            while( true ) {
              while (lVar12 < 0) {
                *(undefined **)(puVar15 + -8) = &UNK_140323234;
                cVar7 = FUN_1400062d0(plVar2,uVar13,puVar15 + 0x90);
                if (cVar7 != '\0') goto code_r0x000140323081;
                lVar12 = *(longlong *)(puVar15 + 0x90);
              }
              LOCK();
              if (lVar12 == *plVar2) {
                *plVar2 = lVar12 + ((ulonglong)uVar13 << 0x20);
              }
              else {
                lVar12 = *plVar2;
              }
              UNLOCK();
              if (*(longlong *)(puVar15 + 0x90) == lVar12) break;
              *(longlong *)(puVar15 + 0x90) = lVar12;
            }
          }
        }
      }
      else {
        plVar2 = (longlong *)(lVar9 + 0x2aa8);
        do {
          if ((uVar13 & 0xff0000) == 0) break;
          LOCK();
          uVar8 = *(uint *)(lVar9 + 0x2a98);
          bVar22 = uVar13 == uVar8;
          if (bVar22) {
            *(uint *)(lVar9 + 0x2a98) = uVar13 - 0x10000;
            uVar8 = uVar13;
          }
          else {
          }
          UNLOCK();
          if (bVar22) {
            lVar12 = *plVar2;
            do {
              *(longlong *)(puVar15 + 0x90) = lVar12;
              while (lVar12 < 0) {
                *(undefined **)(puVar15 + -8) = &UNK_140323175;
                cVar7 = FUN_1400062d0(plVar2,1,puVar15 + 0x90);
                if (cVar7 != '\0') goto code_r0x00014032319a;
                lVar12 = *(longlong *)(puVar15 + 0x90);
              }
              LOCK();
              if (lVar12 == *plVar2) {
                *plVar2 = lVar12 + 0x100000000;
              }
              else {
                lVar12 = *plVar2;
              }
              UNLOCK();
            } while (*(longlong *)(puVar15 + 0x90) != lVar12);
          }
          else {
            uVar13 = uVar8;
          }
code_r0x00014032319a:
        } while (!bVar22);
      }
    }
  }
code_r0x000140323081:
  lVar12 = *(longlong *)(puVar15 + 0x58);
  LOCK();
  piVar1 = (int *)(lVar12 + 0x14);
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (*piVar1 == 0) {
    if ((*(byte *)(lVar9 + 0x20bac) & 2) == 0) {
      *(undefined **)(puVar15 + -8) = &UNK_1403230a2;
      cVar7 = FUN_144bb06f0(lVar9,lVar12);
      if (cVar7 != '\0') {
        *(undefined **)(puVar15 + -8) = &UNK_1403230b1;
        FUN_140322b60(lVar9,lVar12);
      }
    }
    else {
      *(undefined **)(puVar15 + -8) = &UNK_1403230be;
      FUN_144baffc0(lVar9,lVar12);
    }
  }
  lVar9 = *(longlong *)(puVar15 + 0x60);
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    *(undefined **)(puVar15 + -8) = &UNK_1403230eb;
    FUN_1455db994();
  }
  *(undefined1 *)(lVar9 + 0x1384) = 0;
  return;
}

