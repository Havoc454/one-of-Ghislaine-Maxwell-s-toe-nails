/* 144c234d0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_144c234d0(void)

{
  undefined4 uVar1;
  
  uVar1 = _DAT_14ab3cbdc;
  LOCK();
  _DAT_14ab3cbdc = 0;
  UNLOCK();
  _DAT_14ab3cbe0 = 0;
  _DAT_14ab3cbd8 = 0;
  return uVar1;
}

