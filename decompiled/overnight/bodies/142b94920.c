/* 142b94920 | Ghidra decompilation */

void thunk_FUN_142baf970(void)

{
  longlong lVar1;
  ulonglong uVar2;
  longlong lVar3;
  
  lVar1 = lRam0000000147bdef30;
  uVar2 = (ulonglong)uRam0000000147bdef28;
  if (uVar2 != 0) {
    lVar3 = 0;
    do {
      if (!SBORROW1('\0',*(char *)(lVar1 + lVar3))) {
        *(undefined1 *)(lVar1 + lVar3) = 0x80;
        FUN_144fefc30();
      }
      if (!SBORROW1('\0',*(char *)(lVar1 + 1 + lVar3))) {
        *(undefined1 *)(lVar1 + lVar3 + 1) = 0x80;
        FUN_144fefc30();
      }
      if (!SBORROW1('\0',*(char *)(lVar1 + 2 + lVar3))) {
        *(undefined1 *)(lVar1 + lVar3 + 2) = 0x80;
        FUN_144fefc30();
      }
      if (!SBORROW1('\0',*(char *)(lVar1 + 3 + lVar3))) {
        *(undefined1 *)(lVar1 + lVar3 + 3) = 0x80;
        FUN_144fefc30();
      }
      if (!SBORROW1('\0',*(char *)(lVar1 + 4 + lVar3))) {
        *(undefined1 *)(lVar1 + lVar3 + 4) = 0x80;
        FUN_144fefc30();
      }
      if (!SBORROW1('\0',*(char *)(lVar1 + 5 + lVar3))) {
        *(undefined1 *)(lVar1 + lVar3 + 5) = 0x80;
        FUN_144fefc30();
      }
      if (!SBORROW1('\0',*(char *)(lVar1 + 6 + lVar3))) {
        *(undefined1 *)(lVar1 + lVar3 + 6) = 0x80;
        FUN_144fefc30();
      }
      if (!SBORROW1('\0',*(char *)(lVar1 + 7 + lVar3))) {
        *(undefined1 *)(lVar1 + lVar3 + 7) = 0x80;
        FUN_144fefc30();
      }
      if (!SBORROW1('\0',*(char *)(lVar1 + 8 + lVar3))) {
        *(undefined1 *)(lVar1 + lVar3 + 8) = 0x80;
        FUN_144fefc30();
      }
      if (!SBORROW1('\0',*(char *)(lVar1 + 9 + lVar3))) {
        *(undefined1 *)(lVar1 + lVar3 + 9) = 0x80;
        FUN_144fefc30();
      }
      if (!SBORROW1('\0',*(char *)(lVar1 + 10 + lVar3))) {
        *(undefined1 *)(lVar1 + lVar3 + 10) = 0x80;
        FUN_144fefc30();
      }
      if (!SBORROW1('\0',*(char *)(lVar1 + 0xb + lVar3))) {
        *(undefined1 *)(lVar1 + lVar3 + 0xb) = 0x80;
        FUN_144fefc30();
      }
      if (!SBORROW1('\0',*(char *)(lVar1 + 0xc + lVar3))) {
        *(undefined1 *)(lVar1 + lVar3 + 0xc) = 0x80;
        FUN_144fefc30();
      }
      if (!SBORROW1('\0',*(char *)(lVar1 + 0xd + lVar3))) {
        *(undefined1 *)(lVar1 + lVar3 + 0xd) = 0x80;
        FUN_144fefc30();
      }
      if (!SBORROW1('\0',*(char *)(lVar1 + 0xe + lVar3))) {
        *(undefined1 *)(lVar1 + lVar3 + 0xe) = 0x80;
        FUN_144fefc30();
      }
      if (!SBORROW1('\0',*(char *)(lVar1 + 0xf + lVar3))) {
        *(undefined1 *)(lVar1 + lVar3 + 0xf) = 0x80;
        FUN_144fefc30();
      }
      lVar3 = lVar3 + 0x210;
    } while (uVar2 * 0x210 != lVar3);
  }
  uRam0000000147bdef2c = 0;
  if (lRam0000000147bdef30 != 0) {
    FreeGameMemory(lRam0000000147bdef30);
  }
  uRam0000000147bdef28 = 0;
  lRam0000000147bdef30 = 0;
  return;
}

