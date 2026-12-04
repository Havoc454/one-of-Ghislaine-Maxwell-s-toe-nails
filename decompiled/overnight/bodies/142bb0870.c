/* 142bb0870 | Ghidra decompilation */

void FUN_142bb0870(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 != (undefined8 *)0x0) {
    *param_2 = 0;
    *(undefined4 *)(param_2 + 1) = 0;
    param_2[6] = 0;
    *(undefined4 *)(param_2 + 7) = 0;
    *(undefined1 (*) [16])(param_2 + 2) = ZEXT816(0);
    *(undefined1 (*) [16])((longlong)param_2 + 0x1c) = ZEXT816(0);
    param_2[8] = 0xffffffffffffffff;
    *(undefined4 *)(param_2 + 9) = 0xffffffff;
  }
  return;
}

