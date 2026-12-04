/* 142566000 | Ghidra decompilation */

undefined4 FUN_142566000(undefined8 param_1,longlong param_2)

{
  uint uVar1;
  longlong lVar2;
  
  lVar2 = *(longlong *)(*(longlong *)(*(longlong *)(param_2 + 0x78) + 0x28) + 0x10);
  uVar1 = *(uint *)(lVar2 + 0x348);
  if (((uVar1 & 0x10) == 0) && ((*(byte *)(lVar2 + 0x34c) & 0x20) == 0)) {
    return 0;
  }
  return CONCAT31((int3)(uVar1 >> 8),(uVar1 >> 10 & 1) == 0);
}

