/* 1442aea30 | Ghidra decompilation */

void FUN_1442aea30(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *(undefined4 *)(param_2 + 1) = 0;
  *param_2 = &UNK_1465d0fd0;
  param_2[2] = 0;
  *(undefined4 *)(param_2 + 3) = 0;
  *(undefined2 *)((longlong)param_2 + 0x1c) = 0x101;
  return;
}

