/* 142e08ed0 | Ghidra decompilation */

void thunk_FUN_142e0cfa0(void)

{
  undefined8 *puVar1;
  longlong lVar2;
  longlong lVar3;
  
  FUN_142e09cb0(0x14a01ecb0);
  if (lRam000000014a01ecc0 != 0 && lRam000000014a01ecc0 != 0x14a01ecd0) {
    FreeGameMemory();
  }
  lRam000000014a01ecc0 = 0;
  if ((uRam000000014a01e820 & 0xffffffff) != 0) {
    lVar3 = 0;
    do {
      if (!SBORROW1('\0',*(char *)(lVar3 + 0x14a01e830))) {
        *(undefined1 *)(lVar3 + 0x14a01e830) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar3 + 0x14a01e831))) {
        *(undefined1 *)(lVar3 + 0x14a01e831) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar3 + 0x14a01e832))) {
        *(undefined1 *)(lVar3 + 0x14a01e832) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar3 + 0x14a01e833))) {
        *(undefined1 *)(lVar3 + 0x14a01e833) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar3 + 0x14a01e834))) {
        *(undefined1 *)(lVar3 + 0x14a01e834) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar3 + 0x14a01e835))) {
        *(undefined1 *)(lVar3 + 0x14a01e835) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar3 + 0x14a01e836))) {
        *(undefined1 *)(lVar3 + 0x14a01e836) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar3 + 0x14a01e837))) {
        *(undefined1 *)(lVar3 + 0x14a01e837) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar3 + 0x14a01e838))) {
        *(undefined1 *)(lVar3 + 0x14a01e838) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar3 + 0x14a01e839))) {
        *(undefined1 *)(lVar3 + 0x14a01e839) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar3 + 0x14a01e83a))) {
        *(undefined1 *)(lVar3 + 0x14a01e83a) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar3 + 0x14a01e83b))) {
        *(undefined1 *)(lVar3 + 0x14a01e83b) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar3 + 0x14a01e83c))) {
        *(undefined1 *)(lVar3 + 0x14a01e83c) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar3 + 0x14a01e83d))) {
        *(undefined1 *)(lVar3 + 0x14a01e83d) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar3 + 0x14a01e83e))) {
        *(undefined1 *)(lVar3 + 0x14a01e83e) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar3 + 0x14a01e83f))) {
        *(undefined1 *)(lVar3 + 0x14a01e83f) = 0x80;
      }
      lVar3 = lVar3 + 0x90;
    } while ((uRam000000014a01e820 & 0xffffffff) * 0x90 != lVar3);
  }
  uRam000000014a01e820 = 8;
  if ((ulonglong)uRam000000014a01e80c != 0) {
    lVar2 = (ulonglong)uRam000000014a01e80c << 5;
    lVar3 = lRam000000014a01e810;
    do {
      FUN_14587d870(lVar3);
      lVar3 = lVar3 + 0x20;
      lVar2 = lVar2 + -0x20;
    } while (lVar2 != 0);
  }
  uRam000000014a01e80c = 0;
  if (lRam000000014a01e810 != 0) {
    FreeGameMemory(lRam000000014a01e810);
  }
  uRam000000014a01e808 = 0;
  lRam000000014a01e810 = 0;
  if ((ulonglong)uRam000000014a01e7fc != 0) {
    lVar3 = (ulonglong)uRam000000014a01e7fc * 0x38;
    puVar1 = puRam000000014a01e800;
    do {
      (**(code **)*puVar1)(puVar1,0);
      puVar1 = puVar1 + 7;
      lVar3 = lVar3 + -0x38;
    } while (lVar3 != 0);
  }
  uRam000000014a01e7fc = 0;
  if (puRam000000014a01e800 != (undefined8 *)0x0) {
    FreeGameMemory(puRam000000014a01e800);
  }
  uRam000000014a01e7f8 = 0;
  puRam000000014a01e800 = (undefined8 *)0x0;
  if ((ulonglong)uRam000000014a01e7ec != 0) {
    lVar3 = (ulonglong)uRam000000014a01e7ec * 0x600;
    lVar2 = lRam000000014a01e7f0;
    do {
      FUN_1412274b0(lVar2);
      lVar2 = lVar2 + 0x600;
      lVar3 = lVar3 + -0x600;
    } while (lVar3 != 0);
  }
  uRam000000014a01e7ec = 0;
  if (lRam000000014a01e7f0 != 0) {
    FreeGameMemory(lRam000000014a01e7f0);
  }
  uRam000000014a01e7e8 = 0;
  lRam000000014a01e7f0 = 0;
  if ((ulonglong)uRam000000014a01e7dc != 0) {
    lVar3 = (ulonglong)uRam000000014a01e7dc * 0xe40;
    puVar1 = puRam000000014a01e7e0;
    do {
      (**(code **)*puVar1)(puVar1,0);
      puVar1 = puVar1 + 0x1c8;
      lVar3 = lVar3 + -0xe40;
    } while (lVar3 != 0);
  }
  uRam000000014a01e7dc = 0;
  if (puRam000000014a01e7e0 != (undefined8 *)0x0) {
    FreeGameMemory(puRam000000014a01e7e0);
  }
  uRam000000014a01e7d8 = 0;
  puRam000000014a01e7e0 = (undefined8 *)0x0;
  uRam000000014a01e7cc = 0;
  if (lRam000000014a01e7d0 != 0) {
    FreeGameMemory();
  }
  uRam000000014a01e7c8 = 0;
  lRam000000014a01e7d0 = 0;
  return;
}

