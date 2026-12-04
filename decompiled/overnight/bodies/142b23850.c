/* 142b23850 | Ghidra decompilation */

undefined4 FUN_142b23850(int *param_1,undefined8 param_2,longlong param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_3 + 0x14);
  iVar2 = param_1[1];
  if (iVar1 == iVar2) {
    *(bool *)*(undefined8 *)(param_1 + 2) = *(int *)(param_3 + 0x28) == *param_1;
  }
  return CONCAT31((int3)((uint)iVar1 >> 8),iVar1 != iVar2);
}

