/* 1401da1f0 | Ghidra decompilation */

/* WARNING: Removing unreachable block (ram,0x0001401da260) */

void FUN_1401da1f0(void)

{
  longlong lVar1;
  char cVar2;
  undefined1 uStack_11;
  
  lVar1 = lRam00000001476d5bd8;
  if (((lRam00000001476d5bd8 != 0) && (cVar2 = FUN_140333d10(), cVar2 != '\0')) &&
     ((*(byte *)(lVar1 + 0x480) & 1) != 0)) {
    FUN_145098940(lVar1);
    *(undefined1 *)(lVar1 + 0x480) = 0;
    FUN_145098920();
    FUN_140333d30(&uStack_11);
    FUN_140333d20(uStack_11);
    FUN_1401da270();
  }
  return;
}

