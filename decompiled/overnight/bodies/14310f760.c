/* 14310f760 | Ghidra decompilation */

undefined8 FUN_14310f760(longlong param_1,longlong param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_2 + 0x430);
  *(int *)(param_2 + 0x430) = iVar1 + 1;
  *(undefined4 *)(param_2 + (longlong)iVar1 * 4) = *(undefined4 *)(param_1 + 0x14);
  return CONCAT71((int7)(int3)((uint)iVar1 >> 8),*(int *)(param_2 + 0x430) < 0x100);
}

