/* 145a52220 | Ghidra decompilation */

void FUN_145a52220(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *(undefined4 *)(param_2 + 1) = 0;
  *param_2 = &UNK_1463e1c80;
  *(undefined2 *)((longlong)param_2 + 0x14) = 1;
  *(undefined1 (*) [32])(param_2 + 3) = ZEXT832(0);
  *(undefined1 (*) [32])(param_2 + 7) = ZEXT832(0);
  *(undefined4 *)(param_2 + 2) = 0xa6dcf700;
  return;
}

