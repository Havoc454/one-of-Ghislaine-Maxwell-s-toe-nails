/* 144c5a610 | Ghidra decompilation */

void FUN_144c5a610(longlong *param_1)

{
  uint *puVar1;
  longlong lVar2;
  
  lVar2 = *param_1;
  puVar1 = (uint *)(lVar2 + 0xa0);
  *puVar1 = *puVar1 | 0x10000000;
  *(undefined4 *)(lVar2 + 0x168) = 0x1ffff;
  return;
}

