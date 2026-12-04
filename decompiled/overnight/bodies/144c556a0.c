/* 144c556a0 | Ghidra decompilation */

void FUN_144c556a0(longlong *param_1)

{
  uint *puVar1;
  longlong lVar2;
  
  lVar2 = *param_1;
  puVar1 = (uint *)(lVar2 + 0x98);
  *puVar1 = *puVar1 | 4;
  *(undefined4 *)(lVar2 + 0xa4) = 0x1ffff;
  return;
}

