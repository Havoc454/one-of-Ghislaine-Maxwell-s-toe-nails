/* 143e50e20 | Ghidra decompilation */

void FUN_143e50e20(undefined8 param_1,undefined1 (*param_2) [16])

{
  if (param_2 == (undefined1 (*) [16])0x0) {
    return;
  }
  *(undefined4 *)param_2[1] = 0;
  *param_2 = ZEXT816(0);
  *(undefined8 *)(param_2[1] + 4) = 0x3e800000bf800000;
  *(undefined4 *)(param_2[1] + 0xc) = 0;
  param_2[2][0] = 0;
  return;
}

