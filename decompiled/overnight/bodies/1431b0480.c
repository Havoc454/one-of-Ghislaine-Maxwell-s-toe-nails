/* 1431b0480 | Ghidra decompilation */

void FUN_1431b0480(longlong param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = *(uint *)(param_1 + 0x308);
  if ((uVar1 & 0x10) == 0) {
    if ((uVar1 & 0x40) == 0) {
      return;
    }
    uVar2 = 0x80;
  }
  else {
    uVar2 = 0x20;
  }
  *(uint *)(param_1 + 0x308) = uVar1 | uVar2;
  return;
}

