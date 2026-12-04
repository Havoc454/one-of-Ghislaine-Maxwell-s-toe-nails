/* 141921a90 | Ghidra decompilation */

longlong FUN_141921a90(undefined8 param_1,longlong param_2)

{
  undefined8 uVar1;
  longlong in_RAX;
  undefined1 auVar2 [16];
  
  if (param_2 == 0) {
    return in_RAX;
  }
  FUN_1409927b0();
  FUN_1409927b0(param_2 + 0x1c);
  FUN_140fd6ef0(param_2 + 0x38);
  FUN_140fd6ef0(param_2 + 0x54);
  FUN_141921b50(param_2 + 0x70);
  FUN_141921b70(param_2 + 0x8c);
  auVar2._8_4_ = 0x42480000;
  auVar2._0_8_ = 0x4248000042480000;
  auVar2._12_4_ = 0x42480000;
  *(undefined4 *)(param_2 + 0xb8) = 0;
  *(undefined8 *)(param_2 + 0xa8) = 0;
  *(undefined8 *)(param_2 + 0xb0) = 0;
  *(undefined8 *)(param_2 + 0xbc) = 0x3f8000003f800000;
  *(undefined8 *)(param_2 + 0xc4) = 0x3f8000003f800000;
  *(undefined8 *)(param_2 + 0xcc) = 0x41f000003f800000;
  *(undefined8 *)(param_2 + 0xd4) = 0x41f0000041f00000;
  *(undefined8 *)(param_2 + 0xdc) = 0x41f0000041f00000;
  *(undefined8 *)(param_2 + 0xe4) = 0x4248000042480000;
  uVar1 = vmovlps_avx(auVar2);
  *(undefined8 *)(param_2 + 0xec) = uVar1;
  *(undefined4 *)(param_2 + 0xf4) = 0x42480000;
  *(undefined1 *)(param_2 + 0xf8) = 0;
  return param_2;
}

