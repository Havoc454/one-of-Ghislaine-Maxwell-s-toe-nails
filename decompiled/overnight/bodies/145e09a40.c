/* 145e09a40 | Ghidra decompilation */

void FUN_145e09a40(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *(undefined4 *)(param_2 + 1) = 0;
  *param_2 = &UNK_1465c9020;
  param_2[2] = 0;
  *(undefined2 *)(param_2 + 3) = 0;
  *(undefined8 *)((longlong)param_2 + 0x1c) = 0x3f8000003e99999a;
  return;
}

