/* 145e72180 | Ghidra decompilation */

void FUN_145e72180(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *param_2 = &UNK_146681060;
  *(undefined4 *)(param_2 + 2) = 0x3f800000;
  *(undefined4 *)((longlong)param_2 + 0x14) = 0x3f800000;
  *(undefined4 *)(param_2 + 3) = 0x3f800000;
  *(undefined4 *)((longlong)param_2 + 0x1c) = 0x3f800000;
  return;
}

