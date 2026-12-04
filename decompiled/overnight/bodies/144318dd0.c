/* 144318dd0 | Ghidra decompilation */

undefined8 FUN_144318dd0(longlong param_1,longlong param_2,byte param_3,longlong *param_4)

{
  longlong lVar1;
  
  if (param_4 != (longlong *)0x0 && param_2 != 0) {
    lVar1 = *(longlong *)(param_2 + 0x1c0 + (ulonglong)param_3 * 8);
    if ((lVar1 != 0) && (lVar1 != *(longlong *)(param_1 + 8))) {
      return 1;
    }
    *param_4 = param_2;
  }
  return 0;
}

