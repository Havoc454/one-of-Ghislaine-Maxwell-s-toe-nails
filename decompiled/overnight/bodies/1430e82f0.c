/* 1430e82f0 | Ghidra decompilation */

void FUN_1430e82f0(void)

{
  ulonglong uVar1;
  longlong lVar2;
  longlong lVar3;
  
  lVar2 = lRam0000000148001b88;
  puRam0000000147f56e50 = &UNK_1463cd088;
  uRam0000000148001c88 = 3;
  uRam0000000148001b90 = 0x30;
  uVar1 = (ulonglong)uRam0000000148001b80;
  if (uVar1 != 0) {
    lVar3 = 0;
    do {
      if (!SBORROW1('\0',*(char *)(lVar2 + lVar3))) {
        *(undefined1 *)(lVar2 + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar2 + 1 + lVar3))) {
        *(undefined1 *)(lVar2 + 1 + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar2 + 2 + lVar3))) {
        *(undefined1 *)(lVar2 + 2 + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar2 + 3 + lVar3))) {
        *(undefined1 *)(lVar2 + 3 + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar2 + 4 + lVar3))) {
        *(undefined1 *)(lVar2 + 4 + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar2 + 5 + lVar3))) {
        *(undefined1 *)(lVar2 + 5 + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar2 + 6 + lVar3))) {
        *(undefined1 *)(lVar2 + 6 + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar2 + 7 + lVar3))) {
        *(undefined1 *)(lVar2 + 7 + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar2 + 8 + lVar3))) {
        *(undefined1 *)(lVar2 + 8 + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar2 + 9 + lVar3))) {
        *(undefined1 *)(lVar2 + 9 + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar2 + 10 + lVar3))) {
        *(undefined1 *)(lVar2 + 10 + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar2 + 0xb + lVar3))) {
        *(undefined1 *)(lVar2 + 0xb + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar2 + 0xc + lVar3))) {
        *(undefined1 *)(lVar2 + 0xc + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar2 + 0xd + lVar3))) {
        *(undefined1 *)(lVar2 + 0xd + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar2 + 0xe + lVar3))) {
        *(undefined1 *)(lVar2 + 0xe + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar2 + 0xf + lVar3))) {
        *(undefined1 *)(lVar2 + 0xf + lVar3) = 0x80;
      }
      lVar3 = lVar3 + 0x210;
    } while (uVar1 * 0x210 != lVar3);
  }
  uRam0000000148001b84 = 0;
  if (lRam0000000148001b88 != 0) {
    FreeGameMemory();
  }
  uRam0000000148001b80 = 0;
  lRam0000000148001b88 = 0;
  uRam0000000148001b74 = 0;
  if (lRam0000000148001b78 != 0) {
    FreeGameMemory();
  }
  uRam0000000148001b70 = 0;
  lRam0000000148001b78 = 0;
  if (uRam0000000147f56e60 >> 0x20 != 0) {
    lVar3 = (uRam0000000147f56e60 >> 0x20) * 0x38f0;
    lVar2 = 0x147f56ed0;
    do {
      *(undefined4 *)(lVar2 + -0x1c) = 0;
      if ((lVar2 != *(longlong *)(lVar2 + -0x10)) && (*(longlong *)(lVar2 + -0x10) != 0)) {
        FreeGameMemory();
      }
      *(undefined4 *)(lVar2 + -0x20) = 300;
      *(undefined8 *)(lVar2 + -0x10) = 0;
      lVar2 = lVar2 + 0x38f0;
      lVar3 = lVar3 + -0x38f0;
    } while (lVar3 != 0);
  }
  uRam0000000147f56e60 = 0x30;
  return;
}

