/* 142e08f10 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_142e08f10(void)

{
  undefined4 uVar1;
  
  uVar1 = _DAT_147c742b8;
  LOCK();
  _DAT_147c742b8 = 0;
  UNLOCK();
  _DAT_147c742b4 = 0x40;
  return uVar1;
}

