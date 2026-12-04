/* 142e09210 | Ghidra decompilation */

void thunk_FUN_142e0ad90(void)

{
  ulonglong uVar1;
  longlong lVar2;
  longlong lVar3;
  
  uRam000000014a4bbfc4 = 0;
  if (lRam000000014a4bbfc8 != 0) {
    FreeGameMemory();
  }
  uRam000000014a4bbfc0 = 0;
  lRam000000014a4bbfc8 = 0;
  uRam000000014a4bbfb4 = 0;
  if (lRam000000014a4bbfb8 != 0) {
    FreeGameMemory();
  }
  uRam000000014a4bbfb0 = 0;
  lRam000000014a4bbfb8 = 0;
  LOCK();
  uRam000000014a4bbe78 = 0;
  UNLOCK();
  uRam000000014a4bbe74 = 0x40;
  if (uRam000000014a4b9c6c != 0) {
    lVar2 = 0x14a4b9c70;
    lVar3 = (ulonglong)uRam000000014a4b9c6c * 0x88;
    do {
      JumpTo_1417524b0_141750e50(lVar2);
      lVar2 = lVar2 + 0x88;
      lVar3 = lVar3 + -0x88;
    } while (lVar3 != 0);
  }
  lVar3 = lRam000000014a4b9c60;
  LOCK();
  uRam000000014a4b9c6c = 0;
  UNLOCK();
  uRam000000014a4b9c68 = 0x40;
  uVar1 = (ulonglong)uRam000000014a4b9c58;
  if (uVar1 != 0) {
    lVar2 = 0;
    do {
      if (!SBORROW1('\0',*(char *)(lVar3 + lVar2))) {
        *(undefined1 *)(lVar3 + lVar2) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar3 + 1 + lVar2))) {
        *(undefined1 *)(lVar3 + 1 + lVar2) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar3 + 2 + lVar2))) {
        *(undefined1 *)(lVar3 + 2 + lVar2) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar3 + 3 + lVar2))) {
        *(undefined1 *)(lVar3 + 3 + lVar2) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar3 + 4 + lVar2))) {
        *(undefined1 *)(lVar3 + 4 + lVar2) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar3 + 5 + lVar2))) {
        *(undefined1 *)(lVar3 + 5 + lVar2) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar3 + 6 + lVar2))) {
        *(undefined1 *)(lVar3 + 6 + lVar2) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar3 + 7 + lVar2))) {
        *(undefined1 *)(lVar3 + 7 + lVar2) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar3 + 8 + lVar2))) {
        *(undefined1 *)(lVar3 + 8 + lVar2) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar3 + 9 + lVar2))) {
        *(undefined1 *)(lVar3 + 9 + lVar2) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar3 + 10 + lVar2))) {
        *(undefined1 *)(lVar3 + 10 + lVar2) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar3 + 0xb + lVar2))) {
        *(undefined1 *)(lVar3 + 0xb + lVar2) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar3 + 0xc + lVar2))) {
        *(undefined1 *)(lVar3 + 0xc + lVar2) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar3 + 0xd + lVar2))) {
        *(undefined1 *)(lVar3 + 0xd + lVar2) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar3 + 0xe + lVar2))) {
        *(undefined1 *)(lVar3 + 0xe + lVar2) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar3 + 0xf + lVar2))) {
        *(undefined1 *)(lVar3 + 0xf + lVar2) = 0x80;
      }
      lVar2 = lVar2 + 400;
    } while (uVar1 * 400 != lVar2);
  }
  uRam000000014a4b9c5c = 0;
  if (lRam000000014a4b9c60 != 0) {
    FreeGameMemory();
  }
  uRam000000014a4b9c58 = 0;
  lRam000000014a4b9c60 = 0;
  return;
}

