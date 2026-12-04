/* 145baaf20 | Ghidra decompilation */

void FUN_145baaf20(undefined8 param_1,undefined8 *param_2)

{
  undefined1 auVar1 [32];
  
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  auVar1 = ZEXT1232(ZEXT812(0)) << 0x20;
  *(undefined1 (*) [32])((longlong)param_2 + 0x14) = auVar1;
  *(undefined1 (*) [32])(param_2 + 1) = auVar1;
  auVar1 = ZEXT1232(ZEXT812(0)) << 0x20;
  *(undefined1 (*) [32])(param_2 + 7) = auVar1;
  *(undefined1 (*) [32])(param_2 + 0xb) = auVar1;
  param_2[0xf] = 0;
  *param_2 = &UNK_1461ce3d0;
  *(undefined4 *)(param_2 + 0x10) = 0x7f7fffff;
  *(undefined4 *)((longlong)param_2 + 0x84) = 0x7f7fffff;
  *(undefined4 *)(param_2 + 0x11) = 0x7f7fffff;
  *(undefined4 *)((longlong)param_2 + 0x8c) = 0x7f7fffff;
  *(undefined4 *)(param_2 + 0x12) = 0xff7fffff;
  *(undefined4 *)((longlong)param_2 + 0x94) = 0xff7fffff;
  *(undefined4 *)(param_2 + 0x13) = 0xff7fffff;
  *(undefined4 *)((longlong)param_2 + 0x9c) = 0xff7fffff;
  param_2[0x14] = 0x3f8000003f800000;
  param_2[0x15] = 0x3f80000000000000;
  *(undefined1 *)(param_2 + 0x2a) = 0;
  param_2[0x2b] = 0;
  *(undefined4 *)(param_2 + 0x2c) = 0;
  param_2[0x2d] = 0;
  *(undefined4 *)(param_2 + 0x2e) = 0;
  param_2[0x2f] = 0;
  *(undefined4 *)(param_2 + 0x30) = 0;
  param_2[0x31] = 0;
  *(undefined2 *)((longlong)param_2 + 0x192) = 0;
  *(undefined2 *)(param_2 + 0x32) = 0;
  param_2[0x33] = 0;
  *(undefined4 *)(param_2 + 0x18) = 0;
  *(undefined1 (*) [16])(param_2 + 0x16) = ZEXT816(0);
  *(undefined4 *)((longlong)param_2 + 0x14b) = 0;
  *(undefined4 *)(param_2 + 0x29) = 0;
  return;
}

