/* 143e517c0 | Ghidra decompilation */

void FUN_143e517c0(undefined8 param_1,undefined4 *param_2)

{
  if (param_2 == (undefined4 *)0x0) {
    return;
  }
  *param_2 = 0;
  *(undefined1 (*) [32])(param_2 + 4) = ZEXT832(0);
  *(undefined1 (*) [32])(param_2 + 0xc) = ZEXT832(0);
  param_2[0x14] = 0;
  return;
}

