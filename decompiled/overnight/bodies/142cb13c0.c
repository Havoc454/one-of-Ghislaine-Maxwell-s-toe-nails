/* 142cb13c0 | Ghidra decompilation */

/* WARNING: Restarted to delay deadcode elimination for space: ram */

void FUN_142cb13c0(void)

{
  longlong lVar1;
  longlong lVar2;
  undefined4 *puVar3;
  uint uVar4;
  ulonglong uVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  longlong *plVar9;
  longlong lVar10;
  longlong lVar11;
  longlong lVar12;
  longlong lVar13;
  longlong lVar14;
  longlong *plVar15;
  longlong lVar16;
  longlong lVar17;
  longlong lVar18;
  
  lVar13 = lRam00000001499aac10;
  uVar5 = (ulonglong)uRam00000001499aac08;
  if (uVar5 != 0) {
    lVar14 = 0;
    do {
      if (!SBORROW1('\0',*(char *)(lVar13 + lVar14))) {
        *(undefined1 *)(lVar13 + lVar14) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar13 + 1 + lVar14))) {
        *(undefined1 *)(lVar13 + 1 + lVar14) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar13 + 2 + lVar14))) {
        *(undefined1 *)(lVar13 + 2 + lVar14) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar13 + 3 + lVar14))) {
        *(undefined1 *)(lVar13 + 3 + lVar14) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar13 + 4 + lVar14))) {
        *(undefined1 *)(lVar13 + 4 + lVar14) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar13 + 5 + lVar14))) {
        *(undefined1 *)(lVar13 + 5 + lVar14) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar13 + 6 + lVar14))) {
        *(undefined1 *)(lVar13 + 6 + lVar14) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar13 + 7 + lVar14))) {
        *(undefined1 *)(lVar13 + 7 + lVar14) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar13 + 8 + lVar14))) {
        *(undefined1 *)(lVar13 + 8 + lVar14) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar13 + 9 + lVar14))) {
        *(undefined1 *)(lVar13 + 9 + lVar14) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar13 + 10 + lVar14))) {
        *(undefined1 *)(lVar13 + 10 + lVar14) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar13 + 0xb + lVar14))) {
        *(undefined1 *)(lVar13 + 0xb + lVar14) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar13 + 0xc + lVar14))) {
        *(undefined1 *)(lVar13 + 0xc + lVar14) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar13 + 0xd + lVar14))) {
        *(undefined1 *)(lVar13 + 0xd + lVar14) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar13 + 0xe + lVar14))) {
        *(undefined1 *)(lVar13 + 0xe + lVar14) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar13 + 0xf + lVar14))) {
        *(undefined1 *)(lVar13 + 0xf + lVar14) = 0x80;
      }
      lVar14 = lVar14 + 0x350;
    } while (uVar5 * 0x350 != lVar14);
  }
  uRam00000001499aac0c = 0;
  if (lRam00000001499aac10 != 0) {
    FreeGameMemory();
  }
  uRam00000001499aac08 = 0;
  lRam00000001499aac10 = 0;
  if ((ulonglong)uRam00000001499aabf8 != 0) {
    plVar9 = (longlong *)(lRam00000001499aac00 + 0x50);
    lVar14 = (ulonglong)uRam00000001499aabf8 * 0xb10 + lRam00000001499aac00;
    lVar13 = lRam00000001499aac00;
    do {
      lVar16 = 0;
      plVar15 = plVar9;
      do {
        if (!SBORROW1('\0',*(char *)(lVar13 + lVar16))) {
          *(undefined1 *)(lVar13 + lVar16) = 0x80;
          *(undefined4 *)((longlong)plVar15 + -4) = 0;
          if (*plVar15 != 0) {
            FreeGameMemory();
          }
          *(undefined4 *)(plVar15 + -1) = 0;
          *plVar15 = 0;
          *(undefined4 *)((longlong)plVar15 + -0x34) = 0;
          if (plVar15[-6] != 0) {
            FreeGameMemory();
          }
          *(undefined4 *)(plVar15 + -7) = 0;
          plVar15[-6] = 0;
        }
        lVar16 = lVar16 + 1;
        plVar15 = plVar15 + 0x16;
      } while (lVar16 != 0x10);
      lVar13 = lVar13 + 0xb10;
      plVar9 = plVar9 + 0x162;
    } while (lVar13 != lVar14);
  }
  uRam00000001499aabfc = 0;
  if (lRam00000001499aac00 != 0) {
    FreeGameMemory(lRam00000001499aac00);
  }
  uRam00000001499aabf8 = 0;
  lRam00000001499aac00 = 0;
  if ((ulonglong)uRam00000001499aabe8 != 0) {
    lVar14 = (ulonglong)uRam00000001499aabe8 * 400 + lRam00000001499aabf0;
    lVar13 = lRam00000001499aabf0;
    do {
      lVar16 = 0;
      do {
        if (!SBORROW1('\0',*(char *)(lVar13 + lVar16))) {
          *(undefined1 *)(lVar13 + lVar16) = 0x80;
          lVar1 = lVar13 + 0x10 + lVar16 * 0x18;
          lVar11 = *(longlong *)(lVar1 + 0x10);
          if ((ulonglong)*(uint *)(lVar1 + 8) != 0) {
            lVar6 = (ulonglong)*(uint *)(lVar1 + 8) * 400 + lVar11;
            do {
              lVar8 = 0;
              do {
                if (!SBORROW1('\0',*(char *)(lVar11 + lVar8))) {
                  *(undefined1 *)(lVar11 + lVar8) = 0x80;
                  lVar2 = lVar11 + 0x10 + lVar8 * 0x18;
                  lVar17 = *(longlong *)(lVar2 + 0x10);
                  if ((ulonglong)*(uint *)(lVar2 + 8) != 0) {
                    lVar7 = (ulonglong)*(uint *)(lVar2 + 8) * 400 + lVar17;
                    do {
                      lVar10 = 0;
                      do {
                        if (!SBORROW1('\0',*(char *)(lVar17 + lVar10))) {
                          *(undefined1 *)(lVar17 + lVar10) = 0x80;
                          puVar3 = (undefined4 *)(lVar17 + 0x18 + lVar10 * 0x18);
                          lVar18 = *(longlong *)(puVar3 + 2);
                          uVar4 = puVar3[1];
                          if ((ulonglong)uVar4 != 0) {
                            lVar12 = 0;
                            do {
                              *(undefined4 *)(lVar18 + 4 + lVar12) = 0;
                              if (*(longlong *)(lVar18 + 8 + lVar12) != 0) {
                                FreeGameMemory();
                              }
                              *(undefined4 *)(lVar18 + lVar12) = 0;
                              *(undefined8 *)(lVar18 + 8 + lVar12) = 0;
                              lVar12 = lVar12 + 0x38;
                            } while ((ulonglong)uVar4 * 0x38 != lVar12);
                            lVar18 = *(longlong *)(puVar3 + 2);
                          }
                          puVar3[1] = 0;
                          if (lVar18 != 0) {
                            FreeGameMemory(lVar18);
                          }
                          *puVar3 = 0;
                          *(undefined8 *)(puVar3 + 2) = 0;
                        }
                        lVar10 = lVar10 + 1;
                      } while (lVar10 != 0x10);
                      lVar17 = lVar17 + 400;
                    } while (lVar17 != lVar7);
                    lVar17 = *(longlong *)(lVar2 + 0x10);
                  }
                  *(undefined4 *)(lVar2 + 0xc) = 0;
                  if (lVar17 != 0) {
                    FreeGameMemory(lVar17);
                  }
                  *(undefined4 *)(lVar2 + 8) = 0;
                  *(undefined8 *)(lVar2 + 0x10) = 0;
                }
                lVar8 = lVar8 + 1;
              } while (lVar8 != 0x10);
              lVar11 = lVar11 + 400;
            } while (lVar11 != lVar6);
            lVar11 = *(longlong *)(lVar1 + 0x10);
          }
          *(undefined4 *)(lVar1 + 0xc) = 0;
          if (lVar11 != 0) {
            FreeGameMemory(lVar11);
          }
          *(undefined4 *)(lVar1 + 8) = 0;
          *(undefined8 *)(lVar1 + 0x10) = 0;
        }
        lVar16 = lVar16 + 1;
      } while (lVar16 != 0x10);
      lVar13 = lVar13 + 400;
    } while (lVar13 != lVar14);
  }
  uRam00000001499aabec = 0;
  if (lRam00000001499aabf0 != 0) {
    FreeGameMemory();
  }
  uRam00000001499aabe8 = 0;
  lRam00000001499aabf0 = 0;
  FUN_140c7bd70(&uRam00000001499aabd8);
  if (lRam00000001499aabe0 != 0) {
    FreeGameMemory();
  }
  uRam00000001499aabd8 = 0;
  lRam00000001499aabe0 = 0;
  FUN_14087d240(0x1499aabc8);
  if (lRam00000001499aabd0 != 0) {
    FreeGameMemory();
  }
  lVar13 = lRam00000001499aabc0;
  lRam00000001499aabd0 = 0;
  uVar5 = (ulonglong)uRam00000001499aabb8;
  if (uVar5 != 0) {
    lVar14 = 0;
    do {
      if (!SBORROW1('\0',*(char *)(lVar13 + lVar14))) {
        *(undefined1 *)(lVar13 + lVar14) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar13 + 1 + lVar14))) {
        *(undefined1 *)(lVar13 + 1 + lVar14) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar13 + 2 + lVar14))) {
        *(undefined1 *)(lVar13 + 2 + lVar14) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar13 + 3 + lVar14))) {
        *(undefined1 *)(lVar13 + 3 + lVar14) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar13 + 4 + lVar14))) {
        *(undefined1 *)(lVar13 + 4 + lVar14) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar13 + 5 + lVar14))) {
        *(undefined1 *)(lVar13 + 5 + lVar14) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar13 + 6 + lVar14))) {
        *(undefined1 *)(lVar13 + 6 + lVar14) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar13 + 7 + lVar14))) {
        *(undefined1 *)(lVar13 + 7 + lVar14) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar13 + 8 + lVar14))) {
        *(undefined1 *)(lVar13 + 8 + lVar14) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar13 + 9 + lVar14))) {
        *(undefined1 *)(lVar13 + 9 + lVar14) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar13 + 10 + lVar14))) {
        *(undefined1 *)(lVar13 + 10 + lVar14) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar13 + 0xb + lVar14))) {
        *(undefined1 *)(lVar13 + 0xb + lVar14) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar13 + 0xc + lVar14))) {
        *(undefined1 *)(lVar13 + 0xc + lVar14) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar13 + 0xd + lVar14))) {
        *(undefined1 *)(lVar13 + 0xd + lVar14) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar13 + 0xe + lVar14))) {
        *(undefined1 *)(lVar13 + 0xe + lVar14) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar13 + 0xf + lVar14))) {
        *(undefined1 *)(lVar13 + 0xf + lVar14) = 0x80;
      }
      lVar14 = lVar14 + 0x110;
    } while (uVar5 * 0x110 != lVar14);
  }
  uRam00000001499aabbc = 0;
  if (lRam00000001499aabc0 != 0) {
    FreeGameMemory();
  }
  uRam00000001499aabb8 = 0;
  lRam00000001499aabc0 = 0;
  return;
}

