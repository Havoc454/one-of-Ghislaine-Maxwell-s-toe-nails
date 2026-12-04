/* 144c23a30 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_144c23a30(void)

{
  undefined4 uVar1;
  
  uVar1 = _DAT_14ab440b4;
  LOCK();
  _DAT_14ab440b4 = 0;
  UNLOCK();
  _DAT_14ab440b8 = 0;
  _DAT_14ab440b0 = 0;
  return uVar1;
}

