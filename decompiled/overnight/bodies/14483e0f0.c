/* 14483e0f0 | Ghidra decompilation */

void FUN_14483e0f0(void)

{
  longlong lVar1;
  
  if (auRam0000000149e51730._8_8_ != 0) {
    FreeGameMemory();
  }
  lVar1 = lRam0000000149e518c0;
  if (lRam0000000149e518c0 != 0) {
    FUN_141534710(*(undefined8 *)(lRam0000000149e518c0 + 8));
    FreeGameMemory(lVar1,0x10);
  }
  auRam0000000149e51730 = ZEXT816(0);
  return;
}

