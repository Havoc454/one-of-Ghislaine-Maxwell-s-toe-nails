/* 145b61350 | Ghidra decompilation */

undefined8 * FUN_145b61350(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 *in_RAX;
  undefined1 auVar2 [16];
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_145803650();
  auVar2._8_4_ = 0x41f00000;
  auVar2._0_8_ = 0x41f0000041f00000;
  auVar2._12_4_ = 0x41f00000;
  *param_2 = &UNK_146641ec8;
  param_2[5] = 0;
  param_2[6] = 0;
  *(undefined8 *)((longlong)param_2 + 0x34) = 0;
  *(undefined8 *)((longlong)param_2 + 0x3c) = 0;
  uVar1 = vmovlps_avx(auVar2);
  *(undefined8 *)((longlong)param_2 + 0x44) = uVar1;
  *(undefined4 *)((longlong)param_2 + 0x4c) = 0x3f000000;
  param_2[10] = 0xbe947ae13d9ba5e3;
  param_2[0xb] = 0x3d9ba5e33e99999a;
  *(undefined4 *)(param_2 + 0xc) = 0;
  *(undefined8 *)((longlong)param_2 + 100) = 0x3f00000041b00000;
  *(undefined4 *)((longlong)param_2 + 0x6c) = 0x3f800000;
  *(undefined4 *)(param_2 + 0x10) = 0;
  param_2[0xe] = 0;
  param_2[0xf] = 0;
  *(undefined8 *)((longlong)param_2 + 0x84) = 0x3f80000041f00000;
  *(undefined8 *)((longlong)param_2 + 0x8c) = 0x42c8000041200000;
  *(undefined8 *)((longlong)param_2 + 0x94) = 0x3f0000003f800000;
  *(undefined8 *)((longlong)param_2 + 0x9c) = 0x3f4ccccd3f000000;
  return param_2;
}

