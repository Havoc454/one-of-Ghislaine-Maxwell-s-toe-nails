/* 145cec470 | Ghidra decompilation */

void FUN_145cec470(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *param_2 = &UNK_1463a4510;
  *(undefined4 *)(param_2 + 6) = 0;
  *(undefined1 (*) [32])((longlong)param_2 + 0xc) = ZEXT832(0);
  *(undefined8 *)((longlong)param_2 + 0x34) = 0;
  *(undefined8 *)((longlong)param_2 + 0x3c) = 0xbf800000bf800000;
  *(undefined4 *)((longlong)param_2 + 0x44) = 0xbf800000;
  param_2[9] = 0xffffffffffffffff;
  *(undefined8 *)((longlong)param_2 + 0x4d) = 0xffffffffffffffff;
  *(undefined1 (*) [16])(param_2 + 0xb) = ZEXT816(0);
  *(undefined4 *)(param_2 + 1) = 0x11ca4541;
  return;
}

