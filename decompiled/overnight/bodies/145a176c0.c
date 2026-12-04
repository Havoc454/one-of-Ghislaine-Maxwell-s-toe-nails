/* 145a176c0 | Ghidra decompilation */

void FUN_145a176c0(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *param_2 = &UNK_1463e45a0;
  *(undefined4 *)(param_2 + 1) = 0;
  *(undefined1 *)((longlong)param_2 + 0xc) = 0;
  *(undefined4 *)(param_2 + 2) = 0xbf800000;
  *(undefined1 (*) [16])(param_2 + 3) = ZEXT816(0);
  return;
}

