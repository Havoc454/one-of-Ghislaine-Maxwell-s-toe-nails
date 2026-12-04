/* 145a262f0 | Ghidra decompilation */

void FUN_145a262f0(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *(undefined4 *)(param_2 + 1) = 0xffff0000;
  *(undefined1 *)((longlong)param_2 + 0xc) = 1;
  *param_2 = &UNK_1465c5390;
  *(undefined2 *)(param_2 + 2) = 0x101;
  *(undefined1 *)((longlong)param_2 + 0x12) = 0;
  param_2[3] = 0;
  return;
}

