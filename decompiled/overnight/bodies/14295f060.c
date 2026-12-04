/* 14295f060 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_14295f060(undefined8 param_1,longlong param_2)

{
  ushort uVar1;
  undefined8 *puVar2;
  code *pcVar3;
  longlong *plVar4;
  char cVar5;
  uint uVar6;
  longlong lVar7;
  ulonglong uVar8;
  uint uVar9;
  longlong lVar10;
  longlong *unaff_RSI;
  uint uVar11;
  longlong *plVar12;
  longlong lVar13;
  longlong *unaff_R12;
  longlong lVar14;
  longlong lVar15;
  longlong lVar16;
  longlong unaff_GS_OFFSET;
  undefined1 auStack_c0 [128];
  
  lVar13 = *(longlong *)(param_2 + 0x2d8);
  uVar11 = *(uint *)(param_2 + 0x2d0) * 0x10;
  if (uVar11 == 0) {
    uVar9 = 0;
  }
  else {
    uVar9 = 0;
    do {
      if (!SBORROW1('\0',*(char *)((ulonglong)(uVar9 & 0xf) +
                                  (ulonglong)(uVar9 >> 4) * 0x110 + lVar13)))
      goto code_r0x00014295f0c3;
      uVar9 = uVar9 + 1;
    } while (uVar11 != uVar9);
    uVar9 = uVar11;
  }
code_r0x00014295f0c3:
  lVar15 = (ulonglong)(*(uint *)(param_2 + 0x2d0) & 0xfffffff) * 0x110;
  uVar8 = (ulonglong)((uVar9 & 0xf) << 4);
  lVar7 = (ulonglong)(uVar9 >> 4) * 0x110;
  if (lVar7 + uVar8 != lVar15) {
    lVar7 = lVar7 + 0x10 + uVar8;
    do {
      puVar2 = *(undefined8 **)(lVar13 + 8 + lVar7);
      if (puVar2 != (undefined8 *)0x0) {
        (**(code **)*puVar2)(puVar2,1);
      }
      uVar6 = uVar11;
      if (uVar9 != uVar11) {
        do {
          while( true ) {
            uVar6 = uVar9 + 1;
            uVar9 = uVar6;
            if (uVar11 <= uVar6) break;
            if (!SBORROW1('\0',*(char *)((ulonglong)(uVar6 & 0xf) +
                                        (ulonglong)(uVar6 >> 4) * 0x110 + lVar13)))
            goto code_r0x00014295f13e;
          }
        } while (uVar6 != uVar11);
        uVar6 = uVar11;
      }
code_r0x00014295f13e:
      lVar7 = (ulonglong)(uVar6 >> 4) * 0x110 + 0x10 + (ulonglong)((uVar6 & 0xf) << 4);
      uVar9 = uVar6;
    } while (lVar7 != lVar15 + 0x10);
  }
  lVar13 = *(longlong *)(param_2 + 0x2e8);
  if ((ulonglong)*(uint *)(param_2 + 0x2e0) != 0) {
    lVar7 = (ulonglong)*(uint *)(param_2 + 0x2e0) * 400 + lVar13;
    do {
      lVar15 = 0;
      do {
        if (!SBORROW1('\0',*(char *)(lVar13 + lVar15))) {
          *(undefined1 *)(lVar13 + lVar15) = 0x80;
          uVar1 = *(ushort *)(lVar13 + 0x22 + lVar15 * 0x18);
          if (uVar1 != 0) {
            lVar10 = 0;
            lVar14 = *(longlong *)(lVar13 + 0x18 + lVar15 * 0x18);
            do {
              FUN_14295fa90(lVar14 + lVar10);
              lVar10 = lVar10 + 0x28;
            } while ((ulonglong)uVar1 * 0x28 != lVar10);
            if (lVar14 != 0) {
              FreeGameMemory(lVar14);
            }
          }
        }
        lVar15 = lVar15 + 1;
      } while (lVar15 != 0x10);
      lVar13 = lVar13 + 400;
    } while (lVar13 != lVar7);
    lVar13 = *(longlong *)(param_2 + 0x2e8);
  }
  *(undefined4 *)(param_2 + 0x2e4) = 0;
  if (lVar13 != 0) {
    FreeGameMemory(lVar13);
  }
  *(undefined4 *)(param_2 + 0x2e0) = 0;
  *(undefined8 *)(param_2 + 0x2e8) = 0;
  lVar13 = *(longlong *)(param_2 + 0x2d8);
  uVar11 = *(uint *)(param_2 + 0x2d0);
  if ((ulonglong)uVar11 != 0) {
    lVar7 = 0;
    do {
      if (!SBORROW1('\0',*(char *)(lVar13 + lVar7))) {
        *(undefined1 *)(lVar13 + lVar7) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar13 + 1 + lVar7))) {
        *(undefined1 *)(lVar13 + 1 + lVar7) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar13 + 2 + lVar7))) {
        *(undefined1 *)(lVar13 + 2 + lVar7) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar13 + 3 + lVar7))) {
        *(undefined1 *)(lVar13 + 3 + lVar7) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar13 + 4 + lVar7))) {
        *(undefined1 *)(lVar13 + 4 + lVar7) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar13 + 5 + lVar7))) {
        *(undefined1 *)(lVar13 + 5 + lVar7) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar13 + 6 + lVar7))) {
        *(undefined1 *)(lVar13 + 6 + lVar7) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar13 + 7 + lVar7))) {
        *(undefined1 *)(lVar13 + 7 + lVar7) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar13 + 8 + lVar7))) {
        *(undefined1 *)(lVar13 + 8 + lVar7) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar13 + 9 + lVar7))) {
        *(undefined1 *)(lVar13 + 9 + lVar7) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar13 + 10 + lVar7))) {
        *(undefined1 *)(lVar13 + 10 + lVar7) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar13 + 0xb + lVar7))) {
        *(undefined1 *)(lVar13 + 0xb + lVar7) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar13 + 0xc + lVar7))) {
        *(undefined1 *)(lVar13 + 0xc + lVar7) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar13 + 0xd + lVar7))) {
        *(undefined1 *)(lVar13 + 0xd + lVar7) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar13 + 0xe + lVar7))) {
        *(undefined1 *)(lVar13 + 0xe + lVar7) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar13 + 0xf + lVar7))) {
        *(undefined1 *)(lVar13 + 0xf + lVar7) = 0x80;
      }
      lVar7 = lVar7 + 0x110;
    } while ((ulonglong)uVar11 * 0x110 != lVar7);
    lVar13 = *(longlong *)(param_2 + 0x2d8);
  }
  *(undefined4 *)(param_2 + 0x2d4) = 0;
  if (lVar13 != 0) {
    FreeGameMemory();
  }
  *(undefined4 *)(param_2 + 0x2d0) = 0;
  *(undefined8 *)(param_2 + 0x2d8) = 0;
  lVar13 = *(longlong *)(param_2 + 0x2c8);
  uVar11 = *(uint *)(param_2 + 0x2c0);
  if ((ulonglong)uVar11 != 0) {
    lVar7 = 0;
    do {
      if (!SBORROW1('\0',*(char *)(lVar13 + lVar7))) {
        *(undefined1 *)(lVar13 + lVar7) = 0x80;
        FUN_14295fe30();
      }
      if (!SBORROW1('\0',*(char *)(lVar13 + 1 + lVar7))) {
        *(undefined1 *)(lVar13 + lVar7 + 1) = 0x80;
        FUN_14295fe30();
      }
      if (!SBORROW1('\0',*(char *)(lVar13 + 2 + lVar7))) {
        *(undefined1 *)(lVar13 + lVar7 + 2) = 0x80;
        FUN_14295fe30();
      }
      if (!SBORROW1('\0',*(char *)(lVar13 + 3 + lVar7))) {
        *(undefined1 *)(lVar13 + lVar7 + 3) = 0x80;
        FUN_14295fe30();
      }
      if (!SBORROW1('\0',*(char *)(lVar13 + 4 + lVar7))) {
        *(undefined1 *)(lVar13 + lVar7 + 4) = 0x80;
        FUN_14295fe30();
      }
      if (!SBORROW1('\0',*(char *)(lVar13 + 5 + lVar7))) {
        *(undefined1 *)(lVar13 + lVar7 + 5) = 0x80;
        FUN_14295fe30();
      }
      if (!SBORROW1('\0',*(char *)(lVar13 + 6 + lVar7))) {
        *(undefined1 *)(lVar13 + lVar7 + 6) = 0x80;
        FUN_14295fe30();
      }
      if (!SBORROW1('\0',*(char *)(lVar13 + 7 + lVar7))) {
        *(undefined1 *)(lVar13 + lVar7 + 7) = 0x80;
        FUN_14295fe30();
      }
      if (!SBORROW1('\0',*(char *)(lVar13 + 8 + lVar7))) {
        *(undefined1 *)(lVar13 + lVar7 + 8) = 0x80;
        FUN_14295fe30();
      }
      if (!SBORROW1('\0',*(char *)(lVar13 + 9 + lVar7))) {
        *(undefined1 *)(lVar13 + lVar7 + 9) = 0x80;
        FUN_14295fe30();
      }
      if (!SBORROW1('\0',*(char *)(lVar13 + 10 + lVar7))) {
        *(undefined1 *)(lVar13 + lVar7 + 10) = 0x80;
        FUN_14295fe30();
      }
      if (!SBORROW1('\0',*(char *)(lVar13 + 0xb + lVar7))) {
        *(undefined1 *)(lVar13 + lVar7 + 0xb) = 0x80;
        FUN_14295fe30();
      }
      if (!SBORROW1('\0',*(char *)(lVar13 + 0xc + lVar7))) {
        *(undefined1 *)(lVar13 + lVar7 + 0xc) = 0x80;
        FUN_14295fe30();
      }
      if (!SBORROW1('\0',*(char *)(lVar13 + 0xd + lVar7))) {
        *(undefined1 *)(lVar13 + lVar7 + 0xd) = 0x80;
        FUN_14295fe30();
      }
      if (!SBORROW1('\0',*(char *)(lVar13 + 0xe + lVar7))) {
        *(undefined1 *)(lVar13 + lVar7 + 0xe) = 0x80;
        FUN_14295fe30();
      }
      if (!SBORROW1('\0',*(char *)(lVar13 + 0xf + lVar7))) {
        *(undefined1 *)(lVar13 + lVar7 + 0xf) = 0x80;
        FUN_14295fe30();
      }
      lVar7 = lVar7 + 0x390;
    } while ((ulonglong)uVar11 * 0x390 != lVar7);
    lVar13 = *(longlong *)(param_2 + 0x2c8);
  }
  *(undefined4 *)(param_2 + 0x2c4) = 0;
  if (lVar13 != 0) {
    FreeGameMemory(lVar13);
  }
  *(undefined4 *)(param_2 + 0x2c0) = 0;
  *(undefined8 *)(param_2 + 0x2c8) = 0;
  lVar13 = *(longlong *)(param_2 + 0x2b8);
  if ((ulonglong)*(uint *)(param_2 + 0x2b0) != 0) {
    lVar7 = (ulonglong)*(uint *)(param_2 + 0x2b0) * 0xf90 + lVar13;
    do {
      lVar15 = 0;
      do {
        if (!SBORROW1('\0',*(char *)(lVar13 + lVar15))) {
          *(undefined1 *)(lVar13 + lVar15) = 0x80;
          lVar14 = lVar13 + 0x10 + lVar15 * 0xf8;
          uVar8 = (ulonglong)*(ushort *)(lVar13 + 0x102 + lVar15 * 0xf8);
          if (uVar8 != 0) {
            lVar10 = *(longlong *)(lVar14 + 0xe8);
            lVar16 = 0;
            do {
              FUN_142695840(*(undefined8 *)(lVar10 + 0xd0 + lVar16));
              FUN_14295fc20(lVar10 + 0x58 + lVar16);
              if (*(longlong *)(lVar10 + 0x60 + lVar16) != 0) {
                FreeGameMemory();
              }
              *(undefined8 *)(lVar10 + 0x60 + lVar16) = 0;
              lVar16 = lVar16 + 0xe0;
            } while (uVar8 * 0xe0 != lVar16);
            if (lVar10 != 0) {
              FreeGameMemory(lVar10);
            }
          }
          FUN_142695840(*(undefined8 *)(lVar14 + 0xd8));
          FUN_14295fc20(lVar14 + 0x60);
          if (*(longlong *)(lVar14 + 0x68) != 0) {
            FreeGameMemory();
          }
          *(undefined8 *)(lVar14 + 0x68) = 0;
        }
        lVar15 = lVar15 + 1;
      } while (lVar15 != 0x10);
      lVar13 = lVar13 + 0xf90;
    } while (lVar13 != lVar7);
    lVar13 = *(longlong *)(param_2 + 0x2b8);
  }
  *(undefined4 *)(param_2 + 0x2b4) = 0;
  if (lVar13 != 0) {
    FreeGameMemory(lVar13);
  }
  *(undefined4 *)(param_2 + 0x2b0) = 0;
  *(undefined8 *)(param_2 + 0x2b8) = 0;
  lVar13 = *(longlong *)(param_2 + 0x2a8);
  if ((ulonglong)*(uint *)(param_2 + 0x2a0) != 0) {
    lVar7 = (ulonglong)*(uint *)(param_2 + 0x2a0) * 0x890 + lVar13;
    do {
      lVar15 = 0;
      do {
        if (!SBORROW1('\0',*(char *)(lVar13 + lVar15))) {
          *(undefined1 *)(lVar13 + lVar15) = 0x80;
          lVar14 = lVar15 * 0x88;
          *(undefined4 *)(lVar13 + 0x8c + lVar14) = 0;
          if (*(longlong *)(lVar13 + 0x90 + lVar14) != 0) {
            FreeGameMemory();
          }
          lVar14 = lVar14 + lVar13 + 0x10;
          *(undefined4 *)(lVar14 + 0x78) = 0;
          *(undefined8 *)(lVar14 + 0x80) = 0;
          lVar10 = *(longlong *)(lVar14 + 0x48);
          uVar11 = *(uint *)(lVar14 + 0x40);
          if ((ulonglong)uVar11 != 0) {
            lVar16 = 0;
            do {
              if (!SBORROW1('\0',*(char *)(lVar10 + lVar16))) {
                *(undefined1 *)(lVar10 + lVar16) = 0x80;
              }
              if (!SBORROW1('\0',*(char *)(lVar10 + 1 + lVar16))) {
                *(undefined1 *)(lVar10 + 1 + lVar16) = 0x80;
              }
              if (!SBORROW1('\0',*(char *)(lVar10 + 2 + lVar16))) {
                *(undefined1 *)(lVar10 + 2 + lVar16) = 0x80;
              }
              if (!SBORROW1('\0',*(char *)(lVar10 + 3 + lVar16))) {
                *(undefined1 *)(lVar10 + 3 + lVar16) = 0x80;
              }
              if (!SBORROW1('\0',*(char *)(lVar10 + 4 + lVar16))) {
                *(undefined1 *)(lVar10 + 4 + lVar16) = 0x80;
              }
              if (!SBORROW1('\0',*(char *)(lVar10 + 5 + lVar16))) {
                *(undefined1 *)(lVar10 + 5 + lVar16) = 0x80;
              }
              if (!SBORROW1('\0',*(char *)(lVar10 + 6 + lVar16))) {
                *(undefined1 *)(lVar10 + 6 + lVar16) = 0x80;
              }
              if (!SBORROW1('\0',*(char *)(lVar10 + 7 + lVar16))) {
                *(undefined1 *)(lVar10 + 7 + lVar16) = 0x80;
              }
              if (!SBORROW1('\0',*(char *)(lVar10 + 8 + lVar16))) {
                *(undefined1 *)(lVar10 + 8 + lVar16) = 0x80;
              }
              if (!SBORROW1('\0',*(char *)(lVar10 + 9 + lVar16))) {
                *(undefined1 *)(lVar10 + 9 + lVar16) = 0x80;
              }
              if (!SBORROW1('\0',*(char *)(lVar10 + 10 + lVar16))) {
                *(undefined1 *)(lVar10 + 10 + lVar16) = 0x80;
              }
              if (!SBORROW1('\0',*(char *)(lVar10 + 0xb + lVar16))) {
                *(undefined1 *)(lVar10 + 0xb + lVar16) = 0x80;
              }
              if (!SBORROW1('\0',*(char *)(lVar10 + 0xc + lVar16))) {
                *(undefined1 *)(lVar10 + 0xc + lVar16) = 0x80;
              }
              if (!SBORROW1('\0',*(char *)(lVar10 + 0xd + lVar16))) {
                *(undefined1 *)(lVar10 + 0xd + lVar16) = 0x80;
              }
              if (!SBORROW1('\0',*(char *)(lVar10 + 0xe + lVar16))) {
                *(undefined1 *)(lVar10 + 0xe + lVar16) = 0x80;
              }
              if (!SBORROW1('\0',*(char *)(lVar10 + 0xf + lVar16))) {
                *(undefined1 *)(lVar10 + 0xf + lVar16) = 0x80;
              }
              lVar16 = lVar16 + 0x90;
            } while ((ulonglong)uVar11 * 0x90 != lVar16);
            lVar10 = *(longlong *)(lVar14 + 0x48);
          }
          *(undefined4 *)(lVar14 + 0x44) = 0;
          if (lVar10 != 0) {
            FreeGameMemory();
          }
          *(undefined4 *)(lVar14 + 0x40) = 0;
          *(undefined8 *)(lVar14 + 0x48) = 0;
          lVar10 = *(longlong *)(lVar14 + 0x38);
          uVar11 = *(uint *)(lVar14 + 0x30);
          if ((ulonglong)uVar11 != 0) {
            lVar16 = 0;
            do {
              if (!SBORROW1('\0',*(char *)(lVar10 + lVar16))) {
                *(undefined1 *)(lVar10 + lVar16) = 0x80;
              }
              if (!SBORROW1('\0',*(char *)(lVar10 + 1 + lVar16))) {
                *(undefined1 *)(lVar10 + 1 + lVar16) = 0x80;
              }
              if (!SBORROW1('\0',*(char *)(lVar10 + 2 + lVar16))) {
                *(undefined1 *)(lVar10 + 2 + lVar16) = 0x80;
              }
              if (!SBORROW1('\0',*(char *)(lVar10 + 3 + lVar16))) {
                *(undefined1 *)(lVar10 + 3 + lVar16) = 0x80;
              }
              if (!SBORROW1('\0',*(char *)(lVar10 + 4 + lVar16))) {
                *(undefined1 *)(lVar10 + 4 + lVar16) = 0x80;
              }
              if (!SBORROW1('\0',*(char *)(lVar10 + 5 + lVar16))) {
                *(undefined1 *)(lVar10 + 5 + lVar16) = 0x80;
              }
              if (!SBORROW1('\0',*(char *)(lVar10 + 6 + lVar16))) {
                *(undefined1 *)(lVar10 + 6 + lVar16) = 0x80;
              }
              if (!SBORROW1('\0',*(char *)(lVar10 + 7 + lVar16))) {
                *(undefined1 *)(lVar10 + 7 + lVar16) = 0x80;
              }
              if (!SBORROW1('\0',*(char *)(lVar10 + 8 + lVar16))) {
                *(undefined1 *)(lVar10 + 8 + lVar16) = 0x80;
              }
              if (!SBORROW1('\0',*(char *)(lVar10 + 9 + lVar16))) {
                *(undefined1 *)(lVar10 + 9 + lVar16) = 0x80;
              }
              if (!SBORROW1('\0',*(char *)(lVar10 + 10 + lVar16))) {
                *(undefined1 *)(lVar10 + 10 + lVar16) = 0x80;
              }
              if (!SBORROW1('\0',*(char *)(lVar10 + 0xb + lVar16))) {
                *(undefined1 *)(lVar10 + 0xb + lVar16) = 0x80;
              }
              if (!SBORROW1('\0',*(char *)(lVar10 + 0xc + lVar16))) {
                *(undefined1 *)(lVar10 + 0xc + lVar16) = 0x80;
              }
              if (!SBORROW1('\0',*(char *)(lVar10 + 0xd + lVar16))) {
                *(undefined1 *)(lVar10 + 0xd + lVar16) = 0x80;
              }
              if (!SBORROW1('\0',*(char *)(lVar10 + 0xe + lVar16))) {
                *(undefined1 *)(lVar10 + 0xe + lVar16) = 0x80;
              }
              if (!SBORROW1('\0',*(char *)(lVar10 + 0xf + lVar16))) {
                *(undefined1 *)(lVar10 + 0xf + lVar16) = 0x80;
              }
              lVar16 = lVar16 + 0x90;
            } while ((ulonglong)uVar11 * 0x90 != lVar16);
            lVar10 = *(longlong *)(lVar14 + 0x38);
          }
          *(undefined4 *)(lVar14 + 0x34) = 0;
          if (lVar10 != 0) {
            FreeGameMemory();
          }
          *(undefined4 *)(lVar14 + 0x30) = 0;
          *(undefined8 *)(lVar14 + 0x38) = 0;
          *(undefined4 *)(lVar14 + 0x14) = 0;
          if (*(longlong *)(lVar14 + 0x18) != 0) {
            FreeGameMemory();
          }
          *(undefined4 *)(lVar14 + 0x10) = 0;
          *(undefined8 *)(lVar14 + 0x18) = 0;
        }
        lVar15 = lVar15 + 1;
      } while (lVar15 != 0x10);
      lVar13 = lVar13 + 0x890;
    } while (lVar13 != lVar7);
    lVar13 = *(longlong *)(param_2 + 0x2a8);
  }
  *(undefined4 *)(param_2 + 0x2a4) = 0;
  if (lVar13 != 0) {
    FreeGameMemory(lVar13);
  }
  *(undefined4 *)(param_2 + 0x2a0) = 0;
  *(undefined8 *)(param_2 + 0x2a8) = 0;
  FUN_14087d240(param_2 + 0x290);
  if (*(longlong *)(param_2 + 0x298) != 0) {
    FreeGameMemory();
  }
  *(undefined8 *)(param_2 + 0x298) = 0;
  FUN_14295fac0(param_2 + 0x1f0);
  FUN_140248650(param_2 + 0x1e0);
  if (*(longlong *)(param_2 + 0x1e8) != 0) {
    FreeGameMemory();
  }
  *(undefined8 *)(param_2 + 0x1e8) = 0;
  FUN_140c10c20(param_2 + 0x1c0);
  if (*(longlong *)(param_2 + 0x1c8) != 0) {
    FreeGameMemory();
  }
  *(undefined8 *)(param_2 + 0x1c8) = 0;
  if ((*(short *)(param_2 + 0x152) != 0) && (*(longlong *)(param_2 + 0x148) != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)(param_2 + 0xe2) != 0) && (*(longlong *)(param_2 + 0xd8) != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)(param_2 + 0x72) == 0) || (uVar8 = *(ulonglong *)(param_2 + 0x68), uVar8 == 0)) {
    return;
  }
  if (uVar8 != 0) {
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      FUN_1455db994();
    }
    plVar4 = plRam000000014aad45b0;
    lVar13 = **(longlong **)(unaff_GS_OFFSET + 0x58);
    plVar12 = *(longlong **)(lVar13 + 0x13a8);
    if (plVar12 == (longlong *)0x0) {
      if (*(char *)(*(longlong *)
                     (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
          '\0') {
        FUN_1455db994();
      }
      *(longlong **)(lVar13 + 0x13a8) = plVar4;
      plVar12 = plVar4;
    }
    cVar5 = (**(code **)(*plVar12 + 200))(plVar12,uVar8);
    if (cVar5 != '\0') {
      if (uVar8 == 0) {
        return;
      }
                    /* WARNING: Could not recover jumptable at 0x00014009342c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar12 + 0x10))();
      return;
    }
    if (((uVar8 < uRam0000000149e1dac0) || (uRam0000000149e1dac0 + lRam0000000149e1dac8 <= uVar8))
       && ((uVar8 < uRam0000000149e1dad0 || (uRam0000000149e1dad0 + lRam0000000149e1dac8 <= uVar8)))
       ) {
      FUN_14005a140(auStack_c0 + 0x98);
      for (; unaff_RSI != (longlong *)0x0; unaff_RSI = (longlong *)unaff_RSI[1]) {
        cVar5 = (**(code **)(*unaff_RSI + 200))(unaff_RSI,uVar8);
        if (cVar5 != '\0') {
          FUN_14005a120(auStack_c0 + 0x98);
          if (unaff_RSI != (longlong *)0x0) {
            FUN_140093420(unaff_RSI,uVar8);
            return;
          }
          goto code_r0x000140003bf4;
        }
        if (unaff_RSI == unaff_R12) break;
      }
      FUN_14005a120(auStack_c0 + 0x98);
code_r0x000140003bf4:
      pcVar3 = (code *)swi(3);
      (*pcVar3)();
      return;
    }
  }
  return;
}

