/* 1442e8620 | Ghidra decompilation */

void FUN_1442e8620(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *(undefined4 *)(param_2 + 1) = 0xffff0000;
  *(undefined1 *)((longlong)param_2 + 0xc) = 1;
  *param_2 = &UNK_1465cb840;
  param_2[2] = 0x4000000000000000;
  *(undefined1 *)(param_2 + 3) = 1;
  return;
}

