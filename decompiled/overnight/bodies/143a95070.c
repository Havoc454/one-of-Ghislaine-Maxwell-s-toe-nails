/* 143a95070 | Ghidra decompilation */

longlong FUN_143a95070(undefined8 param_1,longlong param_2)

{
  undefined8 uVar1;
  longlong in_RAX;
  undefined1 auVar2 [16];
  
  if (param_2 == 0) {
    return in_RAX;
  }
  FUN_141aa8280();
  auVar2._8_4_ = 0x3f060a96;
  auVar2._0_8_ = 0x3f060a963f060a96;
  auVar2._12_4_ = 0x3f060a96;
  uVar1 = vmovlps_avx(auVar2);
  *(undefined8 *)(param_2 + 0x40) = uVar1;
  *(undefined1 *)(param_2 + 0x48) = 0;
  *(undefined8 *)(param_2 + 0x4c) = 0x3e8000003f000000;
  *(undefined8 *)(param_2 + 0x54) = 0x1013e800000;
  *(undefined1 *)(param_2 + 0x5c) = 0;
  *(undefined8 *)(param_2 + 0x60) = 0x40a000003f800000;
  *(undefined4 *)(param_2 + 0x68) = 0x3f19999a;
  return param_2;
}

