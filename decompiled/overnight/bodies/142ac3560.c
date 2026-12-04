/* 142ac3560 | Ghidra decompilation */

void FUN_142ac3560(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *(undefined1 (*) [16])(param_2 + 1) = ZEXT816(0);
  *param_2 = &UNK_146327c10;
  *(undefined4 *)(param_2 + 3) = 0;
  param_2[4] = 0;
  return;
}

