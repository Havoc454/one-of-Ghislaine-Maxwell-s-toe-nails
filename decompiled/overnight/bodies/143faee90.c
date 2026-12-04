/* 143faee90 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_143faee90(longlong param_1,ushort param_2)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if (((~*(uint *)(_DAT_1499ab0d8[5] + (ulonglong)param_2 * 4) & *(uint *)(_DAT_1499ab0d8 + 6)) == 0
      ) && (*_DAT_1499ab0d8 != 0)) {
    uVar1 = *(uint *)(*(longlong *)(param_1 + 0x10) + (ulonglong)(param_2 >> 5) * 4);
    uVar2 = CONCAT31((int3)(uVar1 >> 8),(uVar1 >> (param_2 & 0x1f) & 1) == 0);
  }
  return uVar2;
}

