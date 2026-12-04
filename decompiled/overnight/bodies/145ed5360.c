/* 145ed5360 | Ghidra decompilation */

void FUN_145ed5360(longlong param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = *(uint *)(param_1 + 0x308);
  if ((uVar1 >> 8 & 1) == 0) {
    if ((uVar1 >> 10 & 1) == 0) {
      return;
    }
    uVar2 = 0x800;
  }
  else {
    uVar2 = 0x200;
  }
  *(uint *)(param_1 + 0x308) = uVar1 | uVar2;
  return;
}

