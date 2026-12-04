/* 1443fa820 | Ghidra decompilation */

void FUN_1443fa820(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *(undefined4 *)(param_2 + 1) = 0xffff0000;
  *(undefined1 *)((longlong)param_2 + 0xc) = 1;
  *param_2 = &UNK_1465fd630;
  *(undefined1 (*) [16])(param_2 + 2) = ZEXT816(0);
  *(undefined1 (*) [16])((longlong)param_2 + 0x1c) = ZEXT816(0);
  return;
}

