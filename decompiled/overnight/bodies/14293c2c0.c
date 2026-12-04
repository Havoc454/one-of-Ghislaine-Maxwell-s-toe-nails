/* 14293c2c0 | Ghidra decompilation */

undefined1 FUN_14293c2c0(longlong param_1)

{
  undefined1 uVar1;
  
  LOCK();
  uVar1 = *(undefined1 *)(param_1 + 0x79);
  *(undefined1 *)(param_1 + 0x79) = 1;
  UNLOCK();
  return uVar1;
}

