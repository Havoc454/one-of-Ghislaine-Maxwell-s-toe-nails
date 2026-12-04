/* 14053b7a0 | Ghidra decompilation */

byte thunk_FUN_14053b7b0(void)

{
  longlong lVar1;
  byte bVar2;
  
  bVar2 = 0;
  lVar1 = FUN_145170650(0);
  if (lVar1 != 0) {
    bVar2 = *(byte *)(lVar1 + 0x35c16) >> 7;
  }
  return bVar2;
}

