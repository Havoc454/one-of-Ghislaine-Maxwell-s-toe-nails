/* 145e46820 | Ghidra decompilation */

void FUN_145e46820(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *(undefined4 *)(param_2 + 1) = 0xffff0000;
  *(undefined1 *)((longlong)param_2 + 0xc) = 1;
  *param_2 = &UNK_1465ff870;
  *(undefined8 *)((longlong)param_2 + 0x1c) = 0;
  param_2[2] = 0;
  *(undefined1 *)(param_2 + 3) = 0;
  return;
}

