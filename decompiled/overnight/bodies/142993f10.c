/* 142993f10 | Ghidra decompilation */

void FUN_142993f10(undefined8 param_1,undefined1 (*param_2) [32])

{
  if (param_2 == (undefined1 (*) [32])0x0) {
    return;
  }
  *(undefined8 *)(param_2[2] + 8) = 0;
  *(undefined4 *)(param_2[2] + 0x10) = 0;
  *param_2 = ZEXT832(0);
  param_2[1] = ZEXT832(0);
  *(undefined4 *)param_2[2] = 0;
  return;
}

