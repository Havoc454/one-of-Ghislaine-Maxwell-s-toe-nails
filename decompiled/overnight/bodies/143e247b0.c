/* 143e247b0 | Ghidra decompilation */

void FUN_143e247b0(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 != (undefined8 *)0x0) {
    *param_2 = 0;
    param_2[2] = 0;
    *(undefined4 *)(param_2 + 3) = 0;
    *(undefined1 *)(param_2 + 1) = 1;
    param_2[5] = 0;
    *(undefined4 *)(param_2 + 6) = 0;
    *(undefined1 *)(param_2 + 4) = 1;
    *(undefined4 *)(param_2 + 9) = 0;
    *(undefined1 (*) [16])(param_2 + 7) = ZEXT816(0);
  }
  return;
}

