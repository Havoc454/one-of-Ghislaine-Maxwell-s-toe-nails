/* 142fcf200 | Ghidra decompilation */

void FUN_142fcf200(undefined8 param_1,undefined4 *param_2)

{
  if (param_2 == (undefined4 *)0x0) {
    return;
  }
  *param_2 = 0;
  *(undefined8 *)(param_2 + 1) = 0xbf8000003f800000;
  *(undefined8 *)(param_2 + 3) = 0xbf800000bf800000;
  param_2[5] = 0;
  return;
}

