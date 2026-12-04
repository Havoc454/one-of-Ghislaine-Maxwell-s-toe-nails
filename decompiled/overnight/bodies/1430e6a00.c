/* 1430e6a00 | Ghidra decompilation */

void thunk_FUN_1430ebbf0(void)

{
  ulonglong uVar1;
  longlong *plVar2;
  longlong lVar3;
  longlong lVar4;
  
  if (uRam000000014a4a14d0 >> 0x20 != 0) {
    plVar2 = (longlong *)0x14a4a14f0;
    lVar3 = (uRam000000014a4a14d0 >> 0x20) * 0x60;
    do {
      if (*plVar2 != 0) {
        FUN_1450cb0e0();
      }
      *plVar2 = 0;
      plVar2 = plVar2 + 0xc;
      lVar3 = lVar3 + -0x60;
    } while (lVar3 != 0);
  }
  uRam000000014a4a14d0 = 0x38;
  FUN_14087d240(0x14a4a14b8);
  if (lRam000000014a4a14c0 != 0) {
    FreeGameMemory();
  }
  lRam000000014a4a14c0 = 0;
  FUN_14087d240(0x14a4a14a8);
  if (lRam000000014a4a14b0 != 0) {
    FreeGameMemory();
  }
  lRam000000014a4a14b0 = 0;
  FUN_1430ebe30();
  if (lRam000000014a4a1488 != 0) {
    FreeGameMemory();
  }
  lVar3 = lRam000000014a4a1478;
  uRam000000014a4a1480 = 0;
  lRam000000014a4a1488 = 0;
  uVar1 = (ulonglong)uRam000000014a4a1470;
  if (uVar1 != 0) {
    lVar4 = 0;
    do {
      if (!SBORROW1('\0',*(char *)(lVar3 + lVar4))) {
        *(undefined1 *)(lVar3 + lVar4) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar3 + 1 + lVar4))) {
        *(undefined1 *)(lVar3 + 1 + lVar4) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar3 + 2 + lVar4))) {
        *(undefined1 *)(lVar3 + 2 + lVar4) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar3 + 3 + lVar4))) {
        *(undefined1 *)(lVar3 + 3 + lVar4) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar3 + 4 + lVar4))) {
        *(undefined1 *)(lVar3 + 4 + lVar4) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar3 + 5 + lVar4))) {
        *(undefined1 *)(lVar3 + 5 + lVar4) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar3 + 6 + lVar4))) {
        *(undefined1 *)(lVar3 + 6 + lVar4) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar3 + 7 + lVar4))) {
        *(undefined1 *)(lVar3 + 7 + lVar4) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar3 + 8 + lVar4))) {
        *(undefined1 *)(lVar3 + 8 + lVar4) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar3 + 9 + lVar4))) {
        *(undefined1 *)(lVar3 + 9 + lVar4) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar3 + 10 + lVar4))) {
        *(undefined1 *)(lVar3 + 10 + lVar4) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar3 + 0xb + lVar4))) {
        *(undefined1 *)(lVar3 + 0xb + lVar4) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar3 + 0xc + lVar4))) {
        *(undefined1 *)(lVar3 + 0xc + lVar4) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar3 + 0xd + lVar4))) {
        *(undefined1 *)(lVar3 + 0xd + lVar4) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar3 + 0xe + lVar4))) {
        *(undefined1 *)(lVar3 + 0xe + lVar4) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar3 + 0xf + lVar4))) {
        *(undefined1 *)(lVar3 + 0xf + lVar4) = 0x80;
      }
      lVar4 = lVar4 + 0x150;
    } while (uVar1 * 0x150 != lVar4);
  }
  uRam000000014a4a1474 = 0;
  if (lRam000000014a4a1478 != 0) {
    FreeGameMemory();
  }
  uRam000000014a4a1470 = 0;
  lRam000000014a4a1478 = 0;
  uRam000000014a4a1464 = 0;
  if (lRam000000014a4a1468 != 0) {
    FreeGameMemory();
  }
  uRam000000014a4a1460 = 0;
  lRam000000014a4a1468 = 0;
  uRam000000014a4a0c58 = 0x200;
  uRam000000014a4a0450 = 0x200;
  return;
}

