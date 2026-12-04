/* 142ae4da0 | Ghidra decompilation */

void FUN_142ae4da0(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *param_2 = 0;
  *(undefined4 *)(param_2 + 1) = 0;
  *(undefined1 (*) [32])(param_2 + 2) = ZEXT832(0);
  param_2[6] = 0;
  return;
}

