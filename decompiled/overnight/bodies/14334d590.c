/* 14334d590 | Ghidra decompilation */

void FUN_14334d590(void)

{
  longlong lVar1;
  
  if (auRam0000000148758860._8_8_ != 0) {
    FreeGameMemory();
  }
  lVar1 = lRam00000001487589f0;
  if (lRam00000001487589f0 != 0) {
    FUN_141534710(*(undefined8 *)(lRam00000001487589f0 + 8));
    FreeGameMemory(lVar1,0x10);
  }
  auRam0000000148758860 = ZEXT816(0);
  return;
}

