/* 145b69800 | Ghidra decompilation */

undefined8 * FUN_145b69800(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 *in_RAX;
  undefined1 auVar2 [16];
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_14195c250();
  *param_2 = &UNK_146640078;
  *(undefined4 *)(param_2 + 6) = 0x3f800000;
  FUN_145b69920(param_2 + 8);
  param_2[0x10] = 0;
  *(undefined4 *)(param_2 + 0x11) = 0;
  param_2[0x12] = 0x4234000041c80000;
  param_2[0x13] = 0x3f4000003e800000;
  param_2[0x14] = 0x3f0000003f800000;
  FUN_145ab5c60(param_2 + 0x15);
  auVar2._8_4_ = 0x3f800000;
  auVar2._0_8_ = 0x3f8000003f800000;
  auVar2._12_4_ = 0x3f800000;
  *(undefined8 *)((longlong)param_2 + 0xbc) = 0x42700000c2700000;
  *(undefined8 *)((longlong)param_2 + 0xc4) = 0x41f00000c1f00000;
  *(undefined8 *)((longlong)param_2 + 0xcc) = 0xc2b200003f333333;
  *(undefined4 *)((longlong)param_2 + 0xd4) = 0x42b20000;
  *(undefined1 *)(param_2 + 0x1b) = 1;
  uVar1 = vmovlps_avx(auVar2);
  *(undefined8 *)((longlong)param_2 + 0xdc) = uVar1;
  *(undefined8 *)((longlong)param_2 + 0xe4) = 0x7d0000003e8;
  *(undefined8 *)((longlong)param_2 + 0xec) = 0x3f8000003e570a3d;
  *(undefined8 *)((longlong)param_2 + 0xf4) = 0x3f4ccccd3f666666;
  *(undefined8 *)((longlong)param_2 + 0xfc) = 0x3f0000003eb33333;
  *(undefined1 *)((longlong)param_2 + 0x104) = 0;
  param_2[0x21] = 0x3f80000047c34f80;
  param_2[0x22] = 0x3f8000003f800000;
  param_2[0x23] = 0x4120000000000000;
  param_2[0x24] = 0xbf8000003f800000;
  *(undefined2 *)(param_2 + 0x25) = 0x100;
  return param_2;
}

