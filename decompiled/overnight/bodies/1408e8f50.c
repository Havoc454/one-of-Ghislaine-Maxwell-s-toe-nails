/* 1408e8f50 | Ghidra decompilation */

undefined8 * FUN_1408e8f50(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 *in_RAX;
  undefined1 auVar2 [16];
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  auVar2._8_4_ = 0x3f000000;
  auVar2._0_8_ = 0x3f0000003f000000;
  auVar2._12_4_ = 0x3f000000;
  *param_2 = 0x427000003f800000;
  param_2[1] = 0x41a0000041a00000;
  uVar1 = vmovlps_avx(auVar2);
  param_2[2] = uVar1;
  FUN_1408e8fc0(param_2 + 3);
  *(undefined8 *)((longlong)param_2 + 0x4c) = 0x41f0000000000000;
  *(undefined8 *)((longlong)param_2 + 0x54) = 0x404000003fc00000;
  *(undefined8 *)((longlong)param_2 + 0x5c) = 0x800000000;
  *(undefined1 *)((longlong)param_2 + 100) = 0;
  param_2[0xd] = 0;
  return param_2;
}

