/* 145a67600 | Ghidra decompilation */

void FUN_145a67600(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  *param_2 = &UNK_146719d90;
  *(undefined1 (*) [32])(param_2 + 3) = ZEXT832(0);
  *(undefined4 *)(param_2 + 7) = 0;
  *(undefined1 (*) [16])((longlong)param_2 + 0x3c) = SUB6416(ZEXT464(0x43480000),0);
  return;
}

