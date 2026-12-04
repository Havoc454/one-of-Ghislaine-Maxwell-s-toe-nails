/* 1423b0ad0 | Ghidra decompilation */

bool FUN_1423b0ad0(undefined8 *param_1,longlong param_2)

{
  if (*(int *)(param_2 + 0x18) == *(int *)(param_1 + 1)) {
    *(longlong *)*param_1 = param_2;
  }
  return *(longlong *)*param_1 != 0;
}

