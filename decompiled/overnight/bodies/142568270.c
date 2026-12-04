/* 142568270 | Ghidra decompilation */

bool FUN_142568270(int *param_1,longlong param_2)

{
  if (*param_1 == 0) {
    return true;
  }
  return *(int *)(*(longlong *)(param_2 + 0x18) + 0x20) == *param_1;
}

