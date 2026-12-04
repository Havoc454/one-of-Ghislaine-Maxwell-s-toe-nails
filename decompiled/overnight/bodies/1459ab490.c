/* 1459ab490 | Ghidra decompilation */

void FUN_1459ab490(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *param_2 = &UNK_1463df7a0;
  *(undefined1 (*) [32])(param_2 + 1) = ZEXT832(0);
  *(undefined1 (*) [32])((longlong)param_2 + 0x14) = ZEXT832(0);
  *(undefined1 *)((longlong)param_2 + 0x34) = 1;
  param_2[8] = 0;
  *(undefined4 *)(param_2 + 9) = 0;
  param_2[10] = 0;
  *(undefined4 *)((longlong)param_2 + 0x35) = 0;
  *(undefined4 *)(param_2 + 7) = 0;
  *(undefined4 *)(param_2 + 2) = 0x623275c3;
  *(undefined4 *)(param_2 + 3) = 0x5ef7a231;
  *(undefined4 *)(param_2 + 4) = 0x6b93c9a6;
  return;
}

