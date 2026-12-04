/* 142be73d0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_142be73d0(void)

{
  undefined4 uVar1;
  
  uVar1 = _DAT_147c18b8c;
  LOCK();
  _DAT_147c18b8c = 0;
  UNLOCK();
  _DAT_147c18b88 = 0x800;
  return uVar1;
}

