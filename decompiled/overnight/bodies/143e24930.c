/* 143e24930 | Ghidra decompilation */

void FUN_143e24930(undefined8 param_1,undefined1 (*param_2) [32])

{
  if (param_2 != (undefined1 (*) [32])0x0) {
    *param_2 = ZEXT832(0);
    *(undefined8 *)param_2[1] = 0xfffffff;
    *(undefined8 *)(param_2[1] + 0x10) = 0;
    *(undefined4 *)(param_2[1] + 0x18) = 0;
    param_2[1][8] = 1;
    *(undefined8 *)(param_2[2] + 8) = 0;
    *(undefined4 *)(param_2[2] + 0x10) = 0;
    param_2[2][0] = 1;
  }
  return;
}

