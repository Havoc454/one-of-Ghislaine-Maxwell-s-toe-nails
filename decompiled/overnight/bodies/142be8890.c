/* 142be8890 | Ghidra decompilation */

void FUN_142be8890(undefined8 param_1,undefined8 *param_2)

{
  undefined1 auVar1 [32];
  
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *(undefined8 *)((longlong)param_2 + 7) = 0;
  *param_2 = 0;
  auVar1 = ZEXT1232(ZEXT812(0)) << 0x20;
  *(undefined1 (*) [32])(param_2 + 2) = auVar1;
  *(undefined1 (*) [32])(param_2 + 4) = auVar1;
  param_2[8] = 0x3e4ccccd;
  param_2[9] = 0x3f800000;
  param_2[10] = 0x40a00000453b8000;
  param_2[0xb] = 0x3f80000041200000;
  param_2[0xc] = 0x4316000000000000;
  *(undefined1 (*) [16])(param_2 + 0xe) = ZEXT816(0);
  *(undefined4 *)(param_2 + 0x10) = 0x7f7fffff;
  *(undefined4 *)((longlong)param_2 + 0x84) = 0x7f7fffff;
  *(undefined4 *)(param_2 + 0x11) = 0x7f7fffff;
  *(undefined4 *)((longlong)param_2 + 0x8c) = 0x7f7fffff;
  *(undefined4 *)(param_2 + 0x12) = 0xff7fffff;
  *(undefined4 *)((longlong)param_2 + 0x94) = 0xff7fffff;
  *(undefined4 *)(param_2 + 0x13) = 0xff7fffff;
  *(undefined4 *)((longlong)param_2 + 0x9c) = 0xff7fffff;
  auVar1 = ZEXT1232(ZEXT812(0)) << 0x20;
  *(undefined1 (*) [32])(param_2 + 0x14) = auVar1;
  *(undefined1 *)(param_2 + 0x18) = 0;
  *(undefined8 *)((longlong)param_2 + 0xc4) = 0x177000000fa0;
  *(undefined8 *)((longlong)param_2 + 0xcc) = 0x4020000042700000;
  *(undefined8 *)((longlong)param_2 + 0xd4) = 0x40033333;
  *(undefined8 *)((longlong)param_2 + 0xdc) = 0x3fc90fd83fc90fd8;
  *(undefined4 *)((longlong)param_2 + 0xe4) = 0;
  *(undefined1 (*) [32])(param_2 + 0x1e) = auVar1;
  *(undefined1 (*) [32])(param_2 + 0x20) = auVar1;
  *(undefined4 *)(param_2 + 0x24) = 0x3e4ccccd;
  *(undefined2 *)((longlong)param_2 + 0x124) = 0;
  *(undefined4 *)(param_2 + 0x25) = 0x3f800000;
  *(undefined2 *)((longlong)param_2 + 300) = 0;
  *(undefined4 *)(param_2 + 0x26) = 0x7f7fffff;
  *(undefined4 *)((longlong)param_2 + 0x134) = 0x7f7fffff;
  *(undefined4 *)(param_2 + 0x27) = 0x7f7fffff;
  *(undefined4 *)((longlong)param_2 + 0x13c) = 0x7f7fffff;
  *(undefined4 *)(param_2 + 0x28) = 0xff7fffff;
  *(undefined4 *)((longlong)param_2 + 0x144) = 0xff7fffff;
  *(undefined4 *)(param_2 + 0x29) = 0xff7fffff;
  *(undefined4 *)((longlong)param_2 + 0x14c) = 0xff7fffff;
  *(undefined1 *)(param_2 + 0x2a) = 0;
  *(undefined8 *)((longlong)param_2 + 0x154) = 0x453b800000000000;
  *(undefined8 *)((longlong)param_2 + 0x15c) = 0x4120000040a00000;
  *(undefined8 *)((longlong)param_2 + 0x164) = 0x3f800000;
  *(undefined8 *)((longlong)param_2 + 0x16c) = 0x3f80000000000000;
  *(undefined8 *)((longlong)param_2 + 0x174) = 0x4316000000000000;
  *(undefined1 *)((longlong)param_2 + 0x17c) = 0;
  return;
}

