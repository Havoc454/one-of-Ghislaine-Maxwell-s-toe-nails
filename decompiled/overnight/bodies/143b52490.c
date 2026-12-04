/* 143b52490 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_143b52490(void)

{
  undefined4 uVar1;
  
  uVar1 = _DAT_149282404;
  LOCK();
  _DAT_149282404 = 0;
  UNLOCK();
  _DAT_149282400 = 0x40;
  return uVar1;
}

