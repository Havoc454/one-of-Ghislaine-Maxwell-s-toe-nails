/* 142d75840 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_142d75840(void)

{
  undefined4 uVar1;
  
  uVar1 = _DAT_149975a64;
  LOCK();
  _DAT_149975a64 = 0;
  UNLOCK();
  _DAT_149975a60 = 0x14;
  return uVar1;
}

