/* 142993510 | Ghidra decompilation */

void FUN_142993510(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *param_2 = &UNK_14630a820;
  param_2[1] = 0;
  param_2[2] = 0xbf800000ffffffff;
  *(undefined1 *)(param_2 + 3) = 1;
  *(undefined4 *)((longlong)param_2 + 0x19) = 0;
  return;
}

