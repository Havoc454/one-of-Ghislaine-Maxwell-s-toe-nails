/* 142cb9390 | Ghidra decompilation */

void FUN_142cb9390(undefined8 param_1,undefined2 *param_2)

{
  undefined1 auVar1 [16];
  
  if (param_2 == (undefined2 *)0x0) {
    return;
  }
  *param_2 = 0x101;
  auVar1 = ZEXT816(0);
  *(undefined8 *)(param_2 + 1) = 0;
  *(undefined8 *)(param_2 + 4) = 0;
  *(undefined1 *)(param_2 + 8) = 1;
  *(undefined4 *)((longlong)param_2 + 0x11) = 0;
  *(undefined1 *)((longlong)param_2 + 0x15) = 0;
  *(undefined4 *)(param_2 + 0xb) = 1;
  *(undefined1 *)(param_2 + 0xd) = 1;
  *(undefined1 (*) [16])((longlong)param_2 + 0x1b) = auVar1;
  *(undefined8 *)((longlong)param_2 + 0x29) = 0;
  *(undefined1 *)((longlong)param_2 + 0x31) = 1;
  *(undefined1 (*) [16])(param_2 + 0x19) = auVar1;
  *(undefined1 (*) [16])((longlong)param_2 + 0x41) = auVar1;
  *(undefined1 *)((longlong)param_2 + 0x51) = 1;
  param_2[0x2d] = 0;
  *(undefined8 *)(param_2 + 0x29) = 0;
  *(undefined8 *)(param_2 + 0x2e) = 0x1000101000001;
  param_2[0x32] = 0;
  *(undefined1 *)(param_2 + 0x33) = 1;
  *(undefined8 *)((longlong)param_2 + 0x67) = 0;
  *(undefined2 *)((longlong)param_2 + 0x6f) = 0x100;
  *(undefined4 *)((longlong)param_2 + 0x71) = 0;
  *(undefined4 *)(param_2 + 0x3a) = 0;
  return;
}

