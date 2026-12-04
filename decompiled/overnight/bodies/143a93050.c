/* 143a93050 | Ghidra decompilation */

void FUN_143a93050(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *param_2 = &UNK_146528398;
  *(undefined1 (*) [32])(param_2 + 1) = ZEXT832(0);
  *(undefined1 (*) [32])((longlong)param_2 + 0x24) = ZEXT832(0);
  *(undefined1 (*) [16])(param_2 + 10) = ZEXT816(0);
  *(undefined1 (*) [16])((longlong)param_2 + 0x5c) = ZEXT816(0);
  *(undefined4 *)((longlong)param_2 + 0x6c) = 0x3dcccccd;
  return;
}

