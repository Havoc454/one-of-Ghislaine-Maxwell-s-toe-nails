/* 145a2a200 | Ghidra decompilation */

void FUN_145a2a200(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *(undefined4 *)(param_2 + 1) = 0;
  *param_2 = &UNK_1463e0ec0;
  param_2[2] = 0;
  param_2[3] = 0x101010100000000;
  *(undefined2 *)(param_2 + 4) = 0x101;
  *(undefined1 *)((longlong)param_2 + 0x22) = 0;
  return;
}

