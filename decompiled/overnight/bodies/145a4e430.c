/* 145a4e430 | Ghidra decompilation */

void FUN_145a4e430(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  *param_2 = &UNK_146640af8;
  *(undefined4 *)(param_2 + 3) = 0;
  *(undefined8 *)((longlong)param_2 + 0x1c) = 0x3f80000000000000;
  *(undefined8 *)((longlong)param_2 + 0x24) = 0xbf800000;
  *(undefined4 *)((longlong)param_2 + 0x2c) = 0x3f800000;
  return;
}

