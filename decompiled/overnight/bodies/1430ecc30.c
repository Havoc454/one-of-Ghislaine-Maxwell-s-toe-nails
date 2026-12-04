/* 1430ecc30 | Ghidra decompilation */

void FUN_1430ecc30(undefined8 param_1,undefined8 *param_2)

{
  undefined1 auVar1 [16];
  
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  auVar1 = ZEXT816(0);
  *param_2 = 0;
  *(undefined4 *)(param_2 + 1) = 0;
  param_2[2] = 0;
  *(undefined4 *)(param_2 + 3) = 0;
  param_2[4] = 0;
  *(undefined4 *)(param_2 + 5) = 0;
  *(undefined1 (*) [16])(param_2 + 0x10) = auVar1;
  *(undefined1 (*) [16])(param_2 + 6) = auVar1;
  *(undefined1 (*) [16])(param_2 + 0x12) = SUB6416(ZEXT464(0x3f800000),0);
  *(undefined4 *)(param_2 + 0x14) = 0x3f800000;
  *(undefined4 *)((longlong)param_2 + 0xa4) = 0x3f800000;
  *(undefined4 *)(param_2 + 0x15) = 0x3f800000;
  *(undefined4 *)((longlong)param_2 + 0xac) = 0x3f800000;
  param_2[0x16] = 0;
  *(undefined4 *)(param_2 + 0x17) = 0xffffffff;
  *(undefined1 (*) [16])((longlong)param_2 + 0xbc) = auVar1;
  *(undefined1 (*) [16])(param_2 + 0x19) = auVar1;
  param_2[0x1c] = 0x41f000003f800000;
  *(undefined4 *)(param_2 + 0x1d) = 0x41200000;
  *(undefined2 *)((longlong)param_2 + 0xec) = 0x101;
  *(undefined1 *)((longlong)param_2 + 0xee) = 1;
  *(undefined4 *)(param_2 + 0x20) = 0;
  *(undefined1 (*) [16])(param_2 + 0x1e) = auVar1;
  *(undefined8 *)((longlong)param_2 + 0x104) = 0x7f7fffffff7fffff;
  *(undefined4 *)((longlong)param_2 + 0x10c) = 0x7f7fffff;
  *(undefined2 *)(param_2 + 0x22) = 0;
  *(undefined4 *)((longlong)param_2 + 0x113) = 0;
  *(undefined1 *)((longlong)param_2 + 0x117) = 1;
  *(undefined1 (*) [16])(param_2 + 0x23) = auVar1;
  *(undefined4 *)((longlong)param_2 + 0x127) = 0;
  return;
}

