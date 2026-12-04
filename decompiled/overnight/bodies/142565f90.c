/* 142565f90 | Ghidra decompilation */

undefined8 FUN_142565f90(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  
  lVar1 = *(longlong *)(*(longlong *)(*(longlong *)(param_2 + 0x78) + 0x28) + 0x10);
  return CONCAT71((int7)((ulonglong)lVar1 >> 8),*(int *)(lVar1 + 0x30) == 3);
}

