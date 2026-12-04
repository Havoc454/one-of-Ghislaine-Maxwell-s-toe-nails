/* 143130390 | Ghidra decompilation */

undefined8 FUN_143130390(int *param_1,longlong param_2)

{
  if ((**(longlong **)(param_1 + 2) == 0) && (*(int *)(param_2 + 0x58) == *param_1)) {
    **(longlong **)(param_1 + 2) = *(longlong *)(param_2 + 0xf8);
    return 0;
  }
  return 1;
}

