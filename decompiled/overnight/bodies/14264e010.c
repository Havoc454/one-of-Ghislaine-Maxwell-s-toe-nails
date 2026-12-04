/* 14264e010 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_14264e010(void)

{
  undefined4 uVar1;
  
  uVar1 = _DAT_1476d57d4;
  LOCK();
  _DAT_1476d57d4 = 0;
  UNLOCK();
  _DAT_1476d57d0 = 0x10;
  return uVar1;
}

