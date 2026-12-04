/* 144618f10 | Ghidra decompilation */

void FUN_144618f10(undefined8 param_1,undefined4 *param_2)

{
  if (param_2 == (undefined4 *)0x0) {
    return;
  }
  *param_2 = 0;
  *(undefined8 *)(param_2 + 2) = 0;
  *(undefined2 *)(param_2 + 4) = 0;
  *(undefined1 (*) [16])(param_2 + 5) = ZEXT816(0);
  *(undefined4 *)((longlong)param_2 + 0x23) = 0;
  *(undefined1 (*) [16])(param_2 + 10) = ZEXT816(0);
  param_2[0xe] = 0;
  *(undefined1 *)(param_2 + 0x10) = 1;
  param_2[0x14] = 0x3f800000;
  param_2[0x15] = 0x3f800000;
  param_2[0x16] = 0x3f800000;
  param_2[0x17] = 0x3f800000;
  param_2[0x18] = 0;
  *(undefined8 *)(param_2 + 0x1a) = 0;
  return;
}

