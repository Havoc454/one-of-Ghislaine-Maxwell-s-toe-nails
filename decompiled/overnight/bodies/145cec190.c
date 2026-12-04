/* 145cec190 | Ghidra decompilation */

void FUN_145cec190(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *param_2 = &UNK_146324180;
  *(undefined1 (*) [32])(param_2 + 1) = ZEXT832(0);
  *(undefined1 (*) [32])(param_2 + 3) = ZEXT832(0);
  *(undefined2 *)(param_2 + 7) = 1;
  *(undefined4 *)((longlong)param_2 + 0x3c) = 0;
  return;
}

