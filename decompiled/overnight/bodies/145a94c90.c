/* 145a94c90 | Ghidra decompilation */

void FUN_145a94c90(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *(undefined4 *)(param_2 + 1) = 0xffff0000;
  *(undefined1 *)((longlong)param_2 + 0xc) = 1;
  *(undefined4 *)(param_2 + 2) = 0;
  *param_2 = &UNK_1465fea00;
  *(undefined1 (*) [16])(param_2 + 3) = ZEXT816(0);
  *(undefined4 *)(param_2 + 5) = 0x101;
  *(undefined1 *)((longlong)param_2 + 0x2c) = 0;
  *(undefined1 *)((longlong)param_2 + 0x34) = 1;
  *(undefined4 *)(param_2 + 6) = 0x36c1f20f;
  return;
}

