/* 1448d4780 | Ghidra decompilation */

void FUN_1448d4780(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *param_2 = &UNK_14668caf8;
  *(undefined4 *)(param_2 + 1) = 1;
  param_2[4] = 0;
  *(undefined4 *)(param_2 + 5) = 0;
  *(undefined1 (*) [16])((longlong)param_2 + 0xc) = ZEXT816(0);
  *(undefined1 *)((longlong)param_2 + 0x1c) = 0;
  param_2[6] = &UNK_14671def8;
  *(undefined1 (*) [16])(param_2 + 7) = ZEXT816(0);
  return;
}

