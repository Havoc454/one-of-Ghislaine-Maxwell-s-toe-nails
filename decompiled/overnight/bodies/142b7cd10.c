/* 142b7cd10 | Ghidra decompilation */

undefined8 FUN_142b7cd10(undefined8 *param_1,uint param_2,int param_3,undefined8 param_4)

{
  if ((((int)param_2 < 0x20) && (*(int *)*param_1 == param_3)) &&
     ((*(uint *)(param_1[1] + 0x20 + (ulonglong)(param_2 >> 5) * 4) >> (param_2 & 0x1f) & 1) != 0))
  {
    *(undefined8 *)param_1[2] = param_4;
  }
  return CONCAT71((int7)((ulonglong)param_1[2] >> 8),*(longlong *)param_1[2] == 0);
}

