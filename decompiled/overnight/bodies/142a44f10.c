/* 142a44f10 | Ghidra decompilation */

void FUN_142a44f10(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  param_2[2] = 0;
  *param_2 = &UNK_14630fdb0;
  param_2[1] = &UNK_14630fe08;
  *(undefined4 *)(param_2 + 3) = 0;
  *(undefined4 *)((longlong)param_2 + 0x1c) = 1;
  param_2[5] = 0x101010100000000;
  param_2[4] = 0;
  return;
}

