/* 1432c6d80 | Ghidra decompilation */

void FUN_1432c6d80(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *(undefined4 *)(param_2 + 1) = 0;
  *(undefined1 (*) [16])(param_2 + 2) = ZEXT816(0);
  *param_2 = &UNK_1463e4d80;
  *(undefined4 *)(param_2 + 4) = 0x3f800000;
  return;
}

