/* 1423fb5a0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_1423fb5a0(void)

{
  undefined4 uVar1;
  
  uVar1 = _DAT_147892bb4;
  _DAT_147893bb8 = 0x400;
  LOCK();
  _DAT_147892bb4 = 0;
  UNLOCK();
  _DAT_147892bb0 = 0x400;
  return uVar1;
}

