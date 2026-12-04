/* 143d5ee30 | Ghidra decompilation */

undefined8 FUN_143d5ee30(longlong *param_1,undefined8 param_2,byte param_3)

{
  longlong lVar1;
  
  lVar1 = *(longlong *)(*param_1 + 0x228);
  *(char *)param_1[1] = *(char *)param_1[1] + *(char *)(lVar1 + 1 + (ulonglong)param_3 * 0x1860);
  *(char *)param_1[1] = *(char *)param_1[1] + *(char *)(lVar1 + (ulonglong)param_3 * 0x1860);
  return CONCAT71((int7)((ulonglong)lVar1 >> 8),1);
}

