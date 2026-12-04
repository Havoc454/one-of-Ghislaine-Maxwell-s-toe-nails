/* 144880990 | Ghidra decompilation */

void FUN_144880990(longlong param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x330);
  if (lRam00000001498cc2c8 != 0 && (uVar1 & 0x1fffffff) != 0) {
    FUN_144e3afa0(lRam00000001498cc2c8 + -0x10 + ((ulonglong)uVar1 & 0x1fffffff) * 0x10,
                  uVar1 >> 0x1d);
  }
  *(uint *)(param_1 + 0x330) = 0x80000000;
  return;
}

