/* 1436ccdf0 | Ghidra decompilation */

void FUN_1436ccdf0(undefined8 param_1,undefined1 (*param_2) [32])

{
  if (param_2 == (undefined1 (*) [32])0x0) {
    return;
  }
  *param_2 = ZEXT832(0);
  *(undefined8 *)param_2[1] = 0x3e800000000;
  *(undefined2 *)(param_2[1] + 8) = 0;
  return;
}

