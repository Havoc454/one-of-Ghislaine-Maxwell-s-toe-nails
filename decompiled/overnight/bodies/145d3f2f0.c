/* 145d3f2f0 | Ghidra decompilation */

undefined8 * FUN_145d3f2f0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  undefined1 auVar1 [16];
  undefined1 auVar2 [64];
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  auVar1._12_4_ = 0;
  auVar1._0_12_ = ZEXT812(0);
  auVar1 = auVar1 << 0x20;
  *param_2 = &UNK_1463d2ef0;
  param_2[0x12] = 0;
  *(undefined4 *)(param_2 + 0x13) = 0;
  *(undefined1 (*) [32])(param_2 + 1) = ZEXT832(0);
  *(undefined1 (*) [16])((longlong)param_2 + 0x2c) = auVar1;
  *(undefined8 *)((longlong)param_2 + 0x3c) = 0;
  *(undefined1 (*) [16])(param_2 + 9) = auVar1;
  param_2[0xb] = 0;
  *(undefined1 (*) [16])(param_2 + 0xd) = auVar1;
  *(undefined1 (*) [16])((longlong)param_2 + 0x74) = auVar1;
  *(undefined1 *)(param_2 + 0x11) = 1;
  *(undefined1 (*) [16])(param_2 + 0x14) = auVar1;
  param_2[0x16] = 0;
  auVar2 = ZEXT1264(ZEXT812(0)) << 0x20;
  FUN_1404f8e80(param_2 + 0x17);
  *(undefined1 (*) [16])((longlong)param_2 + 0xc4) = auVar2._0_16_;
  *(undefined8 *)((longlong)param_2 + 0xd4) = 0;
  FUN_1404f8e80((longlong)param_2 + 0xdc);
  *(undefined1 (*) [16])(param_2 + 0x1d) = auVar2._0_16_;
  param_2[0x1f] = 0;
  FUN_1404f8e80(param_2 + 0x20);
  param_2[0x24] = 0;
  *(undefined4 *)(param_2 + 0x25) = 0;
  param_2[0x26] = 0;
  *(undefined4 *)(param_2 + 0x27) = 0;
  *(undefined1 (*) [16])((longlong)param_2 + 0x10c) = auVar2._0_16_;
  param_2[0x28] = 0;
  param_2[0x29] = 0;
  param_2[0x2a] = 0;
  param_2[0x2b] = 0;
  param_2[0x2a] = 0;
  param_2[0x2b] = 0;
  param_2[0x2c] = 0;
  param_2[0x2d] = 0;
  auVar2 = ZEXT1664(auVar2._0_16_);
  FUN_141d3e5c0(param_2 + 0x2e);
  param_2[0x31] = 0;
  *(undefined4 *)(param_2 + 0x32) = 0;
  param_2[0x33] = 0;
  *(undefined4 *)(param_2 + 0x34) = 0;
  param_2[0x35] = 0;
  *(undefined4 *)(param_2 + 0x36) = 0;
  param_2[0x37] = 0;
  *(undefined4 *)(param_2 + 0x38) = 0;
  param_2[0x39] = 0;
  *(undefined4 *)(param_2 + 0x3a) = 0;
  param_2[0x3b] = 0;
  *(undefined4 *)(param_2 + 0x3c) = 0;
  param_2[0x3d] = 0;
  *(undefined4 *)(param_2 + 0x3e) = 0;
  param_2[0x3f] = 0;
  *(undefined4 *)(param_2 + 0x40) = 0;
  param_2[0x41] = 0;
  *(undefined4 *)(param_2 + 0x42) = 0;
  *(undefined1 *)(param_2 + 0x43) = 0;
  *(undefined1 (*) [16])((longlong)param_2 + 0x174) = auVar2._0_16_;
  return param_2;
}

