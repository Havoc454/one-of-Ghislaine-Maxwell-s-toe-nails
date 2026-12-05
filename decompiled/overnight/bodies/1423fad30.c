/* 1423fad30 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_1423fad30(void)

{
  undefined4 uVar1;
  
  uVar1 = _DAT_147890b8c;
  _DAT_147891b90 = 0x400;
  LOCK();
  _DAT_147890b8c = 0;
  UNLOCK();
  _DAT_147890b88 = 0x400;
  return uVar1;
}

