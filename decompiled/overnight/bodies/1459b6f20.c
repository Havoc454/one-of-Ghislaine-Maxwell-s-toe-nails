/* 1459b6f20 | Ghidra decompilation */

void FUN_1459b6f20(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *(undefined4 *)(param_2 + 1) = 0;
  *param_2 = &UNK_1465c9a10;
  *(undefined1 *)(param_2 + 2) = 1;
  *(undefined4 *)((longlong)param_2 + 0x14) = 0x3f000000;
  return;
}

