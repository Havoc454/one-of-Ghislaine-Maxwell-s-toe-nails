/* 144c239a0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_144c239a0(void)

{
  undefined4 uVar1;
  
  uVar1 = _DAT_14ab43b64;
  LOCK();
  _DAT_14ab43b64 = 0;
  UNLOCK();
  _DAT_14ab43b68 = 0;
  _DAT_14ab43b60 = 0;
  return uVar1;
}

