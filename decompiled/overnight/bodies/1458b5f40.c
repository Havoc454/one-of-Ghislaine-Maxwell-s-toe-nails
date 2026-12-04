/* 1458b5f40 | Ghidra decompilation */

undefined8 * FUN_1458b5f40(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 *in_RAX;
  undefined1 auVar2 [16];
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_1466405d0_1458b60c0();
  *param_2 = &UNK_1466405f0;
  *(undefined4 *)(param_2 + 7) = 0x3dcccccd;
  FUN_1458b6090((longlong)param_2 + 0x3c);
  FUN_1458b6090((longlong)param_2 + 0x4c);
  FUN_1458b6090((longlong)param_2 + 0x5c);
  FUN_1458b6090((longlong)param_2 + 0x6c);
  FUN_1458b6090((longlong)param_2 + 0x7c);
  FUN_1458b6090((longlong)param_2 + 0x8c);
  FUN_1458b6090((longlong)param_2 + 0x9c);
  FUN_1458b6090((longlong)param_2 + 0xac);
  auVar2._8_4_ = 0x40400000;
  auVar2._0_8_ = 0x4040000040400000;
  auVar2._12_4_ = 0x40400000;
  *(undefined8 *)((longlong)param_2 + 0xbc) = 0;
  *(undefined4 *)((longlong)param_2 + 0xc4) = 0;
  param_2[0x19] = 0x40a0000042b30000;
  param_2[0x1a] = 0x4234000042c80000;
  param_2[0x1b] = 0x3f000000;
  param_2[0x1c] = 0x404000003dcccccd;
  uVar1 = vmovlps_avx(auVar2);
  param_2[0x1d] = uVar1;
  param_2[0x1e] = 0xbf80000000000000;
  param_2[0x1f] = 0x3f000000;
  FUN_1458b60a0(param_2 + 0x20);
  *(undefined8 *)((longlong)param_2 + 0x124) = 0x4040000000000000;
  *(undefined8 *)((longlong)param_2 + 300) = 0x4040000040400000;
  *(undefined8 *)((longlong)param_2 + 0x134) = 0x12c40400000;
  *(undefined8 *)((longlong)param_2 + 0x13c) = 0x3dcccccd40a00000;
  *(undefined8 *)((longlong)param_2 + 0x144) = 0x3f8000003f000000;
  *(undefined4 *)((longlong)param_2 + 0x14c) = 0x3f59999a;
  param_2[0x2a] = 0x3e8000000fa;
  param_2[0x2b] = 0x3e8000001f4;
  param_2[0x2c] = 0x3e8000001f4;
  *(undefined4 *)(param_2 + 0x2d) = 500;
  return param_2;
}

