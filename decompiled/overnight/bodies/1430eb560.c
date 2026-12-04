/* 1430eb560 | Ghidra decompilation */

void FUN_1430eb560(undefined8 param_1,undefined1 *param_2)

{
  if (param_2 != (undefined1 *)0x0) {
    *param_2 = 0;
    *(undefined4 *)(param_2 + 0x24) = 0;
    param_2[0x28] = 0;
    *(undefined1 (*) [16])(param_2 + 8) = ZEXT816(0);
    *(undefined1 (*) [16])(param_2 + 0x11) = ZEXT816(0);
  }
  return;
}

