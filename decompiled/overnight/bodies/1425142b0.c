/* 1425142b0 | Ghidra decompilation */

void FUN_1425142b0(undefined8 param_1,undefined1 (*param_2) [32])

{
  if (param_2 == (undefined1 (*) [32])0x0) {
    return;
  }
  *(undefined4 *)(param_2[1] + 8) = 0;
  *param_2 = ZEXT832(0);
  *(undefined4 *)param_2[1] = 0;
  return;
}

