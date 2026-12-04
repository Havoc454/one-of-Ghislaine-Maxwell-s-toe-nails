/* 145a47150 | Ghidra decompilation */

void FUN_145a47150(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *(undefined4 *)(param_2 + 1) = 0;
  *param_2 = &UNK_1465c9620;
  param_2[2] = 0x8451f94f00000000;
  *(undefined2 *)(param_2 + 3) = 1;
  *(undefined8 *)((longlong)param_2 + 0x1c) = 0;
  return;
}

