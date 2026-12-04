/* 142e80260 | Ghidra decompilation */

void FUN_142e80260(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *param_2 = &UNK_1463934b0;
  *(undefined1 (*) [32])(param_2 + 1) = ZEXT832(0);
  param_2[5] = 0x3f80000000000000;
  return;
}

