/* 141fa9190 | Ghidra decompilation */

longlong FUN_141fa9190(undefined8 param_1,longlong param_2)

{
  undefined1 auVar1 [16];
  longlong in_RAX;
  undefined1 auVar2 [12];
  undefined1 auVar3 [16];
  
  if (param_2 == 0) {
    return in_RAX;
  }
  FUN_1451a31f0();
  FUN_1451a31f0(param_2 + 0x10);
  FUN_1451a31f0(param_2 + 0x20);
  auVar2._8_4_ = 0x3f800000;
  auVar2._0_8_ = 0x3f8000003f800000;
  auVar3._12_4_ = 0x3f800000;
  auVar3._0_12_ = auVar2;
  *(undefined1 (*) [16])(param_2 + 0x30) = auVar3;
  auVar1._8_8_ = 0;
  auVar1._0_8_ = auVar2._4_8_ ^ 0x3f8000003f800000;
  *(undefined1 (*) [16])(param_2 + 0x40) = auVar1 << 0x20;
  *(undefined8 *)(param_2 + 0x4e) = 0;
  FUN_1451a3230(param_2 + 0x60);
  *(undefined4 *)(param_2 + 0x74) = 0;
  *(undefined4 *)(param_2 + 0x8c) = 0xffffffff;
  FUN_1415820b0(param_2);
  return param_2;
}

