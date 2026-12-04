/* 1435394e0 | Ghidra decompilation */

undefined8 FUN_1435394e0(undefined8 param_1,undefined8 param_2,longlong param_3)

{
  longlong lVar1;
  uint uVar2;
  
  lVar1 = *(longlong *)(param_3 + 8);
  uVar2 = *(int *)(lVar1 + 0x28) + 1;
  *(uint *)(lVar1 + 0x28) = uVar2;
  return CONCAT71((int7)((ulonglong)lVar1 >> 8),0x3ff < uVar2);
}

