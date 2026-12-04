/* 1430e8a40 | Ghidra decompilation */

void thunk_FUN_1430e8a50(void)

{
  ulonglong uVar1;
  ulonglong uVar2;
  longlong lVar3;
  longlong lVar4;
  
  lVar3 = lRam000000014a4b9950;
  uVar1 = (ulonglong)uRam000000014a4b9948;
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
      lVar4 = lVar4 + 0x710;
    } while (uVar1 * 0x710 != lVar4);
  }
  uRam000000014a4b994c = 0;
  if (lRam000000014a4b9950 != 0) {
    FreeGameMemory();
  }
  uRam000000014a4b9948 = 0;
  lRam000000014a4b9950 = 0;
  uVar1 = (ulonglong)uRam000000014a4b9938;
  if (uRam000000014a4b9938 != 0) {
    uVar2 = 0;
    do {
      lVar3 = *(longlong *)(lRam000000014a4b9930 + uVar2 * 8);
      if (lVar3 != 0) {
        do {
          lVar4 = *(longlong *)(lVar3 + 0x10);
          FreeGameMemory(lVar3,0x18);
          lVar3 = lVar4;
        } while (lVar4 != 0);
        uVar1 = (ulonglong)uRam000000014a4b9938;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < uVar1);
  }
  if (lRam000000014a4b9930 != 0) {
    FreeGameMemory();
  }
  lRam000000014a4b9930 = 0;
  uRam000000014a4b9940 = 0;
  uRam000000014a4b9938 = 0;
  uVar1 = uRam000000014a4acae0 >> 0x20;
  if (uVar1 != 0) {
    lVar3 = 0;
    do {
      if ((*(short *)(lVar3 + 0x14a4acd82) != 0) && (*(longlong *)(lVar3 + 0x14a4acd78) != 0)) {
        FreeGameMemory();
      }
      *(undefined8 *)(lVar3 + 0x14a4acb38) = 0x20;
      lVar3 = lVar3 + 0x2c0;
    } while (uVar1 * 0x2c0 != lVar3);
  }
  uRam000000014a4acae0 = 0x4b;
  FUN_145bedf90();
  if (lRam000000014a4acad8 != 0) {
    FreeGameMemory();
  }
  lRam000000014a4acad8 = 0;
  FUN_14087d240(0x14a4acac0);
  if (lRam000000014a4acac8 != 0) {
    FreeGameMemory();
  }
  lRam000000014a4acac8 = 0;
  FUN_1456f7da0();
  if (lRam000000014a4acab8 != 0) {
    FreeGameMemory();
  }
  uRam000000014a4acab0 = 0;
  lRam000000014a4acab8 = 0;
  return;
}

