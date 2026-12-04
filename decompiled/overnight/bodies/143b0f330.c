/* 143b0f330 | Ghidra decompilation */

undefined8 FUN_143b0f330(longlong *param_1,longlong param_2)

{
  longlong lVar1;
  
  lVar1 = *(longlong *)(*param_1 + 8);
  if (lVar1 == 0) {
    return 1;
  }
  return CONCAT71((int7)((ulonglong)lVar1 >> 8),
                  *(float *)(param_2 + 0x84) < *(float *)(lVar1 + 0x84));
}

