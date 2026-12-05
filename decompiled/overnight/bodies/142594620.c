/* 142594620 | Ghidra decompilation */

undefined1 FUN_142594620(longlong param_1)

{
  undefined1 uVar1;
  
  LOCK();
  uVar1 = *(undefined1 *)(param_1 + 0x8a);
  *(undefined1 *)(param_1 + 0x8a) = 1;
  UNLOCK();
  return uVar1;
}

