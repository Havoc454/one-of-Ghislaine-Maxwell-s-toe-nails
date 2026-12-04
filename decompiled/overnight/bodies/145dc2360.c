/* 145dc2360 | Ghidra decompilation */

void FUN_145dc2360(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  param_2[0x15] = 0;
  *(undefined1 (*) [32])(param_2 + 1) = ZEXT832(0);
  param_2[5] = 0;
  *(undefined1 (*) [16])((longlong)param_2 + 0x74) = ZEXT816(0);
  *(undefined1 (*) [16])(param_2 + 0x11) = ZEXT816(0);
  *(undefined4 *)(param_2 + 0x13) = 0;
  *param_2 = &UNK_14655c5e0;
  *(undefined4 *)(param_2 + 0x16) = 0;
  return;
}

