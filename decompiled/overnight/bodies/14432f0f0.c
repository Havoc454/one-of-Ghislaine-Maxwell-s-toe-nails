/* 14432f0f0 | Ghidra decompilation */

void FUN_14432f0f0(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *(undefined4 *)(param_2 + 1) = 0;
  *param_2 = &UNK_1465c4960;
  *(undefined4 *)(param_2 + 2) = 0;
  *(undefined1 *)((longlong)param_2 + 0x14) = 1;
  *(undefined4 *)(param_2 + 3) = 0x3e800000;
  *(undefined1 *)((longlong)param_2 + 0x1c) = 0;
  return;
}

