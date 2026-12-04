/* 14334d490 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_14334d490(void)

{
  undefined4 uVar1;
  
  uVar1 = _DAT_14a9cc024;
  LOCK();
  _DAT_14a9cc024 = 0;
  UNLOCK();
  _DAT_14a9cc020 = 0x100;
  return uVar1;
}

