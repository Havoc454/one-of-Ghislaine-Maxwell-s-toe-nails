/* 140f42ff0 | Ghidra decompilation */

longlong FUN_140f42ff0(undefined8 param_1,longlong param_2)

{
  undefined1 auVar1 [16];
  longlong in_RAX;
  undefined1 auVar2 [12];
  undefined1 auVar3 [16];
  
  if (param_2 == 0) {
    return in_RAX;
  }
  FUN_1451a3230();
  FUN_1451a31f0(param_2 + 0x18);
  auVar2._8_4_ = 0x3f800000;
  auVar2._0_8_ = 0x3f8000003f800000;
  auVar3._12_4_ = 0x3f800000;
  auVar3._0_12_ = auVar2;
  *(undefined1 (*) [16])(param_2 + 0x30) = auVar3;
  auVar1._8_8_ = 0;
  auVar1._0_8_ = auVar2._4_8_ ^ 0x3f8000003f800000;
  *(undefined4 *)(param_2 + 0x68) = 0;
  *(undefined1 (*) [16])(param_2 + 0x40) = auVar1 << 0x20;
  *(undefined8 *)(param_2 + 0x4e) = 0;
  *(undefined4 *)(param_2 + 0x70) = 0xffffffff;
  FUN_1451a3290(param_2);
  return param_2;
}

