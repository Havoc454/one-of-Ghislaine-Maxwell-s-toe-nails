/* 142f65e30 | Ghidra decompilation */

undefined4 FUN_142f65e30(undefined8 *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *param_2;
  iVar1 = *(int *)(param_1 + 1);
  *(bool *)*param_1 = iVar2 == iVar1;
  return CONCAT31((int3)((uint)iVar2 >> 8),iVar2 != iVar1);
}

