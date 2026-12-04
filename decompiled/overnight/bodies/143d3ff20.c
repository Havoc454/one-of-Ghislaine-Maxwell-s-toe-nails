/* 143d3ff20 | Ghidra decompilation */

undefined8 FUN_143d3ff20(undefined8 *param_1,longlong param_2)

{
  longlong lVar1;
  
  lVar1 = *(longlong *)*param_1;
  if (lVar1 == param_2) {
    *(undefined1 *)param_1[1] = 1;
  }
  else {
    *(int *)param_1[2] = *(int *)param_1[2] + 1;
  }
  return CONCAT71((int7)((ulonglong)lVar1 >> 8),lVar1 != param_2);
}

