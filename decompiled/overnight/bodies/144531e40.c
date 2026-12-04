/* 144531e40 | Ghidra decompilation */

void FUN_144531e40(void)

{
  longlong lVar1;
  ulonglong uVar2;
  longlong lVar3;
  
  lVar1 = lRam0000000149e2abe8;
  uVar2 = (ulonglong)uRam0000000149e2abe4;
  if (uVar2 != 0) {
    lVar3 = 0;
    do {
      if (*(undefined8 **)(lVar1 + lVar3) != (undefined8 *)0x0) {
        (**(code **)**(undefined8 **)(lVar1 + lVar3))();
      }
      lVar3 = lVar3 + 8;
    } while (uVar2 * 8 != lVar3);
  }
  lVar1 = lRam0000000149e2abf8;
  uVar2 = (ulonglong)uRam0000000149e2abf0;
  if (uVar2 != 0) {
    lVar3 = 0;
    do {
      if (!SBORROW1('\0',*(char *)(lVar1 + lVar3))) {
        *(undefined1 *)(lVar1 + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar1 + 1 + lVar3))) {
        *(undefined1 *)(lVar1 + 1 + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar1 + 2 + lVar3))) {
        *(undefined1 *)(lVar1 + 2 + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar1 + 3 + lVar3))) {
        *(undefined1 *)(lVar1 + 3 + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar1 + 4 + lVar3))) {
        *(undefined1 *)(lVar1 + 4 + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar1 + 5 + lVar3))) {
        *(undefined1 *)(lVar1 + 5 + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar1 + 6 + lVar3))) {
        *(undefined1 *)(lVar1 + 6 + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar1 + 7 + lVar3))) {
        *(undefined1 *)(lVar1 + 7 + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar1 + 8 + lVar3))) {
        *(undefined1 *)(lVar1 + 8 + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar1 + 9 + lVar3))) {
        *(undefined1 *)(lVar1 + 9 + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar1 + 10 + lVar3))) {
        *(undefined1 *)(lVar1 + 10 + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar1 + 0xb + lVar3))) {
        *(undefined1 *)(lVar1 + 0xb + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar1 + 0xc + lVar3))) {
        *(undefined1 *)(lVar1 + 0xc + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar1 + 0xd + lVar3))) {
        *(undefined1 *)(lVar1 + 0xd + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar1 + 0xe + lVar3))) {
        *(undefined1 *)(lVar1 + 0xe + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar1 + 0xf + lVar3))) {
        *(undefined1 *)(lVar1 + 0xf + lVar3) = 0x80;
      }
      lVar3 = lVar3 + 0x110;
    } while (uVar2 * 0x110 != lVar3);
  }
  uRam0000000149e2abf4 = 0;
  if (lRam0000000149e2abf8 != 0) {
    FreeGameMemory();
  }
  uRam0000000149e2abf0 = 0;
  lRam0000000149e2abf8 = 0;
  uRam0000000149e2abe4 = 0;
  if (lRam0000000149e2abe8 != 0) {
    FreeGameMemory();
  }
  uRam0000000149e2abe0 = 0;
  lRam0000000149e2abe8 = 0;
  return;
}

