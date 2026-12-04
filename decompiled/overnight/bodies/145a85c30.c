/* 145a85c30 | Ghidra decompilation */

void FUN_145a85c30(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *(undefined4 *)(param_2 + 1) = 0;
  *param_2 = &UNK_1465c9330;
  *(undefined2 *)(param_2 + 2) = 1;
  *(undefined8 *)((longlong)param_2 + 0x14) = 0x3e800000064;
  *(undefined4 *)((longlong)param_2 + 0x1c) = 500;
  param_2[4] = 0x42c8000042480000;
  return;
}

