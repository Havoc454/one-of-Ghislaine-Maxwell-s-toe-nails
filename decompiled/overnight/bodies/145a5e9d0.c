/* 145a5e9d0 | Ghidra decompilation */

void FUN_145a5e9d0(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  *param_2 = &UNK_146719e98;
  *(undefined4 *)(param_2 + 3) = 0;
  *(undefined1 (*) [32])(param_2 + 4) = ZEXT832(0);
  param_2[8] = 0;
  *(undefined4 *)(param_2 + 9) = 0xbf800000;
  *(undefined1 *)((longlong)param_2 + 0x4c) = 0;
  return;
}

