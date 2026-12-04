/* 145a1d670 | Ghidra decompilation */

void FUN_145a1d670(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *param_2 = &UNK_1463248d0;
  *(undefined1 (*) [16])(param_2 + 2) = ZEXT816(0);
  *(undefined4 *)(param_2 + 4) = 0x3f800000;
  *(undefined4 *)((longlong)param_2 + 0x24) = 0x3f800000;
  *(undefined4 *)(param_2 + 5) = 0x3f800000;
  *(undefined4 *)((longlong)param_2 + 0x2c) = 0x3f800000;
  *(undefined1 (*) [16])(param_2 + 6) = ZEXT816(0);
  return;
}

