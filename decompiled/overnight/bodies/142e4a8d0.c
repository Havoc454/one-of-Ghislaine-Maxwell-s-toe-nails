/* 142e4a8d0 | Ghidra decompilation */

undefined8 FUN_142e4a8d0(undefined8 *param_1,int param_2,longlong param_3)

{
  longlong lVar1;
  
  if ((*(char *)(param_3 + 0x94) != '\0') || (*(char *)(param_3 + 0x98) != '\0')) {
    return 0;
  }
  lVar1 = param_1[1];
  if (*(char *)*param_1 != '\0') {
    lVar1 = param_1[1] + 0x30;
  }
  return CONCAT71((int7)((ulonglong)*param_1 >> 8),
                  *(short *)((longlong)param_2 * 0x90 + lVar1 + 0x28) != -1);
}

