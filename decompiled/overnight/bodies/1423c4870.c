/* 1423c4870 | Ghidra decompilation */

void FUN_1423c4870(void)

{
  ulonglong uVar1;
  longlong lVar2;
  ulonglong uVar3;
  longlong lVar4;
  
  lVar2 = lRam000000014a0244f8;
  puRam000000014a024230 = &UNK_1461ced80;
  uVar1 = (ulonglong)uRam000000014a0244f0;
  if (uVar1 != 0) {
    lVar4 = 0;
    do {
      if (!SBORROW1('\0',*(char *)(lVar2 + lVar4))) {
        *(undefined1 *)(lVar2 + lVar4) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar2 + 1 + lVar4))) {
        *(undefined1 *)(lVar2 + 1 + lVar4) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar2 + 2 + lVar4))) {
        *(undefined1 *)(lVar2 + 2 + lVar4) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar2 + 3 + lVar4))) {
        *(undefined1 *)(lVar2 + 3 + lVar4) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar2 + 4 + lVar4))) {
        *(undefined1 *)(lVar2 + 4 + lVar4) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar2 + 5 + lVar4))) {
        *(undefined1 *)(lVar2 + 5 + lVar4) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar2 + 6 + lVar4))) {
        *(undefined1 *)(lVar2 + 6 + lVar4) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar2 + 7 + lVar4))) {
        *(undefined1 *)(lVar2 + 7 + lVar4) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar2 + 8 + lVar4))) {
        *(undefined1 *)(lVar2 + 8 + lVar4) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar2 + 9 + lVar4))) {
        *(undefined1 *)(lVar2 + 9 + lVar4) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar2 + 10 + lVar4))) {
        *(undefined1 *)(lVar2 + 10 + lVar4) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar2 + 0xb + lVar4))) {
        *(undefined1 *)(lVar2 + 0xb + lVar4) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar2 + 0xc + lVar4))) {
        *(undefined1 *)(lVar2 + 0xc + lVar4) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar2 + 0xd + lVar4))) {
        *(undefined1 *)(lVar2 + 0xd + lVar4) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar2 + 0xe + lVar4))) {
        *(undefined1 *)(lVar2 + 0xe + lVar4) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar2 + 0xf + lVar4))) {
        *(undefined1 *)(lVar2 + 0xf + lVar4) = 0x80;
      }
      lVar4 = lVar4 + 0x90;
    } while (uVar1 * 0x90 != lVar4);
  }
  uRam000000014a0244f4 = 0;
  if (lRam000000014a0244f8 != 0) {
    FreeGameMemory();
  }
  uRam000000014a0244f0 = 0;
  lRam000000014a0244f8 = 0;
  uRam000000014a0244c4 = 0;
  if (lRam000000014a0244c8 != 0) {
    FreeGameMemory();
  }
  uRam000000014a0244c0 = 0;
  lRam000000014a0244c8 = 0;
  uRam000000014a0244b4 = 0;
  if (lRam000000014a0244b8 != 0) {
    FreeGameMemory();
  }
  uRam000000014a0244b0 = 0;
  lRam000000014a0244b8 = 0;
  if ((sRam000000014a0244aa != 0) && (lRam000000014a0244a0 != 0)) {
    FreeGameMemory();
  }
  uRam000000014a024494 = 0;
  if (lRam000000014a024498 != 0) {
    FreeGameMemory();
  }
  uRam000000014a024490 = 0;
  lRam000000014a024498 = 0;
  uVar1 = (ulonglong)uRam000000014a024480;
  if (uRam000000014a024480 != 0) {
    uVar3 = 0;
    do {
      lVar2 = *(longlong *)(lRam000000014a024478 + uVar3 * 8);
      if (lVar2 != 0) {
        do {
          lVar4 = *(longlong *)(lVar2 + 0x10);
          FreeGameMemory(lVar2,0x18);
          lVar2 = lVar4;
        } while (lVar4 != 0);
        uVar1 = (ulonglong)uRam000000014a024480;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < uVar1);
  }
  if (lRam000000014a024478 != 0) {
    FreeGameMemory();
  }
  lRam000000014a024478 = 0;
  uRam000000014a024488 = 0;
  uRam000000014a024480 = 0;
  FUN_1423c6840(0x14a0242f8);
  if ((sRam000000014a0242f2 != 0) && (lRam000000014a0242e8 != 0)) {
    FreeGameMemory();
  }
  puRam000000014a024230 = &UNK_1461d07f0;
  JumpTo_142221130_142221110(0x14a0242b0);
  ReleaseGameString((GameString16 *)0x14a0242a0);
  FUN_1421b9400(0x14a024268);
  puRam000000014a024230 = &UNK_14658fe50;
  if ((-1 < auRam000000014a024248[0xf]) && (auRam000000014a024248._0_8_ != 0)) {
    FreeGameMemory();
  }
  auRam000000014a024248 = ZEXT816(0);
  return;
}

