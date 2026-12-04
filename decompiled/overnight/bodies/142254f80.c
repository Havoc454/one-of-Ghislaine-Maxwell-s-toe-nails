/* 142254f80 | Ghidra decompilation */

void FUN_142254f80(int *param_1,longlong param_2)

{
  if ((param_2 != 0) && (*(int *)(param_2 + 0xc) == *param_1)) {
    *(undefined8 *)(param_2 + 200) = *(undefined8 *)(param_1 + 2);
    *(char *)(param_2 + 0xc0) = (char)param_1[4];
  }
  return;
}

