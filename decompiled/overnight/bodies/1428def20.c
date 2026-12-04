/* 1428def20 | Ghidra decompilation */

void FUN_1428def20(undefined8 param_1,undefined4 *param_2)

{
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0xffffffff;
    *(undefined8 *)(param_2 + 1) = 0x3f8000003f800000;
    *(undefined8 *)(param_2 + 3) = 0;
    param_2[5] = 0;
  }
  return;
}

