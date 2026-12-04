/* 143a942f0 | Ghidra decompilation */

void FUN_143a942f0(undefined8 param_1,undefined4 *param_2)

{
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0xffffffff;
    *(undefined8 *)(param_2 + 8) = 0;
    param_2[10] = 0;
    *(undefined1 (*) [16])(param_2 + 1) = ZEXT816(0);
    *(undefined1 *)(param_2 + 6) = 1;
  }
  return;
}

