/* 142ebe610 | Ghidra decompilation */

undefined8 FUN_142ebe610(undefined8 *param_1,longlong param_2)

{
  if (*(int *)(param_2 + 0x38) == *(int *)(param_1 + 1)) {
    *(longlong *)*param_1 =
         *(longlong *)*param_1 + (*(longlong *)(param_2 + 0x20) - *(longlong *)(param_2 + 0x88));
  }
  return 1;
}

