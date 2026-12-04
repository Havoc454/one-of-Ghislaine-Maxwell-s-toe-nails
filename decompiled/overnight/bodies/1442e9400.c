/* 1442e9400 | Ghidra decompilation */

void FUN_1442e9400(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *(undefined4 *)(param_2 + 1) = 0xffff0000;
  *(undefined1 *)((longlong)param_2 + 0xc) = 1;
  *param_2 = &UNK_1465cb2a0;
  *(undefined1 *)(param_2 + 2) = 0;
  *(undefined4 *)((longlong)param_2 + 0x14) = 0xbf800000;
  *(undefined4 *)((longlong)param_2 + 0x24) = 0;
  *(undefined1 *)(param_2 + 4) = 0;
  param_2[3] = 0;
  *(undefined1 *)(param_2 + 5) = 1;
  return;
}

