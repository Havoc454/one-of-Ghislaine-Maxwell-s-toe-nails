/* 140333c90 | Ghidra decompilation */

/* WARNING: Removing unreachable block (ram,0x000140333d09) */

void FUN_140333c90(void)

{
  longlong lVar1;
  char cVar2;
  undefined1 uStack_19;
  
  lVar1 = lRam00000001476d5bd8;
  cVar2 = FUN_140333d10();
  if ((cVar2 != '\0') && ((*(byte *)(lVar1 + 0x480) & 1) == 0)) {
    FUN_140333d90(0);
    FUN_140333d30(&uStack_19);
    FUN_140333d20(uStack_19);
    FUN_140333dc0();
    FUN_1451ee600();
    *(undefined1 *)(lVar1 + 0x480) = 1;
    FUN_14509b3e0(lVar1);
    FUN_140333df0();
  }
  return;
}

