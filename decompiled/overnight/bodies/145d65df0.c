/* 145d65df0 | Ghidra decompilation */

void FUN_145d65df0(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *(undefined4 *)(param_2 + 1) = 0xffff0000;
  *(undefined1 *)((longlong)param_2 + 0xc) = 1;
  *param_2 = &UNK_146476bf0;
  param_2[5] = 0x100000000;
  *(undefined1 (*) [16])(param_2 + 2) = ZEXT816(0);
  *(undefined4 *)(param_2 + 4) = 0;
  *(undefined1 *)(param_2 + 6) = 1;
  return;
}

