/* 143f6a540 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_143f6a540(void)

{
  undefined4 uVar1;
  
  uVar1 = _DAT_149978390;
  LOCK();
  _DAT_149978390 = 0;
  UNLOCK();
  return uVar1;
}

