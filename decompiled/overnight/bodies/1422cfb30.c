/* 1422cfb30 | Ghidra decompilation */

void FUN_1422cfb30(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *param_2 = &UNK_14619c960;
  *(undefined4 *)(param_2 + 1) = 0xffffffff;
  param_2[4] = 0;
  *(undefined4 *)(param_2 + 5) = 0;
  *(undefined2 *)(param_2 + 6) = 0;
  *(undefined1 (*) [16])((longlong)param_2 + 0xc) = ZEXT816(0);
  return;
}

