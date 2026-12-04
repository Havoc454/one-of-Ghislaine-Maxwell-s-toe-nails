/* 144b94c40 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_144b94c40(void)

{
  undefined4 uVar1;
  
  uVar1 = _DAT_14a958774;
  LOCK();
  _DAT_14a958774 = 0;
  UNLOCK();
  _DAT_14a958770 = 0x100;
  return uVar1;
}

