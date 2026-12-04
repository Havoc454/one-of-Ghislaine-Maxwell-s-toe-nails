/* 14243c760 | Ghidra decompilation */

undefined8 FUN_14243c760(int param_1)

{
  longlong lVar1;
  
  lVar1 = *(longlong *)((longlong)param_1 * 8 + 0x14aac19d0);
  if (lVar1 == 0) {
    return 1;
  }
  return CONCAT71((int7)((ulonglong)lVar1 >> 8),*(int *)(lVar1 + 0x50) == 0);
}

