/* 142a81870 | Ghidra decompilation */

byte FUN_142a81870(char *param_1,longlong param_2)

{
  byte bVar1;
  
  LOCK();
  bVar1 = *(byte *)(param_2 + 0x1348);
  *(byte *)(param_2 + 0x1348) = *param_1 * '\x02' | *(byte *)(param_2 + 0x1348) | 1;
  UNLOCK();
  return bVar1;
}

