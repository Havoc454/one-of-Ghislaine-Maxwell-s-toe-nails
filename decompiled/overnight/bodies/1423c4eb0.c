/* 1423c4eb0 | Ghidra decompilation */

void FUN_1423c4eb0(void)

{
  longlong lVar1;
  
  if (auRam000000014758fa70._8_8_ != 0) {
    FreeGameMemory();
  }
  lVar1 = lRam000000014758fc00;
  if (lRam000000014758fc00 != 0) {
    FUN_141534710(*(undefined8 *)(lRam000000014758fc00 + 8));
    FreeGameMemory(lVar1,0x10);
  }
  auRam000000014758fa70 = ZEXT816(0);
  return;
}

