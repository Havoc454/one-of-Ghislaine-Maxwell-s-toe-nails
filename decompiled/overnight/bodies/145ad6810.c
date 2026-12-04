/* 145ad6810 | Ghidra decompilation */

void FUN_145ad6810(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  *param_2 = &UNK_146719dc0;
  param_2[3] = 0;
  param_2[4] = 0x3f80000000000000;
  param_2[5] = 0x412000003f800000;
  *(undefined1 *)(param_2 + 6) = 1;
  *(undefined8 *)((longlong)param_2 + 0x34) = 0xbf800000bf800000;
  *(undefined8 *)((longlong)param_2 + 0x3c) = 0xc1200000;
  *(undefined8 *)((longlong)param_2 + 0x44) = 0x3f80000000000000;
  *(undefined8 *)((longlong)param_2 + 0x4c) = 0x3f800000;
  *(undefined4 *)((longlong)param_2 + 0x54) = 0x3f800000;
  return;
}

