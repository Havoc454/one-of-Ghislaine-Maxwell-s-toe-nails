/* 1431ba790 | Ghidra decompilation */

undefined1 (*) [16] FUN_1431ba790(undefined8 param_1,undefined1 (*param_2) [16])

{
  undefined8 uVar1;
  undefined1 (*in_RAX) [16];
  undefined1 auVar2 [16];
  
  if (param_2 == (undefined1 (*) [16])0x0) {
    return in_RAX;
  }
  *param_2 = ZEXT816(0);
  *(undefined8 *)param_2[1] = 0xbdcccccd3dcccccd;
  *(undefined8 *)(param_2[1] + 8) = 0xbd4ccccd00000000;
  *(undefined4 *)param_2[2] = 0xbf800000;
  *(undefined1 (*) [16])(param_2[2] + 4) = ZEXT816(0);
  *(undefined8 *)(param_2[3] + 4) = 0x4348000040e00000;
  *(undefined8 *)(param_2[3] + 0xc) = 0x432f0000;
  *(undefined8 *)(param_2[4] + 4) = 0;
  *(undefined8 *)(param_2[4] + 0xc) = 0x4348000043480000;
  *(undefined2 *)(param_2[5] + 4) = 0;
  FUN_1412385d0(param_2[5] + 8);
  FUN_141238550(param_2[8] + 8);
  FUN_1412385b0(param_2[9] + 0xc);
  FUN_141238570(param_2[0xb] + 4);
  auVar2._8_4_ = 0x3dcccccd;
  auVar2._0_8_ = 0x3dcccccd3dcccccd;
  auVar2._12_4_ = 0x3dcccccd;
  *(undefined8 *)param_2[0xd] = 0;
  *(undefined4 *)(param_2[0xd] + 8) = 0;
  param_2[0xc][8] = 1;
  *(undefined8 *)param_2[0xe] = 0x4019999a4019999a;
  *(undefined8 *)(param_2[0xe] + 8) = 0x3fc666664019999a;
  *(undefined8 *)param_2[0xf] = 0x3f8000003e4ccccd;
  *(undefined8 *)(param_2[0xf] + 8) = 0x3f19999a3e99999a;
  *(undefined8 *)param_2[0x10] = 0x3f19999a3f19999a;
  *(undefined8 *)(param_2[0x10] + 8) = 0x3f19999a3ecccccd;
  *(undefined8 *)param_2[0x11] = 0x3f19999a3f19999a;
  *(undefined8 *)(param_2[0x11] + 8) = 0x3f0000003fb33333;
  uVar1 = vmovlps_avx(auVar2);
  *(undefined8 *)param_2[0x12] = uVar1;
  param_2[0x12][8] = 0;
  FUN_141238580(param_2[0x12] + 0xc);
  FUN_141238590(param_2[0x13] + 4);
  FUN_14068df40(param_2[0x14] + 8);
  param_2[0x14][9] = 1;
  return param_2;
}

