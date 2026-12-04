/* 1440af3d0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_1440af3d0(void)

{
  undefined4 uVar1;
  
  uVar1 = _DAT_1499a91fc;
  LOCK();
  _DAT_1499a91fc = 0;
  UNLOCK();
  _DAT_1499a91f8 = 0x80;
  return uVar1;
}

