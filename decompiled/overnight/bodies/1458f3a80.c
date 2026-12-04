/* 1458f3a80 | Ghidra decompilation */

void FUN_1458f3a80(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *(undefined4 *)(param_2 + 1) = 0;
  param_2[2] = 0;
  *(undefined4 *)(param_2 + 3) = 0;
  *param_2 = &UNK_1465313e0;
  param_2[5] = 0x3f8000003f000000;
  return;
}

