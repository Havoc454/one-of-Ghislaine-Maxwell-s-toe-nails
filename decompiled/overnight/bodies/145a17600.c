/* 145a17600 | Ghidra decompilation */

void FUN_145a17600(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *(undefined4 *)(param_2 + 1) = 0;
  *param_2 = &UNK_14638b620;
  *(undefined4 *)(param_2 + 2) = 0x40a00000;
  param_2[4] = 0;
  *(undefined4 *)(param_2 + 5) = 0;
  *(undefined1 *)(param_2 + 3) = 1;
  return;
}

