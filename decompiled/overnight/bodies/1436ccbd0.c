/* 1436ccbd0 | Ghidra decompilation */

void FUN_1436ccbd0(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 != (undefined8 *)0x0) {
    *param_2 = 0;
    *(undefined4 *)(param_2 + 1) = 0;
    param_2[8] = 0;
    *(undefined4 *)(param_2 + 9) = 0;
    *(undefined4 *)(param_2 + 4) = 0;
    *(undefined1 (*) [16])(param_2 + 2) = ZEXT816(0);
    *(undefined1 (*) [16])(param_2 + 5) = ZEXT816(0);
    *(undefined1 *)(param_2 + 7) = 1;
  }
  return;
}

