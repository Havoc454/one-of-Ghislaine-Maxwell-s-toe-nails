/* 1439ce490 | Ghidra decompilation */

undefined1 (*) [16] FUN_1439ce490(undefined8 param_1,undefined1 (*param_2) [16])

{
  undefined8 uVar1;
  undefined1 (*in_RAX) [16];
  undefined1 auVar2 [16];
  
  if (param_2 == (undefined1 (*) [16])0x0) {
    return in_RAX;
  }
  auVar2._8_4_ = 0x3f800000;
  auVar2._0_8_ = 0x3f8000003f800000;
  auVar2._12_4_ = 0x3f800000;
  *param_2 = auVar2;
  param_2[1] = SUB6416(ZEXT464(0x3f800000),0);
  uVar1 = vmovlps_avx(auVar2);
  *(undefined8 *)param_2[2] = uVar1;
  *(undefined4 *)(param_2[2] + 8) = 5;
  *(undefined8 *)(param_2[2] + 0xc) = 0x3f33333340400000;
  *(undefined8 *)(param_2[3] + 4) = 0x3f00000040400000;
  *(undefined8 *)(param_2[3] + 0xc) = 0x3e99999a40400000;
  *(undefined8 *)(param_2[4] + 4) = 0x3f8000003f333333;
  *(undefined8 *)(param_2[4] + 0xc) = 0x4040000040200000;
  *(undefined8 *)(param_2[5] + 4) = 0x3f59999a3dcccccd;
  *(undefined8 *)(param_2[5] + 0xc) = 0x3f00000040000000;
  *(undefined8 *)(param_2[6] + 4) = 0x4040000040000000;
  *(undefined8 *)param_2[7] = 0;
  *(undefined8 *)(param_2[7] + 8) = 0x3e19999a00000000;
  *(undefined8 *)param_2[8] = 0x406d533740c00000;
  *(undefined8 *)(param_2[8] + 8) = 0x3f8000003f601971;
  *(undefined8 *)param_2[9] = 0x4080000040400000;
  *(undefined8 *)(param_2[9] + 8) = 0x40a2a99b3f000000;
  *(undefined8 *)param_2[10] = 0x3fc0000040490fdb;
  *(undefined8 *)(param_2[10] + 8) = 0x400000003f800000;
  param_2[0xb] = ZEXT816(0);
  *(undefined8 *)param_2[0xc] = 0x3f8000003f800000;
  *(undefined8 *)(param_2[0xc] + 8) = 0x40400000;
  *(undefined8 *)param_2[0xd] = 0x4000000000000000;
  return param_2;
}

