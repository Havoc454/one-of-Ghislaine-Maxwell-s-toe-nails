/* 145a6ada0 | Ghidra decompilation */

void FUN_145a6ada0(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *param_2 = &UNK_14638b5a0;
  param_2[1] = 0;
  *(undefined1 *)(param_2 + 2) = 1;
  *(undefined1 (*) [32])(param_2 + 4) = ZEXT832(0);
  *(undefined4 *)(param_2 + 8) = 0x3f800000;
  *(undefined2 *)((longlong)param_2 + 0x44) = 1;
  *(undefined1 (*) [32])(param_2 + 10) = ZEXT832(0);
  return;
}

