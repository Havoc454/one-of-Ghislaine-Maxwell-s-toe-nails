/* 14302b610 | Ghidra decompilation */

void FUN_14302b610(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *(undefined4 *)(param_2 + 1) = 0;
  *param_2 = &UNK_1463b9eb8;
  *(undefined1 (*) [32])(param_2 + 2) = ZEXT832(0);
  *(undefined4 *)(param_2 + 6) = 0;
  return;
}

