/* 143b9afa0 | Ghidra decompilation */

void FUN_143b9afa0(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 != (undefined8 *)0x0) {
    *(undefined4 *)(param_2 + 1) = 0;
    param_2[9] = 0;
    *(undefined1 (*) [32])(param_2 + 5) = ZEXT832(0);
    *param_2 = &UNK_1465349f0;
  }
  return;
}

