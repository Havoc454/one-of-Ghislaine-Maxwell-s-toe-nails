/* 1443d5a60 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_1443d5a60(void)

{
  undefined4 uVar1;
  
  uVar1 = _DAT_149ce2734;
  _DAT_149ce3738 = 0x400;
  LOCK();
  _DAT_149ce2734 = 0;
  UNLOCK();
  _DAT_149ce2730 = 0x400;
  return uVar1;
}

