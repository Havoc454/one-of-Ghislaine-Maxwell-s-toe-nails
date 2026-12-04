/* 14300f9b0 | Ghidra decompilation */

void FUN_14300f9b0(undefined8 param_1,undefined4 *param_2)

{
  if (param_2 == (undefined4 *)0x0) {
    return;
  }
  *param_2 = 0;
  *(undefined1 (*) [32])(param_2 + 2) = ZEXT832(0);
  *(undefined8 *)(param_2 + 10) = 0x63f800000;
  param_2[0xc] = 0;
  return;
}

