/* 14267ffd0 | Ghidra decompilation */

undefined8 * FUN_14267ffd0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 *in_RAX;
  undefined1 auVar2 [16];
  undefined1 auVar3 [32];
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0x3e80000042c80000;
  *(undefined4 *)(param_2 + 1) = 0x3e800000;
  FUN_141800a80(param_2 + 2);
  *(undefined1 *)(param_2 + 9) = 0;
  *(undefined8 *)((longlong)param_2 + 0x4c) = 0;
  *(undefined8 *)((longlong)param_2 + 0x54) = 0;
  *(undefined4 *)((longlong)param_2 + 0x5c) = 0;
  param_2[0xc] = 0x3f0000003f800000;
  param_2[0xd] = 0xbf800000bf800000;
  uVar1 = vmovlps_avx(SUB6416(ZEXT464(0xbf800000),0));
  param_2[0xe] = uVar1;
  *(undefined4 *)(param_2 + 0xf) = 0xbf800000;
  *(undefined8 *)((longlong)param_2 + 0x7c) = 0;
  *(undefined8 *)((longlong)param_2 + 0x84) = 0;
  *(undefined8 *)((longlong)param_2 + 0x8c) = 0;
  *(undefined8 *)((longlong)param_2 + 0x94) = 0;
  *(undefined8 *)((longlong)param_2 + 0x9a) = 0;
  *(undefined8 *)((longlong)param_2 + 0xa4) = 0x42c8000000000000;
  *(undefined8 *)((longlong)param_2 + 0xac) = 0x447a0000;
  *(undefined8 *)((longlong)param_2 + 0xb4) = 0x3f80000000000000;
  *(undefined8 *)((longlong)param_2 + 0xbc) = 0x3f8000003f800000;
  auVar2._8_4_ = 0x3f800000;
  auVar2._0_8_ = 0x3f8000003f800000;
  auVar2._12_4_ = 0x3f800000;
  auVar3._16_4_ = 0x3f800000;
  auVar3._0_16_ = auVar2;
  auVar3._20_4_ = 0x3f800000;
  auVar3._24_4_ = 0x3f800000;
  auVar3._28_4_ = 0x3f800000;
  *(undefined1 (*) [32])((longlong)param_2 + 0xc4) = auVar3;
  uVar1 = vmovlps_avx(auVar2);
  *(undefined8 *)((longlong)param_2 + 0xe4) = uVar1;
  *(undefined4 *)((longlong)param_2 + 0xec) = 0x3f800000;
  *(undefined1 *)((longlong)param_2 + 0x11f) = 0;
  param_2[0x1e] = 0;
  param_2[0x1f] = 0;
  *(undefined4 *)(param_2 + 0x20) = 0;
  *(undefined4 *)(param_2 + 0x23) = 0;
  param_2[0x21] = 0;
  param_2[0x22] = 0;
  return param_2;
}

