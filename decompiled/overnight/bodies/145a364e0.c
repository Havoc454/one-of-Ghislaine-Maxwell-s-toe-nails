/* 145a364e0 | Ghidra decompilation */

void FUN_145a364e0(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *(undefined4 *)(param_2 + 1) = 0;
  *(undefined1 (*) [32])(param_2 + 2) = ZEXT832(0);
  *(undefined1 (*) [32])(param_2 + 4) = ZEXT832(0);
  *param_2 = &UNK_14647ba90;
  param_2[8] = 0;
  return;
}

