/* 145b79e80 | Ghidra decompilation */

void FUN_145b79e80(undefined8 param_1,undefined8 *param_2)

{
  undefined1 auVar1 [32];
  
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *param_2 = &UNK_146324e20;
  *(undefined1 *)(param_2 + 1) = 0;
  auVar1 = ZEXT1232(ZEXT812(0)) << 0x20;
  *(undefined1 (*) [32])(param_2 + 2) = auVar1;
  *(undefined1 (*) [32])(param_2 + 6) = auVar1;
  *(undefined4 *)(param_2 + 10) = 0x3f800000;
  *(undefined4 *)((longlong)param_2 + 0x54) = 0x3f800000;
  *(undefined4 *)(param_2 + 0xb) = 0x3f800000;
  *(undefined4 *)((longlong)param_2 + 0x5c) = 0x3f800000;
  *(undefined1 (*) [32])(param_2 + 0xc) = ZEXT1232(ZEXT812(0)) << 0x20;
  *(undefined4 *)(param_2 + 0x10) = 0;
  *(undefined4 *)((longlong)param_2 + 0x84) = 0x3f800000;
  *(undefined4 *)(param_2 + 0x11) = 0;
  *(undefined4 *)((longlong)param_2 + 0x8c) = 0;
  *(undefined1 (*) [16])(param_2 + 0x12) = ZEXT416(0);
  param_2[0x14] = 0xffffffffffffffff;
  param_2[0x15] = 0;
  param_2[0x16] = 0x3f80000000000000;
  param_2[0x17] = 0x3f8000003f800000;
  *(undefined4 *)(param_2 + 0x18) = 0x3f800000;
  *(undefined1 (*) [16])((longlong)param_2 + 0xc4) = ZEXT416(0);
  *(undefined1 *)((longlong)param_2 + 0xd4) = 0;
  *(undefined2 *)((longlong)param_2 + 0xd5) = 1;
  param_2[0x1b] = 0;
  return;
}

