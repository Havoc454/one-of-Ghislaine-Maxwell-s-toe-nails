/* 145a3bc20 | Ghidra decompilation */

void FUN_145a3bc20(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *(undefined4 *)(param_2 + 1) = 0xffff0000;
  *(undefined1 *)((longlong)param_2 + 0xc) = 1;
  *param_2 = &UNK_1465ff7b0;
  param_2[2] = 0;
  *(undefined4 *)(param_2 + 3) = 0xbf800000;
  *(undefined4 *)((longlong)param_2 + 0x1c) = 0xbf800000;
  *(undefined4 *)(param_2 + 4) = 0xbf800000;
  *(undefined4 *)((longlong)param_2 + 0x24) = 0xbf800000;
  return;
}

