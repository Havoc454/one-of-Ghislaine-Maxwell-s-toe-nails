/* 14442e820 | Ghidra decompilation */

undefined8 FUN_14442e820(longlong param_1,longlong *param_2,int *param_3)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x84) == -1) {
    return 0;
  }
  iVar1 = *(int *)(param_1 + 0x98);
  *param_2 = (ulonglong)(uint)(*(int *)(param_1 + 0x84) * iVar1) + *(longlong *)(param_1 + 0xa4);
  *param_3 = iVar1;
  return 1;
}

