/* 14256dfc0 | Ghidra decompilation */

void FUN_14256dfc0(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 != (undefined8 *)0x0) {
    *param_2 = 0;
    *(undefined4 *)(param_2 + 1) = 0;
    param_2[2] = 0;
    *(undefined4 *)(param_2 + 3) = 0;
    param_2[4] = 0;
    *(undefined4 *)(param_2 + 5) = 0;
    param_2[10] = 0;
    *(undefined4 *)(param_2 + 0xb) = 0;
    *(undefined1 (*) [16])(param_2 + 6) = ZEXT816(0);
    *(undefined1 (*) [16])((longlong)param_2 + 0x3c) = ZEXT816(0);
  }
  return;
}

