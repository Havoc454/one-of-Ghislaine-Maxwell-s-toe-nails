/* 14380c700 | Ghidra decompilation */

void FUN_14380c700(longlong *param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(*param_1 + 0x58);
  if ((uVar1 >> 0x11 & 1) == 0) {
    *(uint *)(*param_1 + 0x58) = uVar1 | 0x10000;
  }
  return;
}

