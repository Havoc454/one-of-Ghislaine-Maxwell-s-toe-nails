/* 143b524b0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_143b524b0(void)

{
  undefined4 uVar1;
  
  uVar1 = _DAT_14928250c;
  LOCK();
  _DAT_14928250c = 0;
  UNLOCK();
  _DAT_149282508 = 0x400;
  return uVar1;
}

