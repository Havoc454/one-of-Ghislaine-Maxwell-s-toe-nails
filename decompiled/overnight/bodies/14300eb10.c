/* 14300eb10 | Ghidra decompilation */

void FUN_14300eb10(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *param_2 = 0xffffffff;
  param_2[1] = 0xffffffff;
  param_2[2] = 0x3fc0000000000000;
  param_2[3] = 0xffffffff;
  param_2[4] = 0x3f80000000000000;
  param_2[5] = 0xffffffff;
  param_2[6] = 0x3f80000000000000;
  *(undefined2 *)(param_2 + 7) = 0x101;
  *(undefined1 (*) [16])((longlong)param_2 + 0x3c) = ZEXT816(0);
  *(undefined1 (*) [32])(param_2 + 10) = ZEXT832(0);
  *(undefined1 (*) [32])((longlong)param_2 + 0x5c) = ZEXT832(0);
  return;
}

