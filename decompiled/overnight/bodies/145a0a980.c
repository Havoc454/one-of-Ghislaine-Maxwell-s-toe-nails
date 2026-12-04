/* 145a0a980 | Ghidra decompilation */

void FUN_145a0a980(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *(undefined4 *)(param_2 + 1) = 0;
  *param_2 = &UNK_1465c99c0;
  *(undefined4 *)(param_2 + 3) = 0;
  *(undefined2 *)((longlong)param_2 + 0x1c) = 1;
  *(undefined4 *)(param_2 + 4) = 0;
  param_2[2] = 0x6a5b314;
  return;
}

