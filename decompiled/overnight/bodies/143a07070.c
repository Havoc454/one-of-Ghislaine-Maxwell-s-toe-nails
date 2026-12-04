/* 143a07070 | Ghidra decompilation */

undefined8 FUN_143a07070(undefined8 *param_1,longlong *param_2,longlong param_3)

{
  *param_2 = param_3;
  if (param_3 != 0) {
    *(int *)*param_1 = *(int *)*param_1 + *(int *)(param_3 + 0x1b4);
  }
  return 1;
}

