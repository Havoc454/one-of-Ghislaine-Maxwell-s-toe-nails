/* 145a0ac50 | Ghidra decompilation */

void FUN_145a0ac50(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *(undefined4 *)(param_2 + 1) = 0xffff0000;
  *(undefined1 *)((longlong)param_2 + 0xc) = 1;
  *param_2 = &UNK_1466435b0;
  param_2[2] = 0x3e800000000;
  return;
}

