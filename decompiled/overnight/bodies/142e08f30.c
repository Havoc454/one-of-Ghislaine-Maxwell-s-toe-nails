/* 142e08f30 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_142e08f30(void)

{
  undefined4 uVar1;
  
  uVar1 = _DAT_147c743c0;
  LOCK();
  _DAT_147c743c0 = 0;
  UNLOCK();
  _DAT_147c743bc = 0x80;
  return uVar1;
}

