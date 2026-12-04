/* 1439d0030 | Ghidra decompilation */

void FUN_1439d0030(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 != (undefined8 *)0x0) {
    *param_2 = 0x40e00000;
    param_2[1] = 0x3e8000003e19999a;
    *(undefined1 (*) [16])(param_2 + 2) = ZEXT816(0);
  }
  return;
}

