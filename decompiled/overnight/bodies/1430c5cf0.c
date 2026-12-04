/* 1430c5cf0 | Ghidra decompilation */

void FUN_1430c5cf0(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 != (undefined8 *)0x0) {
    *param_2 = 0;
    *(undefined4 *)(param_2 + 1) = 0;
    *(undefined1 (*) [16])(param_2 + 2) = ZEXT816(0);
    param_2[4] = 0;
    param_2[5] = 0x3f80000000000000;
    param_2[6] = 0;
    *(undefined1 (*) [16])(param_2 + 8) = ZEXT816(0);
    *(undefined4 *)(param_2 + 10) = 0x7f7fffff;
    param_2[0xb] = 0;
  }
  return;
}

