/* 142eed990 | Ghidra decompilation */

undefined4 FUN_142eed990(void)

{
  undefined4 uVar1;
  
  uVar1 = uRam000000014a1e887c;
  LOCK();
  uRam000000014a1e887c = 0;
  UNLOCK();
  uRam000000014a1e8878 = 0x2a;
  return uVar1;
}

