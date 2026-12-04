/* 143d3ff50 | Ghidra decompilation */

undefined4 FUN_143d3ff50(undefined8 *param_1,undefined8 param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)*param_1;
  iVar2 = *(int *)param_1[1];
  if (iVar1 == iVar2) {
    *(undefined8 *)param_1[2] = param_2;
  }
  else {
    *(int *)*param_1 = iVar1 + 1;
  }
  return CONCAT31((int3)((uint)iVar1 >> 8),iVar1 != iVar2);
}

