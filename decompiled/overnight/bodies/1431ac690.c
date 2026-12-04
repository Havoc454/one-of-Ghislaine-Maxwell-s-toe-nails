/* 1431ac690 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_1431ac6a0(void)

{
  longlong lVar1;
  undefined8 *puVar2;
  char *pcVar3;
  uint uVar4;
  int iVar5;
  longlong lVar6;
  ulonglong uVar7;
  longlong lVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  uint uVar12;
  longlong lVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  uint uVar16;
  longlong unaff_GS_OFFSET;
  undefined8 uStack_110;
  undefined1 auStack_108 [32];
  undefined1 auStack_e8 [32];
  undefined1 auStack_c8 [32];
  undefined1 auStack_a8 [32];
  GameString16 GStack_88;
  undefined8 uStack_78;
  undefined5 uStack_70;
  undefined3 uStack_6b;
  undefined5 uStack_68;
  undefined4 uStack_63;
  undefined1 uStack_5f;
  undefined8 uStack_5c;
  undefined8 uStack_50;
  
  lVar8 = lRam000000014abcd238;
  InitializeGameStringFromBytes(&GStack_88,(char *)0x0,0);
  uStack_68 = 0;
  uStack_70 = 0;
  uStack_6b = 0;
  uStack_63 = 1;
  uStack_5f = 1;
  uStack_5c = 0;
  uStack_50 = 0;
  auStack_108 = ZEXT1232(ZEXT812(0)) << 0x20;
  auStack_c8 = ZEXT1232(ZEXT812(0)) << 0x20;
  uStack_78 = 0xffffffff00000170;
  iVar5 = *(int *)(lVar8 + 4) + 1;
  lVar6 = -0xc0;
  do {
    iVar5 = iVar5 + -1;
    if (iVar5 == 0) {
      lVar13 = lVar8 + 0x60;
      goto code_r0x0001431ac74a;
    }
    lVar13 = lVar6 + 0xc0;
    piVar9 = (int *)(*(longlong *)(lVar8 + 8) + 0x150 + lVar6);
    lVar6 = lVar13;
  } while (*piVar9 != 0x170);
  lVar13 = *(longlong *)(lVar8 + 8) + lVar13;
code_r0x0001431ac74a:
  auStack_e8 = auStack_108;
  auStack_a8 = auStack_c8;
  ReleaseGameString(&GStack_88);
  if (*(int *)(lVar13 + 0x94) != -1) {
    FUN_1431a2e00(lVar13);
  }
  lVar8 = lRam000000014abcd238;
  InitializeGameStringFromBytes(&GStack_88,(char *)0x0,0);
  uStack_68 = 0;
  uStack_70 = 0;
  uStack_6b = 0;
  uStack_63 = 1;
  uStack_5f = 1;
  uStack_5c = 0;
  uStack_50 = 0;
  auStack_108 = ZEXT1232(ZEXT812(0)) << 0x20;
  auStack_c8 = ZEXT1232(ZEXT812(0)) << 0x20;
  uStack_78 = 0xffffffff00000222;
  iVar5 = *(int *)(lVar8 + 4) + 1;
  lVar6 = -0xc0;
  do {
    iVar5 = iVar5 + -1;
    if (iVar5 == 0) {
      lVar13 = lVar8 + 0x60;
      goto code_r0x0001431ac7fd;
    }
    lVar13 = lVar6 + 0xc0;
    piVar9 = (int *)(*(longlong *)(lVar8 + 8) + 0x150 + lVar6);
    lVar6 = lVar13;
  } while (*piVar9 != 0x222);
  lVar13 = *(longlong *)(lVar8 + 8) + lVar13;
code_r0x0001431ac7fd:
  auStack_e8 = auStack_108;
  auStack_a8 = auStack_c8;
  ReleaseGameString(&GStack_88);
  if (*(int *)(lVar13 + 0x94) != -1) {
    FUN_1431a48e0();
  }
  lVar8 = lRam00000001480086b8;
  piRam00000001480086c8 = (int *)0x0;
  uVar12 = uRam00000001480086b0 * 0x10;
  if (uVar12 == 0) {
    uVar16 = 0;
  }
  else {
    uVar16 = 0;
    do {
      if (!SBORROW1('\0',*(char *)((ulonglong)(uVar16 & 0xf) +
                                  (ulonglong)(uVar16 >> 4) * 0x1110 + lRam00000001480086b8)))
      goto code_r0x0001431ac86a;
      uVar16 = uVar16 + 1;
    } while (uVar12 != uVar16);
    uVar16 = uVar12;
  }
code_r0x0001431ac86a:
  lVar13 = (ulonglong)(uRam00000001480086b0 & 0xfffffff) * 0x1110;
  uVar7 = (ulonglong)((uVar16 & 0xf) * 0x110);
  lVar6 = (ulonglong)(uVar16 >> 4) * 0x1110;
  if (lVar6 + uVar7 != lVar13) {
    lVar6 = lVar6 + 0x10 + uVar7;
    do {
      lVar1 = lVar8 + 0x10 + lVar6;
      puVar2 = (undefined8 *)(lVar8 + 8 + lVar6);
      if (*(char *)(lVar1 + 0x78) != '\0') {
        FUN_145a89bf0(auStack_108);
        FUN_140107cf0(auStack_108,lVar1,0);
        *puVar2 = 0;
      }
      FUN_145a89b70(lVar6 + lVar8 + 0x90,lVar1);
      if ((*(char *)(lVar6 + lVar8 + 0x88) != '\0') &&
         (pcVar3 = (char *)*puVar2, pcVar3 != (char *)0x0)) {
        uVar7 = (ulonglong)*(ushort *)(pcVar3 + 0x10);
        if (*pcVar3 == '\0') {
          if (uVar7 != 0) {
            piVar9 = *(int **)(pcVar3 + 8);
            lVar6 = 0;
            do {
              if (*(int *)((longlong)piVar9 + lVar6) == -0x1b20b92b) goto code_r0x0001431ac97e;
              lVar6 = lVar6 + 0x28;
            } while ((ulonglong)((uint)*(ushort *)(pcVar3 + 0x10) * 8) * 5 != lVar6);
          }
        }
        else if (uVar7 != 0) {
          piVar9 = *(int **)(pcVar3 + 8);
          piVar11 = piVar9;
          uVar15 = uVar7;
          do {
            uVar14 = uVar15 >> 1;
            piVar10 = piVar11 + uVar14 * 10 + 10;
            uVar15 = ~uVar14 + uVar15;
            if (0xe4df46d4 < (uint)piVar10[-10]) {
              piVar10 = piVar11;
              uVar15 = uVar14;
            }
            piVar11 = piVar10;
          } while (0 < (longlong)uVar15);
          if ((piVar10 != piVar9 + uVar7 * 10) && (*piVar10 == -0x1b20b92b)) {
code_r0x0001431ac97e:
            if (piRam00000001480086c8 == (int *)0x0) {
              if (uVar7 != 0) {
                piVar11 = piVar9;
                uVar15 = uVar7;
                do {
                  uVar14 = uVar15 >> 1;
                  piRam00000001480086c8 = piVar11 + uVar14 * 10 + 10;
                  uVar15 = ~uVar14 + uVar15;
                  if (0xe4df46d4 < (uint)piRam00000001480086c8[-10]) {
                    piRam00000001480086c8 = piVar11;
                    uVar15 = uVar14;
                  }
                  piVar11 = piRam00000001480086c8;
                } while (0 < (longlong)uVar15);
                if ((piRam00000001480086c8 != piVar9 + uVar7 * 10) &&
                   (*piRam00000001480086c8 == -0x1b20b92b)) {
                  piRam00000001480086c8 = piRam00000001480086c8 + 2;
                  goto code_r0x0001431aca1f;
                }
              }
              piRam00000001480086c8 = (int *)0x0;
            }
          }
        }
      }
code_r0x0001431aca1f:
      uVar4 = uVar12;
      if (uVar16 != uVar12) {
        do {
          while( true ) {
            uVar16 = uVar16 + 1;
            if (uVar12 <= uVar16) break;
            uVar4 = uVar16;
            if (!SBORROW1('\0',*(char *)((ulonglong)(uVar16 & 0xf) +
                                        (ulonglong)(uVar16 >> 4) * 0x1110 + lVar8)))
            goto code_r0x0001431aca54;
          }
        } while (uVar16 != uVar12);
        uVar4 = uVar12;
      }
code_r0x0001431aca54:
      uVar16 = uVar4;
      lVar6 = (ulonglong)(uVar16 >> 4) * 0x1110 + 0x10 + (ulonglong)((uVar16 & 0xf) * 0x110);
    } while (lVar6 != lVar13 + 0x10);
  }
  lVar8 = lRam000000014abcd238;
  InitializeGameStringFromBytes(&GStack_88,(char *)0x0,0);
  uStack_68 = 0;
  uStack_70 = 0;
  uStack_6b = 0;
  uStack_63 = 1;
  uStack_5f = 1;
  uStack_5c = 0;
  uStack_50 = 0;
  auStack_108 = ZEXT1232(ZEXT812(0)) << 0x20;
  auStack_c8 = ZEXT1232(ZEXT812(0)) << 0x20;
  uStack_78 = 0xffffffff00000171;
  iVar5 = *(int *)(lVar8 + 4) + 1;
  lVar6 = -0xc0;
  do {
    iVar5 = iVar5 + -1;
    if (iVar5 == 0) {
      lVar13 = lVar8 + 0x60;
      goto code_r0x0001431acb13;
    }
    lVar13 = lVar6 + 0xc0;
    piVar9 = (int *)(*(longlong *)(lVar8 + 8) + 0x150 + lVar6);
    lVar6 = lVar13;
  } while (*piVar9 != 0x171);
  lVar13 = *(longlong *)(lVar8 + 8) + lVar13;
code_r0x0001431acb13:
  auStack_e8 = auStack_108;
  auStack_a8 = auStack_c8;
  ReleaseGameString(&GStack_88);
  if (*(int *)(lVar13 + 0x94) != -1) {
    FUN_1431a3150(lVar13);
  }
  FUN_1431acc40();
  lVar8 = lRam00000001480086c0;
  if (lRam00000001480086c0 != 0) {
    FUN_141741e60(lRam00000001480086c0);
    FreeGameMemory(lVar8,0x38);
    lRam00000001480086c0 = 0;
  }
  if ((piRam00000001480086c8 != (int *)0x0) && (iRam00000001480086b4 != 0)) {
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      FUN_1455db994();
    }
    auStack_108._0_4_ = 1;
    uRam0000000148007d98 = 1;
    lVar8 = AllocateGameMemory16(0x38);
    if (lVar8 != 0) {
      FUN_14525fbb0(&uStack_110);
      FUN_1417aefb0(lVar8,0xe4df46d5,2,0,auStack_108,0,uStack_110);
    }
    uRam0000000148007d98 = 0;
    lRam00000001480086c0 = lVar8;
  }
  FUN_141be67e0(0x1480086d0,0x3c8f4f92,5,1,0xffff);
  return;
}

