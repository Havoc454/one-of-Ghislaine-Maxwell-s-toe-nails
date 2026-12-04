/* 1459c2fe0 | Ghidra decompilation */

void FUN_1459c2fe0(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *(undefined4 *)(param_2 + 1) = 0;
  *param_2 = &UNK_1465c96e0;
  param_2[2] = 0x40000000;
  *(undefined1 *)(param_2 + 3) = 1;
  return;
}

