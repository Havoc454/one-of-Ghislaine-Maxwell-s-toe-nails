/* 144c5a6d0 | Ghidra decompilation */

void FUN_144c5a6d0(longlong *param_1)

{
  uint *puVar1;
  longlong lVar2;
  
  lVar2 = *param_1;
  puVar1 = (uint *)(lVar2 + 0xa0);
  *puVar1 = *puVar1 | 0x2000000;
  *(undefined4 *)(lVar2 + 0x164) = 0x1ffff;
  return;
}

