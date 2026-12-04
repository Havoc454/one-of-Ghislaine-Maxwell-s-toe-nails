/* 1448c0020 | Ghidra decompilation */

void FUN_1448c0020(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *param_2 = &UNK_146692180;
  param_2[1] = &UNK_14671def8;
  *(undefined1 (*) [16])(param_2 + 2) = ZEXT816(0);
  *(undefined4 *)(param_2 + 4) = 0;
  *(undefined1 *)((longlong)param_2 + 0x24) = 1;
  return;
}

