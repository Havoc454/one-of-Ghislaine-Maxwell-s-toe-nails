/* 142c290e0 | Ghidra decompilation */

void FUN_142c290e0(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *(undefined4 *)(param_2 + 1) = 0;
  *param_2 = &UNK_146345b78;
  param_2[2] = 0;
  param_2[3] = 0x400000000;
  param_2[4] = 0;
  param_2[5] = 0x400000000;
  *(undefined4 *)(param_2 + 8) = 0;
  *(undefined1 (*) [16])(param_2 + 6) = ZEXT816(0);
  return;
}

