/* 143dfd1c0 | Ghidra decompilation */

void FUN_143dfd1c0(undefined8 *param_1)

{
  *(ulonglong *)param_1[1] =
       **(ulonglong **)*param_1 / 86400000 + 1 +
       ((**(ulonglong **)*param_1 / 86400000 + 1) / 7) * -7;
  return;
}

