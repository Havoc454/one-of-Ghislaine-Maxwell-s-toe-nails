/* 142ec45f0 | Ghidra decompilation */

bool FUN_142ec45f0(undefined8 *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *param_2;
  iVar1 = *(int *)(param_1 + 1);
  if (iVar2 == iVar1) {
    *(bool *)*param_1 = (param_2[1] & (uint)*(byte *)((longlong)param_1 + 0xc)) != 0;
  }
  return iVar2 != iVar1;
}

