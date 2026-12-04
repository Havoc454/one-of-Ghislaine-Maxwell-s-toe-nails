/* 145a3e250 | Ghidra decompilation */

void FUN_145a3e250(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *(undefined4 *)(param_2 + 1) = 0;
  *param_2 = &UNK_1463e0d40;
  *(undefined1 (*) [16])(param_2 + 2) = ZEXT816(0);
  *(undefined1 *)(param_2 + 4) = 0;
  *(undefined8 *)((longlong)param_2 + 0x14) = 0x91dc6b5f447688f1;
  return;
}

