/* 142cbbd80 | Ghidra decompilation */

void FUN_142cbbd80(undefined8 param_1,uint *param_2)

{
  longlong lVar1;
  longlong lVar2;
  undefined4 *puVar3;
  uint uVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  longlong *plVar8;
  longlong lVar9;
  longlong lVar10;
  longlong lVar11;
  longlong lVar12;
  longlong lVar13;
  longlong *plVar14;
  longlong lVar15;
  longlong lVar16;
  longlong lVar17;
  
  lVar12 = *(longlong *)(param_2 + 0x16);
  uVar4 = param_2[0x14];
  if ((ulonglong)uVar4 != 0) {
    lVar13 = 0;
    do {
      if (!SBORROW1('\0',*(char *)(lVar12 + lVar13))) {
        *(undefined1 *)(lVar12 + lVar13) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar12 + 1 + lVar13))) {
        *(undefined1 *)(lVar12 + 1 + lVar13) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar12 + 2 + lVar13))) {
        *(undefined1 *)(lVar12 + 2 + lVar13) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar12 + 3 + lVar13))) {
        *(undefined1 *)(lVar12 + 3 + lVar13) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar12 + 4 + lVar13))) {
        *(undefined1 *)(lVar12 + 4 + lVar13) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar12 + 5 + lVar13))) {
        *(undefined1 *)(lVar12 + 5 + lVar13) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar12 + 6 + lVar13))) {
        *(undefined1 *)(lVar12 + 6 + lVar13) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar12 + 7 + lVar13))) {
        *(undefined1 *)(lVar12 + 7 + lVar13) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar12 + 8 + lVar13))) {
        *(undefined1 *)(lVar12 + 8 + lVar13) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar12 + 9 + lVar13))) {
        *(undefined1 *)(lVar12 + 9 + lVar13) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar12 + 10 + lVar13))) {
        *(undefined1 *)(lVar12 + 10 + lVar13) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar12 + 0xb + lVar13))) {
        *(undefined1 *)(lVar12 + 0xb + lVar13) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar12 + 0xc + lVar13))) {
        *(undefined1 *)(lVar12 + 0xc + lVar13) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar12 + 0xd + lVar13))) {
        *(undefined1 *)(lVar12 + 0xd + lVar13) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar12 + 0xe + lVar13))) {
        *(undefined1 *)(lVar12 + 0xe + lVar13) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar12 + 0xf + lVar13))) {
        *(undefined1 *)(lVar12 + 0xf + lVar13) = 0x80;
      }
      lVar13 = lVar13 + 0x350;
    } while ((ulonglong)uVar4 * 0x350 != lVar13);
    lVar12 = *(longlong *)(param_2 + 0x16);
  }
  param_2[0x15] = 0;
  if (lVar12 != 0) {
    FreeGameMemory();
  }
  param_2[0x14] = 0;
  param_2[0x16] = 0;
  param_2[0x17] = 0;
  lVar12 = *(longlong *)(param_2 + 0x12);
  if ((ulonglong)param_2[0x10] != 0) {
    plVar8 = (longlong *)(lVar12 + 0x50);
    lVar13 = (ulonglong)param_2[0x10] * 0xb10 + lVar12;
    do {
      lVar15 = 0;
      plVar14 = plVar8;
      do {
        if (!SBORROW1('\0',*(char *)(lVar12 + lVar15))) {
          *(undefined1 *)(lVar12 + lVar15) = 0x80;
          *(undefined4 *)((longlong)plVar14 + -4) = 0;
          if (*plVar14 != 0) {
            FreeGameMemory();
          }
          *(undefined4 *)(plVar14 + -1) = 0;
          *plVar14 = 0;
          *(undefined4 *)((longlong)plVar14 + -0x34) = 0;
          if (plVar14[-6] != 0) {
            FreeGameMemory();
          }
          *(undefined4 *)(plVar14 + -7) = 0;
          plVar14[-6] = 0;
        }
        lVar15 = lVar15 + 1;
        plVar14 = plVar14 + 0x16;
      } while (lVar15 != 0x10);
      lVar12 = lVar12 + 0xb10;
      plVar8 = plVar8 + 0x162;
    } while (lVar12 != lVar13);
    lVar12 = *(longlong *)(param_2 + 0x12);
  }
  param_2[0x11] = 0;
  if (lVar12 != 0) {
    FreeGameMemory(lVar12);
  }
  param_2[0x10] = 0;
  param_2[0x12] = 0;
  param_2[0x13] = 0;
  lVar12 = *(longlong *)(param_2 + 0xe);
  if ((ulonglong)param_2[0xc] != 0) {
    lVar13 = (ulonglong)param_2[0xc] * 400 + lVar12;
    do {
      lVar15 = 0;
      do {
        if (!SBORROW1('\0',*(char *)(lVar12 + lVar15))) {
          *(undefined1 *)(lVar12 + lVar15) = 0x80;
          lVar1 = lVar12 + 0x10 + lVar15 * 0x18;
          lVar10 = *(longlong *)(lVar1 + 0x10);
          if ((ulonglong)*(uint *)(lVar1 + 8) != 0) {
            lVar5 = (ulonglong)*(uint *)(lVar1 + 8) * 400 + lVar10;
            do {
              lVar7 = 0;
              do {
                if (!SBORROW1('\0',*(char *)(lVar10 + lVar7))) {
                  *(undefined1 *)(lVar10 + lVar7) = 0x80;
                  lVar2 = lVar10 + 0x10 + lVar7 * 0x18;
                  lVar16 = *(longlong *)(lVar2 + 0x10);
                  if ((ulonglong)*(uint *)(lVar2 + 8) != 0) {
                    lVar6 = (ulonglong)*(uint *)(lVar2 + 8) * 400 + lVar16;
                    do {
                      lVar9 = 0;
                      do {
                        if (!SBORROW1('\0',*(char *)(lVar16 + lVar9))) {
                          *(undefined1 *)(lVar16 + lVar9) = 0x80;
                          puVar3 = (undefined4 *)(lVar16 + 0x18 + lVar9 * 0x18);
                          lVar17 = *(longlong *)(puVar3 + 2);
                          uVar4 = puVar3[1];
                          if ((ulonglong)uVar4 != 0) {
                            lVar11 = 0;
                            do {
                              *(undefined4 *)(lVar17 + 4 + lVar11) = 0;
                              if (*(longlong *)(lVar17 + 8 + lVar11) != 0) {
                                FreeGameMemory();
                              }
                              *(undefined4 *)(lVar17 + lVar11) = 0;
                              *(undefined8 *)(lVar17 + 8 + lVar11) = 0;
                              lVar11 = lVar11 + 0x38;
                            } while ((ulonglong)uVar4 * 0x38 != lVar11);
                            lVar17 = *(longlong *)(puVar3 + 2);
                          }
                          puVar3[1] = 0;
                          if (lVar17 != 0) {
                            FreeGameMemory(lVar17);
                          }
                          *puVar3 = 0;
                          *(undefined8 *)(puVar3 + 2) = 0;
                        }
                        lVar9 = lVar9 + 1;
                      } while (lVar9 != 0x10);
                      lVar16 = lVar16 + 400;
                    } while (lVar16 != lVar6);
                    lVar16 = *(longlong *)(lVar2 + 0x10);
                  }
                  *(undefined4 *)(lVar2 + 0xc) = 0;
                  if (lVar16 != 0) {
                    FreeGameMemory(lVar16);
                  }
                  *(undefined4 *)(lVar2 + 8) = 0;
                  *(undefined8 *)(lVar2 + 0x10) = 0;
                }
                lVar7 = lVar7 + 1;
              } while (lVar7 != 0x10);
              lVar10 = lVar10 + 400;
            } while (lVar10 != lVar5);
            lVar10 = *(longlong *)(lVar1 + 0x10);
          }
          *(undefined4 *)(lVar1 + 0xc) = 0;
          if (lVar10 != 0) {
            FreeGameMemory(lVar10);
          }
          *(undefined4 *)(lVar1 + 8) = 0;
          *(undefined8 *)(lVar1 + 0x10) = 0;
        }
        lVar15 = lVar15 + 1;
      } while (lVar15 != 0x10);
      lVar12 = lVar12 + 400;
    } while (lVar12 != lVar13);
    lVar12 = *(longlong *)(param_2 + 0xe);
  }
  param_2[0xd] = 0;
  if (lVar12 != 0) {
    FreeGameMemory();
  }
  param_2[0xc] = 0;
  param_2[0xe] = 0;
  param_2[0xf] = 0;
  FUN_140c7bd70(param_2 + 8);
  if (*(longlong *)(param_2 + 10) != 0) {
    FreeGameMemory();
  }
  param_2[8] = 0;
  param_2[10] = 0;
  param_2[0xb] = 0;
  FUN_14087d240(param_2 + 4);
  if (*(longlong *)(param_2 + 6) != 0) {
    FreeGameMemory();
  }
  param_2[6] = 0;
  param_2[7] = 0;
  lVar12 = *(longlong *)(param_2 + 2);
  uVar4 = *param_2;
  if ((ulonglong)uVar4 != 0) {
    lVar13 = 0;
    do {
      if (!SBORROW1('\0',*(char *)(lVar12 + lVar13))) {
        *(undefined1 *)(lVar12 + lVar13) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar12 + 1 + lVar13))) {
        *(undefined1 *)(lVar12 + 1 + lVar13) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar12 + 2 + lVar13))) {
        *(undefined1 *)(lVar12 + 2 + lVar13) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar12 + 3 + lVar13))) {
        *(undefined1 *)(lVar12 + 3 + lVar13) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar12 + 4 + lVar13))) {
        *(undefined1 *)(lVar12 + 4 + lVar13) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar12 + 5 + lVar13))) {
        *(undefined1 *)(lVar12 + 5 + lVar13) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar12 + 6 + lVar13))) {
        *(undefined1 *)(lVar12 + 6 + lVar13) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar12 + 7 + lVar13))) {
        *(undefined1 *)(lVar12 + 7 + lVar13) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar12 + 8 + lVar13))) {
        *(undefined1 *)(lVar12 + 8 + lVar13) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar12 + 9 + lVar13))) {
        *(undefined1 *)(lVar12 + 9 + lVar13) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar12 + 10 + lVar13))) {
        *(undefined1 *)(lVar12 + 10 + lVar13) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar12 + 0xb + lVar13))) {
        *(undefined1 *)(lVar12 + 0xb + lVar13) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar12 + 0xc + lVar13))) {
        *(undefined1 *)(lVar12 + 0xc + lVar13) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar12 + 0xd + lVar13))) {
        *(undefined1 *)(lVar12 + 0xd + lVar13) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar12 + 0xe + lVar13))) {
        *(undefined1 *)(lVar12 + 0xe + lVar13) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar12 + 0xf + lVar13))) {
        *(undefined1 *)(lVar12 + 0xf + lVar13) = 0x80;
      }
      lVar13 = lVar13 + 0x110;
    } while ((ulonglong)uVar4 * 0x110 != lVar13);
    lVar12 = *(longlong *)(param_2 + 2);
  }
  param_2[1] = 0;
  if (lVar12 != 0) {
    FreeGameMemory();
  }
  *param_2 = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  return;
}

