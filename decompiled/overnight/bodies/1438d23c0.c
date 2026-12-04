/* 1438d23c0 | Ghidra decompilation */

void thunk_FUN_1438d4ce0(void)

{
  longlong lVar1;
  longlong lVar2;
  ulonglong uVar3;
  longlong lVar4;
  
  lVar2 = lRam000000014999f040;
  uVar3 = (ulonglong)uRam000000014999f03c;
  if (uVar3 != 0) {
    lVar4 = 0;
    do {
      lVar1 = *(longlong *)(lVar2 + lVar4);
      if (lVar1 != 0) {
        FUN_1405c8050(lVar1);
        FreeGameMemory(lVar1);
      }
      lVar4 = lVar4 + 8;
    } while (uVar3 * 8 != lVar4);
  }
  lVar2 = lRam000000014999f050;
  uVar3 = (ulonglong)uRam000000014999f048;
  if (uVar3 != 0) {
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
      lVar4 = lVar4 + 0x110;
    } while (uVar3 * 0x110 != lVar4);
  }
  uRam000000014999f04c = 0;
  if (lVar2 != 0) {
    FreeGameMemory();
  }
  uRam000000014999f048 = 0;
  lRam000000014999f050 = 0;
  uRam000000014999f03c = 0;
  if (lRam000000014999f040 != 0) {
    FreeGameMemory();
  }
  uRam000000014999f038 = 0;
  lRam000000014999f040 = 0;
  uRam000000014999f02c = 0;
  if (lRam000000014999f030 != 0) {
    FreeGameMemory();
  }
  uRam000000014999f028 = 0;
  lRam000000014999f030 = 0;
  return;
}

