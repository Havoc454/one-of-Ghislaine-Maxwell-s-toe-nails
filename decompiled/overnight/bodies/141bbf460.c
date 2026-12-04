/* 141bbf460 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_141bbf470(longlong param_1,undefined8 param_2)

{
  ulonglong *puVar1;
  int *piVar2;
  longlong *plVar3;
  longlong *plVar4;
  undefined8 *puVar5;
  int iVar6;
  uint uVar7;
  undefined1 uVar8;
  ushort uVar9;
  undefined4 uVar10;
  undefined8 uVar11;
  char cVar12;
  char cVar13;
  longlong lVar14;
  longlong lVar15;
  ulonglong uVar16;
  longlong lVar17;
  ulonglong uVar18;
  undefined2 uVar19;
  longlong lVar20;
  undefined1 *puVar21;
  undefined1 *puVar22;
  undefined1 *puVar23;
  undefined1 *puVar24;
  short sVar25;
  uint uVar26;
  uint *puVar27;
  longlong lVar28;
  uint uVar29;
  char *pcVar30;
  ulonglong uVar31;
  longlong unaff_GS_OFFSET;
  bool bVar32;
  undefined8 uVar33;
  undefined8 extraout_XMM0_Qa;
  undefined1 auVar34 [16];
  undefined8 unaff_XMM6_Qa;
  undefined8 unaff_XMM6_Qb;
  undefined1 auVar35 [64];
  undefined8 auStack_68 [4];
  undefined8 uStack_48;
  
  uStack_48 = &UNK_141bbf486;
  lVar14 = FUN_145647140();
  lVar14 = -lVar14;
  puVar22 = (undefined1 *)((longlong)auStack_68 + lVar14 + 0x28);
  *(undefined8 *)((longlong)auStack_68 + lVar14 + 0x4ea8) = unaff_XMM6_Qa;
  *(undefined8 *)((longlong)auStack_68 + lVar14 + 0x4eb0) = unaff_XMM6_Qb;
  *(undefined8 *)((longlong)auStack_68 + lVar14 + 0x4e98) = param_2;
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    *(undefined **)((longlong)auStack_68 + lVar14) = &UNK_141bbf504;
    FUN_1455db994();
    puVar22 = (undefined1 *)((longlong)auStack_68 + lVar14 + 0x28);
    lVar15 = **(longlong **)(unaff_GS_OFFSET + 0x58);
    puVar23 = (undefined1 *)(lVar15 + 0x1384);
    cVar12 = *(char *)((*(longlong **)(unaff_GS_OFFSET + 0x58))[__tls_index] + 8);
    pcVar30 = (char *)(lVar15 + 0x12dc);
    *(undefined1 **)((longlong)auStack_68 + lVar14 + 0x4e48) = puVar23;
    *puVar23 = 1;
    LOCK();
    *(short *)(param_1 + 0x20ba8) = *(short *)(param_1 + 0x20ba8) + 1;
    UNLOCK();
    *pcVar30 = '\0';
    if (cVar12 == '\0') {
      *(undefined **)((longlong)auStack_68 + lVar14) = &UNK_141bbf55d;
      FUN_1455db994();
      puVar22 = (undefined1 *)((longlong)auStack_68 + lVar14 + 0x28);
      cVar12 = *(char *)(*(longlong *)
                          (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8);
    }
  }
  else {
    puVar23 = (undefined1 *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1384);
    pcVar30 = (char *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x12dc);
    cVar12 = '\x01';
    *(undefined1 **)((longlong)auStack_68 + lVar14 + 0x4e48) = puVar23;
    *puVar23 = 1;
    LOCK();
    *(short *)(param_1 + 0x20ba8) = *(short *)(param_1 + 0x20ba8) + 1;
    UNLOCK();
    *pcVar30 = '\0';
  }
  lVar15 = **(longlong **)(unaff_GS_OFFSET + 0x58);
  *(undefined8 *)((longlong)auStack_68 + lVar14 + 0x28) = 0x80;
  *(undefined8 *)((longlong)auStack_68 + lVar14 + 0x3430) = 0x40;
  *(undefined8 *)((longlong)auStack_68 + lVar14 + 0x4c38) = 0x40;
  *(undefined1 *)(lVar15 + 5000) = 1;
  if (cVar12 == '\0') {
    *(undefined **)(puVar22 + -0x28) = &UNK_141bbf5b6;
    FUN_1455db994();
  }
  lVar17 = *(longlong *)((longlong)auStack_68 + lVar14 + 0x4e98);
  lVar20 = **(longlong **)(unaff_GS_OFFSET + 0x58);
  *(longlong *)(lVar20 + 0x1378) = (longlong)auStack_68 + lVar14 + 0x28;
  lVar17 = *(longlong *)(lVar17 + 0x48);
  if (lVar17 != 0) {
    auVar34 = vcvtps2ph_f16c(SUB6416(ZEXT464(0x3f800000),0),3);
    do {
      *(undefined **)(puVar22 + -0x28) = &UNK_141bbf609;
      FUN_144bb2730(param_1,lVar17,auVar34._0_4_ & 0xffff);
      lVar17 = *(longlong *)(lVar17 + 0x60);
    } while (lVar17 != 0);
  }
  puVar5 = (undefined8 *)(lVar20 + 0x1378);
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    *(undefined **)(puVar22 + -0x28) = &UNK_141bbf653;
    FUN_1455db994();
    lVar17 = *(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8);
    *puVar5 = 0;
    if (*(char *)(lVar17 + 8) == '\0') {
      *(undefined **)(puVar22 + -0x28) = &UNK_141bbf683;
      FUN_1455db994();
    }
  }
  else {
    *puVar5 = 0;
  }
  cVar12 = *pcVar30;
  *(undefined1 *)(lVar15 + 5000) = 0;
  *pcVar30 = '\0';
  LOCK();
  piVar2 = (int *)(param_1 + 0x2a98);
  iVar6 = *piVar2;
  *piVar2 = *piVar2 + -1;
  UNLOCK();
  uVar26 = iVar6 - 1;
  if ((char)uVar26 == '\0') {
    if ((uVar26 & 0xff0000) == 0) {
      if ((uVar26 & 0xff00) != 0) {
        uVar26 = *(uint *)(param_1 + 0x2a98);
        do {
          LOCK();
          uVar29 = *(uint *)(param_1 + 0x2a98);
          bVar32 = uVar26 == uVar29;
          if (bVar32) {
            *(uint *)(param_1 + 0x2a98) = uVar26 & 0xffff00ff;
          }
          else {
            uVar26 = uVar29;
          }
          UNLOCK();
        } while (!bVar32);
        uVar26 = uVar26 >> 8 & 0xff;
        if (uVar26 != 0) {
          lVar15 = *(longlong *)(param_1 + 0x2aa0);
          plVar3 = (longlong *)((longlong)auStack_68 + lVar14 + 0x4e58);
          plVar4 = (longlong *)(param_1 + 0x2aa0);
          *plVar3 = lVar15;
          while( true ) {
            while (lVar15 < 0) {
              *(undefined **)(puVar22 + -0x28) = &UNK_141bc0079;
              cVar13 = FUN_1400062d0(plVar4,uVar26,plVar3);
              if (cVar13 != '\0') goto code_r0x000141bbf6aa;
              lVar15 = *(longlong *)((longlong)auStack_68 + lVar14 + 0x4e58);
            }
            LOCK();
            if (lVar15 == *plVar4) {
              *plVar4 = lVar15 + ((ulonglong)uVar26 << 0x20);
            }
            else {
              lVar15 = *plVar4;
            }
            UNLOCK();
            if (*(longlong *)((longlong)auStack_68 + lVar14 + 0x4e58) == lVar15) break;
            *(longlong *)((longlong)auStack_68 + lVar14 + 0x4e58) = lVar15;
          }
        }
      }
    }
    else {
      plVar3 = (longlong *)(param_1 + 0x2aa8);
      do {
        if ((uVar26 & 0xff0000) == 0) break;
        LOCK();
        uVar29 = *(uint *)(param_1 + 0x2a98);
        bVar32 = uVar26 == uVar29;
        if (bVar32) {
          *(uint *)(param_1 + 0x2a98) = uVar26 - 0x10000;
          uVar29 = uVar26;
        }
        else {
        }
        UNLOCK();
        if (bVar32) {
          lVar15 = *plVar3;
          do {
            *(longlong *)((longlong)auStack_68 + lVar14 + 0x4e58) = lVar15;
            while (lVar15 < 0) {
              *(undefined **)(puVar22 + -0x28) = &UNK_141bbfec2;
              cVar13 = FUN_1400062d0(plVar3,1,(longlong)auStack_68 + lVar14 + 0x4e58);
              if (cVar13 != '\0') goto code_r0x000141bbfee9;
              lVar15 = *(longlong *)((longlong)auStack_68 + lVar14 + 0x4e58);
            }
            LOCK();
            if (lVar15 == *plVar3) {
              *plVar3 = lVar15 + 0x100000000;
            }
            else {
              lVar15 = *plVar3;
            }
            UNLOCK();
          } while (*(longlong *)((longlong)auStack_68 + lVar14 + 0x4e58) != lVar15);
        }
        else {
          uVar26 = uVar29;
        }
code_r0x000141bbfee9:
      } while (!bVar32);
    }
  }
code_r0x000141bbf6aa:
  LOCK();
  *(short *)(param_1 + 0x20ba8) = *(short *)(param_1 + 0x20ba8) + -1;
  UNLOCK();
  puVar27 = *(uint **)((longlong)auStack_68 + lVar14 + 0x4e98);
  if (cVar12 != '\0') {
    *(longlong *)((longlong)auStack_68 + lVar14 + 0x4e40) = param_1;
    *(longlong *)((longlong)auStack_68 + lVar14 + 0x4e50) = _DAT_14abbf348 + 0x14180;
    *(undefined **)(puVar22 + -0x28) = &UNK_141bbf6f1;
    cVar12 = (*pcRam000000014a95de50)(0x14a95de38,0x3425df46,1);
    *(char *)((longlong)auStack_68 + lVar14 + 0x4ea7) = cVar12;
    if (cVar12 != '\0') {
      *(undefined **)(puVar22 + -0x28) = &UNK_141bbf70f;
      FUN_1400716e0(0x14a95dee8);
    }
    if (*puVar27 != 0) {
      uVar31 = 0;
      *(byte *)((longlong)auStack_68 + lVar14 + 0x4e90) =
           *(byte *)((longlong)auStack_68 + lVar14 + 0x4ea7) ^ 1;
      do {
        lVar15 = *(longlong *)(*(longlong *)(puVar27 + 8) + uVar31 * 8);
        if (*(char *)(lVar15 + 0x5a) == '\0') {
          uVar33 = *(undefined8 *)(lVar15 + 0x28);
          uVar11 = *(undefined8 *)((longlong)auStack_68 + lVar14 + 0x4e50);
          uVar8 = *(undefined1 *)((longlong)auStack_68 + lVar14 + 0x4e90);
          *(undefined **)(puVar22 + -0x28) = &UNK_141bbf76e;
          lVar15 = FUN_140799360(uVar11,uVar33,uVar8);
          if (lVar15 != 0) {
            puVar27 = (uint *)(lVar15 + 0x30);
            if (*(char *)((longlong)auStack_68 + lVar14 + 0x4ea7) != '\0') {
              puVar1 = (ulonglong *)(lVar15 + 0x40);
              uVar26 = *(uint *)(lVar15 + 0x30);
              do {
                while (uVar29 = uVar26, (uVar29 & 0x10000ff) != 0) {
                  LOCK();
                  uVar7 = *puVar27;
                  if (uVar29 == uVar7) {
                    *puVar27 = uVar29 + 0x10000;
                    uVar26 = uVar29;
                  }
                  else {
                    uVar26 = uVar7;
                  }
                  UNLOCK();
                  if (uVar29 == uVar7) {
                    uVar26 = (uint)(*puVar1 >> 7) & 0xffffff;
                    uVar18 = *puVar1;
                    if ((*puVar1 >> 7 & 0xffffff) != 0) {
                      do {
                        if ((longlong)uVar18 < 0x100000000) {
                          uVar16 = *puVar1;
                        }
                        else {
                          LOCK();
                          if (uVar18 == *puVar1) {
                            *puVar1 = uVar18 - 0x100000000;
                            uVar16 = uVar18;
                          }
                          else {
                            uVar16 = *puVar1;
                          }
                          UNLOCK();
                          if (uVar18 == uVar16) goto code_r0x000141bbf843;
                        }
                        uVar26 = uVar26 - 1;
                        uVar18 = uVar16;
                      } while (uVar26 != 0);
                    }
                    uVar18 = *puVar1;
                    do {
                      *(ulonglong *)((longlong)auStack_68 + lVar14 + 0x4e58) = uVar18;
                      while ((longlong)uVar18 < 0x100000000) {
                        *(undefined **)(puVar22 + -0x28) = &UNK_141bbf820;
                        cVar12 = FUN_140006180(puVar1,1,(longlong)auStack_68 + lVar14 + 0x4e58);
                        if (cVar12 != '\0') goto code_r0x000141bbf843;
                        uVar18 = *(ulonglong *)((longlong)auStack_68 + lVar14 + 0x4e58);
                      }
                      LOCK();
                      if (uVar18 == *puVar1) {
                        *puVar1 = uVar18 - 0x100000000;
                      }
                      else {
                        uVar18 = *puVar1;
                      }
                      UNLOCK();
                    } while (*(ulonglong *)((longlong)auStack_68 + lVar14 + 0x4e58) != uVar18);
code_r0x000141bbf843:
                    uVar26 = uVar29;
                  }
                }
                LOCK();
                uVar26 = *puVar27;
                bVar32 = uVar29 == uVar26;
                if (bVar32) {
                  *puVar27 = uVar29 | 0x1000000;
                }
                else {
                  uVar29 = uVar26;
                }
                UNLOCK();
                uVar26 = uVar29;
              } while (!bVar32);
            }
            *(undefined **)(puVar22 + -0x28) = &UNK_141bbf85a;
            FUN_1453c7030(lVar15 + 8);
            uVar8 = *(undefined1 *)((longlong)auStack_68 + lVar14 + 0x4ea7);
            *(undefined **)(puVar22 + -0x28) = &UNK_141bbf868;
            FUN_14268d440(puVar27,uVar8);
            puVar27 = *(uint **)((longlong)auStack_68 + lVar14 + 0x4e98);
          }
        }
        uVar31 = uVar31 + 1;
      } while (uVar31 < *puVar27);
    }
    if (puVar27[2] != 0) {
      uVar31 = 0;
      *(byte *)((longlong)auStack_68 + lVar14 + 0x4e90) =
           *(byte *)((longlong)auStack_68 + lVar14 + 0x4ea7) ^ 1;
      do {
        if (*(char *)(*(longlong *)(puVar27 + 0x10) + 0x5a + uVar31 * 0x60) == '\0') {
          uVar33 = *(undefined8 *)(*(longlong *)(puVar27 + 0x10) + uVar31 * 0x60 + 0x28);
          uVar11 = *(undefined8 *)((longlong)auStack_68 + lVar14 + 0x4e50);
          uVar8 = *(undefined1 *)((longlong)auStack_68 + lVar14 + 0x4e90);
          *(undefined **)(puVar22 + -0x28) = &UNK_141bbf8db;
          lVar15 = FUN_140799360(uVar11,uVar33,uVar8);
          if (lVar15 != 0) {
            puVar27 = (uint *)(lVar15 + 0x30);
            if (*(char *)((longlong)auStack_68 + lVar14 + 0x4ea7) != '\0') {
              puVar1 = (ulonglong *)(lVar15 + 0x40);
              uVar26 = *(uint *)(lVar15 + 0x30);
              do {
                while (uVar29 = uVar26, (uVar29 & 0x10000ff) != 0) {
                  LOCK();
                  uVar7 = *puVar27;
                  if (uVar29 == uVar7) {
                    *puVar27 = uVar29 + 0x10000;
                    uVar26 = uVar29;
                  }
                  else {
                    uVar26 = uVar7;
                  }
                  UNLOCK();
                  if (uVar29 == uVar7) {
                    uVar26 = (uint)(*puVar1 >> 7) & 0xffffff;
                    uVar18 = *puVar1;
                    if ((*puVar1 >> 7 & 0xffffff) != 0) {
                      do {
                        if ((longlong)uVar18 < 0x100000000) {
                          uVar16 = *puVar1;
                        }
                        else {
                          LOCK();
                          if (uVar18 == *puVar1) {
                            *puVar1 = uVar18 - 0x100000000;
                            uVar16 = uVar18;
                          }
                          else {
                            uVar16 = *puVar1;
                          }
                          UNLOCK();
                          if (uVar18 == uVar16) goto code_r0x000141bbf9b0;
                        }
                        uVar26 = uVar26 - 1;
                        uVar18 = uVar16;
                      } while (uVar26 != 0);
                    }
                    uVar18 = *puVar1;
                    do {
                      *(ulonglong *)((longlong)auStack_68 + lVar14 + 0x4e58) = uVar18;
                      while ((longlong)uVar18 < 0x100000000) {
                        *(undefined **)(puVar22 + -0x28) = &UNK_141bbf98d;
                        cVar12 = FUN_140006180(puVar1,1,(longlong)auStack_68 + lVar14 + 0x4e58);
                        if (cVar12 != '\0') goto code_r0x000141bbf9b0;
                        uVar18 = *(ulonglong *)((longlong)auStack_68 + lVar14 + 0x4e58);
                      }
                      LOCK();
                      if (uVar18 == *puVar1) {
                        *puVar1 = uVar18 - 0x100000000;
                      }
                      else {
                        uVar18 = *puVar1;
                      }
                      UNLOCK();
                    } while (*(ulonglong *)((longlong)auStack_68 + lVar14 + 0x4e58) != uVar18);
code_r0x000141bbf9b0:
                    uVar26 = uVar29;
                  }
                }
                LOCK();
                uVar26 = *puVar27;
                bVar32 = uVar29 == uVar26;
                if (bVar32) {
                  *puVar27 = uVar29 | 0x1000000;
                }
                else {
                  uVar29 = uVar26;
                }
                UNLOCK();
                uVar26 = uVar29;
              } while (!bVar32);
            }
            *(undefined **)(puVar22 + -0x28) = &UNK_141bbf9c7;
            FUN_1453c7030(lVar15 + 8);
            uVar8 = *(undefined1 *)((longlong)auStack_68 + lVar14 + 0x4ea7);
            *(undefined **)(puVar22 + -0x28) = &UNK_141bbf9d5;
            FUN_14268d440(puVar27,uVar8);
            puVar27 = *(uint **)((longlong)auStack_68 + lVar14 + 0x4e98);
          }
        }
        uVar31 = uVar31 + 1;
      } while (uVar31 < puVar27[2]);
    }
    uVar31 = (ulonglong)*(uint *)((longlong)auStack_68 + lVar14 + 0x2c);
    if (uVar31 != 0) {
      lVar15 = (longlong)auStack_68 + lVar14 + 0x30;
      *(ulonglong *)((longlong)auStack_68 + lVar14 + 0x4e90) =
           (longlong)auStack_68 + uVar31 * 0x68 + lVar14 + 0x30;
      *(byte *)((longlong)auStack_68 + lVar14 + 0x4ea6) =
           *(byte *)((longlong)auStack_68 + lVar14 + 0x4ea7) ^ 1;
      do {
        uVar33 = *(undefined8 *)(lVar15 + 0x28);
        uVar11 = *(undefined8 *)((longlong)auStack_68 + lVar14 + 0x4e50);
        uVar8 = *(undefined1 *)((longlong)auStack_68 + lVar14 + 0x4ea6);
        *(undefined **)(puVar22 + -0x28) = &UNK_141bbfa43;
        lVar17 = FUN_140799360(uVar11,uVar33,uVar8);
        if (lVar17 != 0) {
          puVar27 = (uint *)(lVar17 + 0x30);
          if (*(char *)((longlong)auStack_68 + lVar14 + 0x4ea7) != '\0') {
            puVar1 = (ulonglong *)(lVar17 + 0x40);
            uVar26 = *(uint *)(lVar17 + 0x30);
            do {
              while (uVar29 = uVar26, (uVar29 & 0x10000ff) != 0) {
                LOCK();
                uVar7 = *puVar27;
                if (uVar29 == uVar7) {
                  *puVar27 = uVar29 + 0x10000;
                  uVar26 = uVar29;
                }
                else {
                  uVar26 = uVar7;
                }
                UNLOCK();
                if (uVar29 == uVar7) {
                  uVar26 = (uint)(*puVar1 >> 7) & 0xffffff;
                  uVar31 = *puVar1;
                  if ((*puVar1 >> 7 & 0xffffff) != 0) {
                    do {
                      if ((longlong)uVar31 < 0x100000000) {
                        uVar18 = *puVar1;
                      }
                      else {
                        LOCK();
                        if (uVar31 == *puVar1) {
                          *puVar1 = uVar31 - 0x100000000;
                          uVar18 = uVar31;
                        }
                        else {
                          uVar18 = *puVar1;
                        }
                        UNLOCK();
                        if (uVar31 == uVar18) goto code_r0x000141bbfb1b;
                      }
                      uVar26 = uVar26 - 1;
                      uVar31 = uVar18;
                    } while (uVar26 != 0);
                  }
                  uVar31 = *puVar1;
                  do {
                    *(ulonglong *)((longlong)auStack_68 + lVar14 + 0x4e58) = uVar31;
                    while ((longlong)uVar31 < 0x100000000) {
                      *(undefined **)(puVar22 + -0x28) = &UNK_141bbfaf8;
                      cVar12 = FUN_140006180(puVar1,1,(longlong)auStack_68 + lVar14 + 0x4e58);
                      if (cVar12 != '\0') goto code_r0x000141bbfb1b;
                      uVar31 = *(ulonglong *)((longlong)auStack_68 + lVar14 + 0x4e58);
                    }
                    LOCK();
                    if (uVar31 == *puVar1) {
                      *puVar1 = uVar31 - 0x100000000;
                    }
                    else {
                      uVar31 = *puVar1;
                    }
                    UNLOCK();
                  } while (*(ulonglong *)((longlong)auStack_68 + lVar14 + 0x4e58) != uVar31);
code_r0x000141bbfb1b:
                  uVar26 = uVar29;
                }
              }
              LOCK();
              uVar26 = *puVar27;
              bVar32 = uVar29 == uVar26;
              if (bVar32) {
                *puVar27 = uVar29 | 0x1000000;
              }
              else {
                uVar29 = uVar26;
              }
              UNLOCK();
              uVar26 = uVar29;
            } while (!bVar32);
          }
          *(undefined **)(puVar22 + -0x28) = &UNK_141bbfb33;
          FUN_1453c7030(lVar17 + 8);
          uVar8 = *(undefined1 *)((longlong)auStack_68 + lVar14 + 0x4ea7);
          *(undefined **)(puVar22 + -0x28) = &UNK_141bbfb41;
          FUN_14268d440(puVar27,uVar8);
        }
        lVar15 = lVar15 + 0x68;
      } while (lVar15 != *(longlong *)((longlong)auStack_68 + lVar14 + 0x4e90));
    }
    lVar17 = lRam000000014a95df00;
    lVar15 = *(longlong *)((longlong)auStack_68 + lVar14 + 0x4e98);
    param_1 = *(longlong *)((longlong)auStack_68 + lVar14 + 0x4e40);
    if (*(char *)((longlong)auStack_68 + lVar14 + 0x4ea7) != '\0') {
      if (*(char *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1440) == '\x01') {
        lVar20 = *(longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1438);
      }
      else {
        lVar28 = **(longlong **)(unaff_GS_OFFSET + 0x58);
        *(undefined1 *)(lVar28 + 0x1440) = 1;
        *(undefined **)(puVar22 + -0x28) = &UNK_141bc00aa;
        lVar20 = GetCurrentThreadIdWrapper();
        *(longlong *)(lVar28 + 0x1438) = lVar20;
      }
      if (lVar20 != lVar17) {
        *(undefined **)(puVar22 + -0x28) = &UNK_141bbfbb5;
        FUN_1402c59f0(0x14a95dee8);
      }
    }
    sVar25 = *(short *)(lVar15 + 0x7e);
    if ((sVar25 != 0) && (uVar26 = *(uint *)(param_1 + 0x1254), uVar26 != 0)) {
      uVar29 = 0;
      auVar35 = ZEXT864(0);
      do {
        uVar31 = (ulonglong)((uVar29 & 0xffff) * 0x90);
        if (*(short *)(*(longlong *)(param_1 + 0x1260) + 0x7c + uVar31) != 0) {
          lVar20 = *(longlong *)(param_1 + 0x1260) + uVar31;
          lVar17 = *(longlong *)(*(longlong *)(param_1 + 0x10) + 0x48);
          uVar31 = (ulonglong)*(ushort *)(lVar20 + 0x74);
          uVar18 = (ulonglong)*(uint *)(lVar17 + uVar31 * 0x40 + 0x24);
          if (uVar18 != 0) {
            lVar28 = 0;
            do {
              if (*(short *)(*(longlong *)(lVar17 + (uVar31 * 8 + 5) * 8) + lVar28) ==
                  *(short *)(lVar15 + 0x74)) {
                *(undefined1 (*) [16])((longlong)auStack_68 + lVar14 + 0x4e58) = auVar35._0_16_;
                puVar22[-8] = 1;
                puVar22[-0x10] = 0;
                *(undefined **)(puVar22 + -0x38) = &UNK_141bbfc68;
                FUN_144bb2d60(param_1,lVar20,(longlong)auStack_68 + lVar14 + 0x28);
                sVar25 = sVar25 + -1;
                LOCK();
                *(undefined4 *)((longlong)auStack_68 + lVar14 + 0x4e5c) = 0;
                UNLOCK();
                break;
              }
              lVar28 = lVar28 + 2;
            } while (uVar18 * 2 != lVar28);
          }
          if (sVar25 == 0) break;
          uVar26 = *(uint *)(param_1 + 0x1254);
        }
        uVar29 = uVar29 + 1;
      } while ((uVar29 & 0xffff) < uVar26);
    }
  }
  uVar31 = (ulonglong)*(uint *)((longlong)auStack_68 + lVar14 + 0x4c3c);
  if (uVar31 != 0) {
    lVar15 = *(longlong *)((longlong)auStack_68 + lVar14 + 0x4e98);
    lVar17 = 0;
    do {
      uVar18 = *(ulonglong *)((longlong)auStack_68 + lVar17 + lVar14 + 0x4c40);
      uVar16 = (ulonglong)(((uint)uVar18 & 0xffff) << 4);
      if ((*(short *)(*(longlong *)(_DAT_14abbf348 + 0x28) + 8 + uVar16) == (short)(uVar18 >> 0x10))
         && (lVar20 = *(longlong *)(*(longlong *)(_DAT_14abbf348 + 0x28) + uVar16), lVar20 != 0)) {
        uVar19 = *(undefined2 *)(*(longlong *)((longlong)auStack_68 + lVar14 + 0x4e98) + 0x74);
        uVar33 = *(undefined8 *)(param_1 + 0x10);
        uVar10 = *(undefined4 *)(lVar20 + 0x10);
        uVar8 = *(undefined1 *)(lVar20 + 0x1c);
        *(undefined **)(puVar22 + -0x28) = &UNK_141bbfd18;
        cVar12 = FUN_141cf0730(uVar33,uVar19,uVar10,uVar8);
        if (cVar12 != '\0') {
          uVar19 = *(undefined2 *)(lVar15 + 0x72);
          *(undefined **)(puVar22 + -0x28) = &UNK_141bbfd32;
          FUN_1444561c0(lVar20,uVar19);
          if (*(short *)(lVar15 + 0x7e) != 0) {
            *(byte *)(lVar20 + 0x1f) = *(byte *)(lVar20 + 0x1f) | 2;
          }
          if (cRam000000014a95dea8 != '\x01') goto code_r0x000141bbfd7b;
          *(undefined **)(puVar22 + -0x28) = &UNK_141bbfd58;
          FUN_1450f12d0(lVar20);
        }
        if (cRam000000014a95dea8 == '\x01') {
          *(undefined **)(puVar22 + -0x28) = &UNK_141bbfd77;
          FUN_140239ef0(lVar20,(uVar18 & 0x100000000) != 0);
        }
      }
code_r0x000141bbfd7b:
      lVar17 = lVar17 + 8;
    } while (uVar31 * 8 != lVar17);
  }
  lVar15 = *(longlong *)((longlong)auStack_68 + lVar14 + 0x4e98);
  if (*(int *)(lVar15 + 0x10) != 0) {
    *(undefined **)(puVar22 + -0x28) = &UNK_141bbfdae;
    cVar12 = (*pcRam000000014a95de50)(0x14a95de38,0x5892dae3,1);
    if (cVar12 != '\0') {
      *(undefined1 *)
       (*(longlong *)(*(longlong *)(param_1 + 0x10) + 0x48) + 0x3e +
       (ulonglong)*(ushort *)(lVar15 + 0x74) * 0x40) = 1;
    }
  }
  uVar9 = *(ushort *)(lVar15 + 0x74);
  lVar17 = *(longlong *)(*(longlong *)(param_1 + 0x10) + 0x48);
  *(undefined **)(puVar22 + -0x28) = &UNK_141bbfde2;
  uVar33 = FUN_14553e5c0((ulonglong)uVar9 * 0x40 + lVar17);
  uVar31 = (ulonglong)*(ushort *)(_DAT_14abbf348 + 0x1a);
  if (*(short *)(_DAT_14abbf348 + 0x10) == -1) {
    puVar21 = (undefined1 *)0x0;
    puVar23 = puVar22;
  }
  else {
    *(undefined **)(puVar22 + -8) = &UNK_141bbfe10;
    lVar17 = FUN_145647140();
    puVar23 = puVar22 + -lVar17;
    puVar21 = puVar22 + -lVar17;
    uVar33 = extraout_XMM0_Qa;
  }
  if ((int)uVar31 == 0) {
    puVar24 = puVar23 + -0x30;
    *(undefined2 *)(puVar23 + -0x10) = 0;
    puVar21 = (undefined1 *)0x0;
  }
  else {
    *(undefined **)(puVar23 + -8) = &UNK_141bbfe2d;
    lVar17 = FUN_145647140(uVar33,puVar21);
    uVar19 = (undefined2)uVar31;
    lVar17 = -lVar17;
    *(undefined **)(puVar23 + lVar17 + -8) = &UNK_141bbfe3d;
    lVar20 = FUN_145647140();
    lVar20 = -lVar20;
    puVar21 = puVar23 + lVar20 + lVar17;
    puVar24 = puVar23 + lVar20 + lVar17 + -0x30;
    *(undefined2 *)(puVar23 + lVar20 + lVar17 + -0x10) = uVar19;
  }
  *(undefined **)(puVar24 + -8) = &UNK_141bbff12;
  FUN_14527dee0((longlong)auStack_68 + lVar14 + 0x4e58);
  lVar17 = (longlong)auStack_68 + lVar14 + 0x4e58;
  *(undefined1 **)((longlong)auStack_68 + lVar14 + 0x4e88) = puVar21;
  uVar19 = *(undefined2 *)(lVar15 + 0x74);
  uVar33 = *(undefined8 *)(*(longlong *)(param_1 + 0x10) + 0x48);
  *(undefined **)(puVar24 + 8) = &UNK_141bbff39;
  FUN_144f5e350(uVar33,uVar19,lVar17);
  *(undefined **)(puVar24 + 8) = &UNK_141bbff44;
  FUN_1454c3b40(lVar15,lVar17);
  if ((*(char *)((longlong)auStack_68 + lVar14 + 0x4e80) == '\x01') &&
     (*(longlong *)((longlong)auStack_68 + lVar14 + 0x4e88) != 0)) {
    *(undefined **)(puVar24 + 8) = &UNK_141bbff63;
    FreeGameMemory();
  }
  *(undefined **)(puVar24 + 8) = &UNK_141bbff77;
  FUN_14527df60((longlong)auStack_68 + lVar14 + 0x4e58);
  *(undefined **)(puVar24 + 8) = &UNK_141bbff82;
  cVar12 = FUN_14517ba70(param_1,lVar15);
  if (cVar12 != '\0') {
    *(undefined **)(puVar24 + 8) = &UNK_141bbff99;
    FUN_140322b60(param_1,lVar15);
  }
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    *(undefined **)(puVar24 + 8) = &UNK_141bbffc2;
    FUN_1455db994();
  }
  **(undefined1 **)((longlong)auStack_68 + lVar14 + 0x4e48) = 0;
  return;
}

