/* 142ff9390 | Ghidra decompilation */

void FUN_142ff9390(longlong *param_1,longlong param_2)

{
  if (*param_1 == param_2 && *(char *)param_1[1] == '\0') {
    *(char *)param_1[1] = '\x01';
  }
  return;
}

