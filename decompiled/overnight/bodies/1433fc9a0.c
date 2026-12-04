/* 1433fc9a0 | Ghidra decompilation */

undefined8 FUN_1433fc9a0(undefined8 *param_1,int *param_2)

{
  if ((*param_2 == 2) &&
     ((uint)*(byte *)(*(longlong *)(*(longlong *)(param_2 + 2) + 0x38) + 0xd2) ==
      (int)*(char *)param_1[1])) {
    param_1 = (undefined8 *)*param_1;
    *param_1 = param_2;
    return CONCAT71((int7)((ulonglong)param_1 >> 8),1);
  }
  return 0;
}

