/* 145a1dab0 | Ghidra decompilation */

void FUN_145a1dab0(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *(undefined4 *)(param_2 + 1) = 0xffff0000;
  *(undefined1 *)((longlong)param_2 + 0xc) = 1;
  *param_2 = &UNK_1465cbea0;
  param_2[2] = 0x3f80000000000000;
  *(undefined1 *)(param_2 + 3) = 1;
  return;
}

