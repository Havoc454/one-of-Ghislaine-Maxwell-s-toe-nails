/* 141293c90 | Ghidra decompilation */

void FUN_141293c90(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *(undefined4 *)(param_2 + 1) = 0;
  *param_2 = &UNK_1463a1e10;
  *(undefined1 (*) [32])(param_2 + 2) = ZEXT832(0);
  *(undefined8 *)((longlong)param_2 + 0x2f) = 0;
  *(undefined2 *)(param_2 + 9) = 0;
  *(undefined1 (*) [16])(param_2 + 7) = ZEXT816(0);
  *(undefined1 (*) [16])(param_2 + 10) = ZEXT816(0);
  param_2[0xc] = 0x300000000;
  return;
}

