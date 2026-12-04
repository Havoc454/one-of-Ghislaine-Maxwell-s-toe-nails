/* 143b50670 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_143b50670(void)

{
  undefined4 uVar1;
  
  uVar1 = _DAT_149274040;
  LOCK();
  _DAT_149274040 = 0;
  UNLOCK();
  _DAT_14927403c = 0x200;
  return uVar1;
}

