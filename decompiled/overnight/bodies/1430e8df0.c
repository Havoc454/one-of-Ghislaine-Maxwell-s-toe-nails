/* 1430e8df0 | Ghidra decompilation */

void FUN_1430e8df0(undefined8 param_1,undefined4 *param_2)

{
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0xffffffff;
    *(undefined8 *)(param_2 + 0xc) = 0;
    param_2[0xe] = 0;
    *(undefined1 (*) [16])(param_2 + 4) = ZEXT816(0);
    *(undefined1 (*) [16])(param_2 + 7) = ZEXT816(0);
  }
  return;
}

