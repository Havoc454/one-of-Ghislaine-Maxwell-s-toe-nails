/* 145cec4b0 | Ghidra decompilation */

void FUN_145cec4b0(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *param_2 = &UNK_146385e20;
  param_2[8] = 0;
  *(undefined4 *)(param_2 + 9) = 0;
  *(undefined2 *)(param_2 + 10) = 0;
  *(undefined1 *)((longlong)param_2 + 0x52) = 0;
  *(undefined1 (*) [32])(param_2 + 2) = ZEXT832(0);
  *(undefined1 (*) [32])((longlong)param_2 + 0x1c) = ZEXT832(0);
  return;
}

