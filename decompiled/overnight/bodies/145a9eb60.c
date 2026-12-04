/* 145a9eb60 | Ghidra decompilation */

void FUN_145a9eb60(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *(undefined4 *)(param_2 + 1) = 0;
  *(undefined1 (*) [16])(param_2 + 2) = ZEXT816(0);
  *param_2 = &UNK_1463e4ba0;
  param_2[8] = 0x3e8000003e99999a;
  *(undefined4 *)(param_2 + 9) = 0xffffffff;
  *(undefined1 *)((longlong)param_2 + 0x4c) = 1;
  param_2[4] = 0x5ad411e5944565ee;
  param_2[5] = 0xcb79014303ab9486;
  param_2[6] = 0x4013333341f00000;
  param_2[7] = 0xffffffff3e4ccccd;
  return;
}

