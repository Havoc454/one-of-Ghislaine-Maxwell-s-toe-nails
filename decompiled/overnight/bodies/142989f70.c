/* 142989f70 | Ghidra decompilation */

undefined1 FUN_142989f70(int *param_1)

{
  param_1[1] = 0;
  if ((char)param_1[2] == '\0') {
    *(undefined1 *)(param_1 + 2) = 1;
    *param_1 = *param_1 + 1;
  }
  return 1;
}

