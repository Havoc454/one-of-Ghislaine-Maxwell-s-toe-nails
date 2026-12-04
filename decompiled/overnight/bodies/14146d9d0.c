/* 14146d9d0 | Ghidra decompilation */

void FUN_14146d9d0(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *(undefined4 *)(param_2 + 5) = 0;
  *(undefined1 (*) [32])(param_2 + 1) = ZEXT832(0);
  *param_2 = &UNK_14637fea8;
  param_2[6] = 0;
  return;
}

