/* 142e09270 | Ghidra decompilation */

void FUN_142e09270(void)

{
  longlong lVar1;
  longlong *plVar2;
  
  puRam000000014a020eb0 = &UNK_146385398;
  FUN_142e09cb0(0x14a023d70);
  if (lRam000000014a023d80 != 0 && lRam000000014a023d80 != 0x14a023d90) {
    FreeGameMemory();
  }
  lRam000000014a023d80 = 0;
  if ((uRam000000014a0238e0 & 0xffffffff) != 0) {
    lVar1 = 0;
    do {
      if (!SBORROW1('\0',*(char *)(lVar1 + 0x14a0238f0))) {
        *(undefined1 *)(lVar1 + 0x14a0238f0) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar1 + 0x14a0238f1))) {
        *(undefined1 *)(lVar1 + 0x14a0238f1) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar1 + 0x14a0238f2))) {
        *(undefined1 *)(lVar1 + 0x14a0238f2) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar1 + 0x14a0238f3))) {
        *(undefined1 *)(lVar1 + 0x14a0238f3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar1 + 0x14a0238f4))) {
        *(undefined1 *)(lVar1 + 0x14a0238f4) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar1 + 0x14a0238f5))) {
        *(undefined1 *)(lVar1 + 0x14a0238f5) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar1 + 0x14a0238f6))) {
        *(undefined1 *)(lVar1 + 0x14a0238f6) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar1 + 0x14a0238f7))) {
        *(undefined1 *)(lVar1 + 0x14a0238f7) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar1 + 0x14a0238f8))) {
        *(undefined1 *)(lVar1 + 0x14a0238f8) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar1 + 0x14a0238f9))) {
        *(undefined1 *)(lVar1 + 0x14a0238f9) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar1 + 0x14a0238fa))) {
        *(undefined1 *)(lVar1 + 0x14a0238fa) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar1 + 0x14a0238fb))) {
        *(undefined1 *)(lVar1 + 0x14a0238fb) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar1 + 0x14a0238fc))) {
        *(undefined1 *)(lVar1 + 0x14a0238fc) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar1 + 0x14a0238fd))) {
        *(undefined1 *)(lVar1 + 0x14a0238fd) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar1 + 0x14a0238fe))) {
        *(undefined1 *)(lVar1 + 0x14a0238fe) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar1 + 0x14a0238ff))) {
        *(undefined1 *)(lVar1 + 0x14a0238ff) = 0x80;
      }
      lVar1 = lVar1 + 0x90;
    } while ((uRam000000014a0238e0 & 0xffffffff) * 0x90 != lVar1);
  }
  uRam000000014a0238e0 = 8;
  uRam000000014a021344 = 0;
  if (lRam000000014a021350 != 0 && lRam000000014a021350 != 0x14a021360) {
    FreeGameMemory();
  }
  uRam000000014a021340 = 0x96;
  lRam000000014a021350 = 0;
  uRam000000014a021134 = 0;
  if (lRam000000014a021138 != 0 && lRam000000014a021138 != 0x14a021140) {
    FreeGameMemory();
  }
  uRam000000014a021130 = 0x40;
  lRam000000014a021138 = 0;
  uRam000000014a020ed0 = 0x96;
  if ((ulonglong)uRam000000014a020ec4 != 0) {
    plVar2 = (longlong *)(lRam000000014a020ec8 + 8);
    lVar1 = (ulonglong)uRam000000014a020ec4 * 0x30;
    do {
      *(undefined4 *)((longlong)plVar2 + 0x14) = 0;
      if (plVar2[3] != 0) {
        FreeGameMemory();
      }
      *(undefined4 *)(plVar2 + 2) = 0;
      plVar2[3] = 0;
      if (*plVar2 != 0) {
        FUN_1450cb0e0(*plVar2,plVar2);
      }
      *plVar2 = 0;
      plVar2 = plVar2 + 6;
      lVar1 = lVar1 + -0x30;
    } while (lVar1 != 0);
  }
  uRam000000014a020ec4 = 0;
  if (lRam000000014a020ec8 != 0) {
    FreeGameMemory(lRam000000014a020ec8);
  }
  uRam000000014a020ec0 = 0;
  lRam000000014a020ec8 = 0;
  return;
}

