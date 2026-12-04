/* 143b9a500 | Ghidra decompilation */

void FUN_143b9a500(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 != (undefined8 *)0x0) {
    *(undefined4 *)(param_2 + 1) = 0;
    param_2[9] = 0;
    *(undefined1 (*) [32])(param_2 + 5) = ZEXT832(0);
    *param_2 = &UNK_146534c70;
  }
  return;
}

