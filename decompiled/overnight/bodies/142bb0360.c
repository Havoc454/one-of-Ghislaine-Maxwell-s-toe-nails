/* 142bb0360 | Ghidra decompilation */

void FUN_142bb0360(undefined8 param_1,undefined1 (*param_2) [32])

{
  if (param_2 != (undefined1 (*) [32])0x0) {
    *(undefined8 *)(param_2[1] + 8) = 0;
    *(undefined4 *)(param_2[1] + 0x10) = 0;
    *param_2 = ZEXT832(0);
    param_2[1][0] = 1;
  }
  return;
}

