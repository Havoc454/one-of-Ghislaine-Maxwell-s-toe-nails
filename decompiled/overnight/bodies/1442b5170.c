/* 1442b5170 | Ghidra decompilation */

void FUN_1442b5170(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *(undefined4 *)(param_2 + 1) = 0xffff0000;
  *(undefined1 *)((longlong)param_2 + 0xc) = 1;
  *param_2 = &UNK_1465cf5b0;
  *(undefined1 (*) [16])(param_2 + 2) = ZEXT816(0);
  *(undefined1 *)(param_2 + 4) = 0;
  param_2[5] = 0;
  *(undefined4 *)(param_2 + 6) = 0;
  *(undefined4 *)(param_2 + 3) = 0x5f579383;
  *(undefined4 *)((longlong)param_2 + 0x24) = 0x6133720a;
  param_2[7] = 0x1fddfb075;
  param_2[8] = 0x62315bbf0;
  return;
}

