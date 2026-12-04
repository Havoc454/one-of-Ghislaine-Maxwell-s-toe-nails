/* 142be73b0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_142be73b0(void)

{
  undefined4 uVar1;
  
  uVar1 = _DAT_14957f1c4;
  LOCK();
  _DAT_14957f1c4 = 0;
  UNLOCK();
  _DAT_14957f1c0 = 0x800;
  return uVar1;
}

