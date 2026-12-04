/* 143e22260 | Ghidra decompilation */

void FUN_143e22260(void)

{
  ushort uVar1;
  longlong lVar2;
  ulonglong uVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  longlong *plVar7;
  longlong *plVar8;
  longlong lVar9;
  
  puRam000000014ab566b0 = &UNK_14655a238;
  if ((ulonglong)uRam000000014ab56d50 != 0) {
    plVar7 = (longlong *)(lRam000000014ab56d58 + 0x30);
    lVar4 = (ulonglong)uRam000000014ab56d50 * 0x310 + lRam000000014ab56d58;
    lVar6 = lRam000000014ab56d58;
    do {
      lVar5 = 0;
      plVar8 = plVar7;
      do {
        if (!SBORROW1('\0',*(char *)(lVar6 + lVar5))) {
          *(undefined1 *)(lVar6 + lVar5) = 0x80;
          *(undefined4 *)((longlong)plVar8 + -4) = 0;
          if (*plVar8 != 0) {
            FreeGameMemory();
          }
          *(undefined4 *)(plVar8 + -1) = 0;
          *plVar8 = 0;
          *(undefined4 *)((longlong)plVar8 + -0x14) = 0;
          if (plVar8[-2] != 0) {
            FreeGameMemory();
          }
          *(undefined4 *)(plVar8 + -3) = 0;
          plVar8[-2] = 0;
        }
        lVar5 = lVar5 + 1;
        plVar8 = plVar8 + 6;
      } while (lVar5 != 0x10);
      lVar6 = lVar6 + 0x310;
      plVar7 = plVar7 + 0x62;
    } while (lVar6 != lVar4);
  }
  uRam000000014ab56d54 = 0;
  if (lRam000000014ab56d58 != 0) {
    FreeGameMemory(lRam000000014ab56d58);
  }
  uRam000000014ab56d50 = 0;
  lRam000000014ab56d58 = 0;
  uRam000000014ab56d44 = 0;
  if (lRam000000014ab56d48 != 0) {
    FreeGameMemory();
  }
  uRam000000014ab56d40 = 0;
  lRam000000014ab56d48 = 0;
  uRam000000014ab56d34 = 0;
  if (lRam000000014ab56d38 != 0) {
    FreeGameMemory();
  }
  uRam000000014ab56d30 = 0;
  lRam000000014ab56d38 = 0;
  uRam000000014ab56a28 = 0xc0;
  uRam000000014ab56a1c = 0;
  if (lRam000000014ab56a20 != 0) {
    FreeGameMemory();
  }
  lVar6 = lRam000000014ab56a10;
  uRam000000014ab56a18 = 0;
  lRam000000014ab56a20 = 0;
  uVar3 = (ulonglong)uRam000000014ab56a08;
  if (uVar3 != 0) {
    lVar4 = 0;
    do {
      if (!SBORROW1('\0',*(char *)(lVar6 + lVar4))) {
        *(undefined1 *)(lVar6 + lVar4) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 1 + lVar4))) {
        *(undefined1 *)(lVar6 + 1 + lVar4) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 2 + lVar4))) {
        *(undefined1 *)(lVar6 + 2 + lVar4) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 3 + lVar4))) {
        *(undefined1 *)(lVar6 + 3 + lVar4) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 4 + lVar4))) {
        *(undefined1 *)(lVar6 + 4 + lVar4) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 5 + lVar4))) {
        *(undefined1 *)(lVar6 + 5 + lVar4) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 6 + lVar4))) {
        *(undefined1 *)(lVar6 + 6 + lVar4) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 7 + lVar4))) {
        *(undefined1 *)(lVar6 + 7 + lVar4) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 8 + lVar4))) {
        *(undefined1 *)(lVar6 + 8 + lVar4) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 9 + lVar4))) {
        *(undefined1 *)(lVar6 + 9 + lVar4) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 10 + lVar4))) {
        *(undefined1 *)(lVar6 + 10 + lVar4) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 0xb + lVar4))) {
        *(undefined1 *)(lVar6 + 0xb + lVar4) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 0xc + lVar4))) {
        *(undefined1 *)(lVar6 + 0xc + lVar4) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 0xd + lVar4))) {
        *(undefined1 *)(lVar6 + 0xd + lVar4) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 0xe + lVar4))) {
        *(undefined1 *)(lVar6 + 0xe + lVar4) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 0xf + lVar4))) {
        *(undefined1 *)(lVar6 + 0xf + lVar4) = 0x80;
      }
      lVar4 = lVar4 + 0x110;
    } while (uVar3 * 0x110 != lVar4);
  }
  uRam000000014ab56a0c = 0;
  if (lRam000000014ab56a10 != 0) {
    FreeGameMemory();
  }
  lVar6 = lRam000000014ab569f8;
  uRam000000014ab56a08 = 0;
  lRam000000014ab56a10 = 0;
  if (uRam000000014ab56a02 != 0) {
    lVar5 = (ulonglong)((uint)uRam000000014ab56a02 * 0x30) + lRam000000014ab569f8;
    lVar4 = lRam000000014ab569f8;
    do {
      *(undefined4 *)(lVar4 + 0x24) = 0;
      if (*(longlong *)(lVar4 + 0x28) != 0) {
        FreeGameMemory();
      }
      *(undefined4 *)(lVar4 + 0x20) = 0;
      *(undefined8 *)(lVar4 + 0x28) = 0;
      uVar1 = *(ushort *)(lVar4 + 0x1a);
      if (uVar1 != 0) {
        lVar2 = *(longlong *)(lVar4 + 0x10);
        lVar9 = 0;
        do {
          if ((*(short *)(lVar2 + 0x1a + lVar9) != 0) && (*(longlong *)(lVar2 + 0x10 + lVar9) != 0))
          {
            FreeGameMemory();
          }
          lVar9 = lVar9 + 0x20;
        } while ((ulonglong)uVar1 * 0x20 != lVar9);
        if (lVar2 != 0) {
          FreeGameMemory(lVar2);
        }
      }
      lVar4 = lVar4 + 0x30;
    } while (lVar4 != lVar5);
    if (lVar6 != 0) {
      FreeGameMemory(lVar6);
    }
  }
  lVar6 = lRam000000014ab569e0;
  if (uRam000000014ab569ea != 0) {
    uVar3 = (ulonglong)uRam000000014ab569ea;
    lVar4 = 0;
    do {
      if ((*(short *)(lVar6 + 0x1a + lVar4) != 0) && (*(longlong *)(lVar6 + 0x10 + lVar4) != 0)) {
        FreeGameMemory();
      }
      lVar4 = lVar4 + 0x30;
    } while (uVar3 * 0x30 != lVar4);
    if (lVar6 != 0) {
      FreeGameMemory(lVar6);
    }
  }
  lVar6 = lRam000000014ab569c8;
  uVar3 = (ulonglong)uRam000000014ab569d2;
  if (uVar3 != 0) {
    lVar4 = 0;
    do {
      if ((*(short *)(lVar6 + 0x32 + lVar4) != 0) && (*(longlong *)(lVar6 + 0x28 + lVar4) != 0)) {
        FreeGameMemory();
      }
      if (*(short *)(lVar6 + 0x1a + lVar4) != 0) {
        FUN_143e25c40(*(undefined8 *)(lVar6 + 0x10 + lVar4));
      }
      lVar4 = lVar4 + 0x38;
    } while (uVar3 * 0x38 != lVar4);
    if (lVar6 != 0) {
      FreeGameMemory(lVar6);
    }
  }
  FUN_1458ae150(0x14ab56888);
  lVar6 = lRam000000014ab56878;
  if ((ulonglong)uRam000000014ab56882 != 0) {
    lVar5 = (ulonglong)uRam000000014ab56882 * 0x38 + lRam000000014ab56878;
    lVar4 = lRam000000014ab56878;
    do {
      if (*(short *)(lVar4 + 0x32) != 0) {
        FUN_143e25d10(*(undefined8 *)(lVar4 + 0x28));
      }
      uVar1 = *(ushort *)(lVar4 + 0x1a);
      if (uVar1 != 0) {
        lVar2 = *(longlong *)(lVar4 + 0x10);
        lVar9 = 0;
        do {
          if ((*(short *)(lVar2 + 0x1a + lVar9) != 0) && (*(longlong *)(lVar2 + 0x10 + lVar9) != 0))
          {
            FreeGameMemory();
          }
          lVar9 = lVar9 + 0x20;
        } while ((ulonglong)uVar1 * 0x20 != lVar9);
        if (lVar2 != 0) {
          FreeGameMemory(lVar2);
        }
      }
      lVar4 = lVar4 + 0x38;
    } while (lVar4 != lVar5);
    if (lVar6 != 0) {
      FreeGameMemory(lVar6);
    }
  }
  ReleaseGameString((GameString16 *)0x14ab56858);
  FUN_1458ae0a0(0x14ab56848);
  lVar6 = lRam000000014ab56840;
  uVar3 = (ulonglong)uRam000000014ab56838;
  if (uVar3 != 0) {
    lVar4 = 0;
    do {
      if (!SBORROW1('\0',*(char *)(lVar6 + lVar4))) {
        *(undefined1 *)(lVar6 + lVar4) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 1 + lVar4))) {
        *(undefined1 *)(lVar6 + 1 + lVar4) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 2 + lVar4))) {
        *(undefined1 *)(lVar6 + 2 + lVar4) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 3 + lVar4))) {
        *(undefined1 *)(lVar6 + 3 + lVar4) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 4 + lVar4))) {
        *(undefined1 *)(lVar6 + 4 + lVar4) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 5 + lVar4))) {
        *(undefined1 *)(lVar6 + 5 + lVar4) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 6 + lVar4))) {
        *(undefined1 *)(lVar6 + 6 + lVar4) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 7 + lVar4))) {
        *(undefined1 *)(lVar6 + 7 + lVar4) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 8 + lVar4))) {
        *(undefined1 *)(lVar6 + 8 + lVar4) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 9 + lVar4))) {
        *(undefined1 *)(lVar6 + 9 + lVar4) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 10 + lVar4))) {
        *(undefined1 *)(lVar6 + 10 + lVar4) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 0xb + lVar4))) {
        *(undefined1 *)(lVar6 + 0xb + lVar4) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 0xc + lVar4))) {
        *(undefined1 *)(lVar6 + 0xc + lVar4) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 0xd + lVar4))) {
        *(undefined1 *)(lVar6 + 0xd + lVar4) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 0xe + lVar4))) {
        *(undefined1 *)(lVar6 + 0xe + lVar4) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 0xf + lVar4))) {
        *(undefined1 *)(lVar6 + 0xf + lVar4) = 0x80;
      }
      lVar4 = lVar4 + 0x290;
    } while (uVar3 * 0x290 != lVar4);
  }
  uRam000000014ab5683c = 0;
  if (lRam000000014ab56840 != 0) {
    FreeGameMemory();
  }
  uRam000000014ab56838 = 0;
  lRam000000014ab56840 = 0;
  FUN_140cb9ac0(0x14ab56828);
  if (lRam000000014ab56830 != 0) {
    FreeGameMemory();
  }
  lRam000000014ab56830 = 0;
  FUN_144fefc30(0x14ab56820);
  if ((sRam000000014ab5681a != 0) && (lRam000000014ab56810 != 0)) {
    FreeGameMemory();
  }
  lVar6 = lRam000000014ab567f8;
  if (uRam000000014ab56802 != 0) {
    uVar3 = (ulonglong)uRam000000014ab56802;
    lVar4 = 0;
    do {
      *(undefined4 *)(lVar6 + 0x14 + lVar4) = 0;
      if (*(longlong *)(lVar6 + 0x18 + lVar4) != 0) {
        FreeGameMemory();
      }
      *(undefined4 *)(lVar6 + 0x10 + lVar4) = 0;
      *(undefined8 *)(lVar6 + 0x18 + lVar4) = 0;
      lVar4 = lVar4 + 0x28;
    } while (uVar3 * 0x28 != lVar4);
    if (lVar6 != 0) {
      FreeGameMemory(lVar6);
    }
  }
  lVar6 = lRam000000014ab567e0;
  if (uRam000000014ab567ea != 0) {
    lVar5 = (ulonglong)uRam000000014ab567ea * 0x20 + lRam000000014ab567e0;
    lVar4 = lRam000000014ab567e0;
    do {
      uVar1 = *(ushort *)(lVar4 + 0x1a);
      if (uVar1 != 0) {
        lVar2 = *(longlong *)(lVar4 + 0x10);
        lVar9 = 0;
        do {
          if (*(short *)(lVar2 + 0x1a + lVar9) != 0) {
            FUN_14209e9b0(*(undefined8 *)(lVar2 + 0x10 + lVar9));
          }
          lVar9 = lVar9 + 0x20;
        } while ((ulonglong)uVar1 * 0x20 != lVar9);
        if (lVar2 != 0) {
          FreeGameMemory(lVar2);
        }
      }
      lVar4 = lVar4 + 0x20;
    } while (lVar4 != lVar5);
    if (lVar6 != 0) {
      FreeGameMemory(lVar6);
    }
  }
  FUN_14087d240(0x14ab567c8);
  if (lRam000000014ab567d0 != 0) {
    FreeGameMemory();
  }
  lVar6 = lRam000000014ab567c0;
  lRam000000014ab567d0 = 0;
  uVar3 = (ulonglong)uRam000000014ab567b8;
  if (uVar3 != 0) {
    lVar4 = 0;
    do {
      if (!SBORROW1('\0',*(char *)(lVar6 + lVar4))) {
        *(undefined1 *)(lVar6 + lVar4) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 1 + lVar4))) {
        *(undefined1 *)(lVar6 + 1 + lVar4) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 2 + lVar4))) {
        *(undefined1 *)(lVar6 + 2 + lVar4) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 3 + lVar4))) {
        *(undefined1 *)(lVar6 + 3 + lVar4) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 4 + lVar4))) {
        *(undefined1 *)(lVar6 + 4 + lVar4) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 5 + lVar4))) {
        *(undefined1 *)(lVar6 + 5 + lVar4) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 6 + lVar4))) {
        *(undefined1 *)(lVar6 + 6 + lVar4) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 7 + lVar4))) {
        *(undefined1 *)(lVar6 + 7 + lVar4) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 8 + lVar4))) {
        *(undefined1 *)(lVar6 + 8 + lVar4) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 9 + lVar4))) {
        *(undefined1 *)(lVar6 + 9 + lVar4) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 10 + lVar4))) {
        *(undefined1 *)(lVar6 + 10 + lVar4) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 0xb + lVar4))) {
        *(undefined1 *)(lVar6 + 0xb + lVar4) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 0xc + lVar4))) {
        *(undefined1 *)(lVar6 + 0xc + lVar4) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 0xd + lVar4))) {
        *(undefined1 *)(lVar6 + 0xd + lVar4) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 0xe + lVar4))) {
        *(undefined1 *)(lVar6 + 0xe + lVar4) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 0xf + lVar4))) {
        *(undefined1 *)(lVar6 + 0xf + lVar4) = 0x80;
      }
      lVar4 = lVar4 + 0x210;
    } while (uVar3 * 0x210 != lVar4);
  }
  uRam000000014ab567bc = 0;
  if (lRam000000014ab567c0 != 0) {
    FreeGameMemory();
  }
  lVar6 = lRam000000014ab567b0;
  uRam000000014ab567b8 = 0;
  lRam000000014ab567c0 = 0;
  uVar3 = (ulonglong)uRam000000014ab567a8;
  if (uVar3 != 0) {
    lVar4 = 0;
    do {
      if (!SBORROW1('\0',*(char *)(lVar6 + lVar4))) {
        *(undefined1 *)(lVar6 + lVar4) = 0x80;
        *(undefined4 *)(lVar6 + 0x1c + lVar4) = 0;
        if (*(longlong *)(lVar6 + 0x20 + lVar4) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar6 + 0x18 + lVar4) = 0;
        *(undefined8 *)(lVar6 + 0x20 + lVar4) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 1 + lVar4))) {
        *(undefined1 *)(lVar6 + 1 + lVar4) = 0x80;
        *(undefined4 *)(lVar6 + 0x34 + lVar4) = 0;
        if (*(longlong *)(lVar6 + 0x38 + lVar4) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar6 + 0x30 + lVar4) = 0;
        *(undefined8 *)(lVar6 + 0x38 + lVar4) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 2 + lVar4))) {
        *(undefined1 *)(lVar6 + 2 + lVar4) = 0x80;
        *(undefined4 *)(lVar6 + 0x4c + lVar4) = 0;
        if (*(longlong *)(lVar6 + 0x50 + lVar4) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar6 + 0x48 + lVar4) = 0;
        *(undefined8 *)(lVar6 + 0x50 + lVar4) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 3 + lVar4))) {
        *(undefined1 *)(lVar6 + 3 + lVar4) = 0x80;
        *(undefined4 *)(lVar6 + 100 + lVar4) = 0;
        if (*(longlong *)(lVar6 + 0x68 + lVar4) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar6 + 0x60 + lVar4) = 0;
        *(undefined8 *)(lVar6 + 0x68 + lVar4) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 4 + lVar4))) {
        *(undefined1 *)(lVar6 + 4 + lVar4) = 0x80;
        *(undefined4 *)(lVar6 + 0x7c + lVar4) = 0;
        if (*(longlong *)(lVar6 + 0x80 + lVar4) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar6 + 0x78 + lVar4) = 0;
        *(undefined8 *)(lVar6 + 0x80 + lVar4) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 5 + lVar4))) {
        *(undefined1 *)(lVar6 + 5 + lVar4) = 0x80;
        *(undefined4 *)(lVar6 + 0x94 + lVar4) = 0;
        if (*(longlong *)(lVar6 + 0x98 + lVar4) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar6 + 0x90 + lVar4) = 0;
        *(undefined8 *)(lVar6 + 0x98 + lVar4) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 6 + lVar4))) {
        *(undefined1 *)(lVar6 + 6 + lVar4) = 0x80;
        *(undefined4 *)(lVar6 + 0xac + lVar4) = 0;
        if (*(longlong *)(lVar6 + 0xb0 + lVar4) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar6 + 0xa8 + lVar4) = 0;
        *(undefined8 *)(lVar6 + 0xb0 + lVar4) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 7 + lVar4))) {
        *(undefined1 *)(lVar6 + 7 + lVar4) = 0x80;
        *(undefined4 *)(lVar6 + 0xc4 + lVar4) = 0;
        if (*(longlong *)(lVar6 + 200 + lVar4) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar6 + 0xc0 + lVar4) = 0;
        *(undefined8 *)(lVar6 + 200 + lVar4) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 8 + lVar4))) {
        *(undefined1 *)(lVar6 + 8 + lVar4) = 0x80;
        *(undefined4 *)(lVar6 + 0xdc + lVar4) = 0;
        if (*(longlong *)(lVar6 + 0xe0 + lVar4) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar6 + 0xd8 + lVar4) = 0;
        *(undefined8 *)(lVar6 + 0xe0 + lVar4) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 9 + lVar4))) {
        *(undefined1 *)(lVar6 + 9 + lVar4) = 0x80;
        *(undefined4 *)(lVar6 + 0xf4 + lVar4) = 0;
        if (*(longlong *)(lVar6 + 0xf8 + lVar4) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar6 + 0xf0 + lVar4) = 0;
        *(undefined8 *)(lVar6 + 0xf8 + lVar4) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 10 + lVar4))) {
        *(undefined1 *)(lVar6 + 10 + lVar4) = 0x80;
        *(undefined4 *)(lVar6 + 0x10c + lVar4) = 0;
        if (*(longlong *)(lVar6 + 0x110 + lVar4) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar6 + 0x108 + lVar4) = 0;
        *(undefined8 *)(lVar6 + 0x110 + lVar4) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 0xb + lVar4))) {
        *(undefined1 *)(lVar6 + 0xb + lVar4) = 0x80;
        *(undefined4 *)(lVar6 + 0x124 + lVar4) = 0;
        if (*(longlong *)(lVar6 + 0x128 + lVar4) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar6 + 0x120 + lVar4) = 0;
        *(undefined8 *)(lVar6 + 0x128 + lVar4) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 0xc + lVar4))) {
        *(undefined1 *)(lVar6 + 0xc + lVar4) = 0x80;
        *(undefined4 *)(lVar6 + 0x13c + lVar4) = 0;
        if (*(longlong *)(lVar6 + 0x140 + lVar4) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar6 + 0x138 + lVar4) = 0;
        *(undefined8 *)(lVar6 + 0x140 + lVar4) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 0xd + lVar4))) {
        *(undefined1 *)(lVar6 + 0xd + lVar4) = 0x80;
        *(undefined4 *)(lVar6 + 0x154 + lVar4) = 0;
        if (*(longlong *)(lVar6 + 0x158 + lVar4) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar6 + 0x150 + lVar4) = 0;
        *(undefined8 *)(lVar6 + 0x158 + lVar4) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 0xe + lVar4))) {
        *(undefined1 *)(lVar6 + 0xe + lVar4) = 0x80;
        *(undefined4 *)(lVar6 + 0x16c + lVar4) = 0;
        if (*(longlong *)(lVar6 + 0x170 + lVar4) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar6 + 0x168 + lVar4) = 0;
        *(undefined8 *)(lVar6 + 0x170 + lVar4) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar6 + 0xf + lVar4))) {
        *(undefined1 *)(lVar6 + 0xf + lVar4) = 0x80;
        *(undefined4 *)(lVar6 + 0x184 + lVar4) = 0;
        if (*(longlong *)(lVar6 + 0x188 + lVar4) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar6 + 0x180 + lVar4) = 0;
        *(undefined8 *)(lVar6 + 0x188 + lVar4) = 0;
      }
      lVar4 = lVar4 + 400;
    } while (uVar3 * 400 != lVar4);
  }
  uRam000000014ab567ac = 0;
  if (lRam000000014ab567b0 != 0) {
    FreeGameMemory(lRam000000014ab567b0);
  }
  lVar6 = lRam000000014ab567a0;
  uRam000000014ab567a8 = 0;
  lRam000000014ab567b0 = 0;
  uVar3 = (ulonglong)uRam000000014ab5679c;
  if (uVar3 != 0) {
    lVar4 = 0;
    do {
      *(undefined4 *)(lVar6 + 0xc + lVar4) = 0;
      if (*(longlong *)(lVar6 + 0x10 + lVar4) != 0) {
        FreeGameMemory();
      }
      *(undefined4 *)(lVar6 + 8 + lVar4) = 0;
      *(undefined8 *)(lVar6 + 0x10 + lVar4) = 0;
      lVar4 = lVar4 + 0x20;
    } while (uVar3 * 0x20 != lVar4);
  }
  uRam000000014ab5679c = 0;
  if (lRam000000014ab567a0 != 0) {
    FreeGameMemory(lRam000000014ab567a0);
  }
  uRam000000014ab56798 = 0;
  lRam000000014ab567a0 = 0;
  if ((ulonglong)uRam000000014ab5672c != 0) {
    lVar6 = (ulonglong)uRam000000014ab5672c * 0x30;
    plVar7 = plRam000000014ab56730;
    do {
      (**(code **)(*plVar7 + 8))(plVar7,0);
      plVar7 = plVar7 + 6;
      lVar6 = lVar6 + -0x30;
    } while (lVar6 != 0);
  }
  uRam000000014ab5672c = 0;
  if (plRam000000014ab56730 != (longlong *)0x0 && plRam000000014ab56730 != (longlong *)0x14ab56738)
  {
    FreeGameMemory(plRam000000014ab56730);
  }
  uRam000000014ab56728 = 2;
  plRam000000014ab56730 = (longlong *)0x0;
  if ((ulonglong)uRam000000014ab566bc != 0) {
    lVar6 = (ulonglong)uRam000000014ab566bc * 0x30;
    plVar7 = plRam000000014ab566c0;
    do {
      (**(code **)(*plVar7 + 8))(plVar7,0);
      plVar7 = plVar7 + 6;
      lVar6 = lVar6 + -0x30;
    } while (lVar6 != 0);
  }
  uRam000000014ab566bc = 0;
  if (plRam000000014ab566c0 != (longlong *)0x0 && plRam000000014ab566c0 != (longlong *)0x14ab566c8)
  {
    FreeGameMemory(plRam000000014ab566c0);
  }
  uRam000000014ab566b8 = 2;
  plRam000000014ab566c0 = (longlong *)0x0;
  return;
}

