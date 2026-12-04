/* 143a25780 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_143a25780(longlong param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = *param_2;
  uVar2 = param_2[1];
  if ((uVar2 != uVar1) && ((_DAT_14ab563b4 >> (*(byte *)(param_1 + 0xb4) >> 1 & 0x1f) & 1) != 0)) {
    param_2[1] = uVar2 + 1;
    *(longlong *)(param_2 + (ulonglong)uVar2 * 2 + 2) = param_1;
  }
  return CONCAT31((int3)(uVar1 >> 8),uVar2 != uVar1);
}

