/* 145a17a00 | Ghidra decompilation */

void FUN_145a17a00(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  *param_2 = &UNK_146645af0;
  *(undefined1 (*) [32])(param_2 + 3) = ZEXT832(0);
  return;
}

