/* 142b3ccd0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_142b3ccd0(int param_1)

{
  longlong lVar1;
  ulonglong uVar2;
  longlong lVar3;
  
  lVar1 = lRam0000000147bdb968;
  if (param_1 != 8) {
    return;
  }
  uVar2 = (ulonglong)_DAT_147bdb960;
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
      lVar3 = lVar3 + 0x90;
    } while (uVar2 * 0x90 != lVar3);
  }
  uRam0000000147bdb964 = 0;
  if (lVar1 != 0) {
    FreeGameMemory();
  }
  lRam0000000147bdb968 = 0;
  _DAT_147bdb960 = 0;
  return;
}

