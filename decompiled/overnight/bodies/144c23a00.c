/* 144c23a00 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_144c23a00(void)

{
  undefined4 uVar1;
  
  uVar1 = _DAT_14ab43bc4;
  LOCK();
  _DAT_14ab43bc4 = 0;
  UNLOCK();
  _DAT_14ab43bc8 = 0;
  _DAT_14ab43bc0 = 0;
  return uVar1;
}

