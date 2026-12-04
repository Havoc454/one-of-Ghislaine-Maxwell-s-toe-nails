/* 145a9a470 | Ghidra decompilation */

void FUN_145a9a470(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *(undefined4 *)(param_2 + 1) = 0;
  *param_2 = &UNK_1465c4370;
  *(undefined4 *)(param_2 + 2) = 0xffffffff;
  *(undefined2 *)((longlong)param_2 + 0x14) = 1;
  param_2[3] = 0x3f19999a42f00000;
  param_2[4] = 0x3f99999a;
  *(undefined1 (*) [16])(param_2 + 6) = ZEXT816(0);
  *(undefined1 (*) [16])((longlong)param_2 + 0x3c) = ZEXT816(0);
  *(undefined4 *)(param_2 + 5) = 0x7e68c088;
  return;
}

