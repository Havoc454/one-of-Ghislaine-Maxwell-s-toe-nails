/* 1435e5900 | Ghidra decompilation */

void FUN_1435e5900(undefined8 param_1,undefined4 *param_2)

{
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0xffffffff;
    *(undefined1 (*) [32])(param_2 + 2) = ZEXT832(0);
    *(undefined1 (*) [32])(param_2 + 6) = ZEXT832(0);
    param_2[0xe] = 0xffffffff;
    *(undefined1 *)(param_2 + 0xf) = 0;
    param_2[0x10] = 0;
    *(undefined1 (*) [16])(param_2 + 0x12) = ZEXT816(0);
  }
  return;
}

