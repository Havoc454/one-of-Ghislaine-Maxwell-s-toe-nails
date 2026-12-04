/* 1428dda50 | Ghidra decompilation */

void FUN_1428dda50(undefined8 param_1,undefined1 *param_2)

{
  undefined8 uVar1;
  undefined1 auVar2 [16];
  
  if (param_2 == (undefined1 *)0x0) {
    return;
  }
  auVar2._8_4_ = 0x3dcccccd;
  auVar2._0_8_ = 0x3dcccccd3dcccccd;
  auVar2._12_4_ = 0x3dcccccd;
  *param_2 = 0;
  *(undefined8 *)(param_2 + 4) = 0x3f8000003f000000;
  param_2[0xc] = 0;
  *(undefined8 *)(param_2 + 0x10) = 0;
  param_2[0x18] = 0;
  *(undefined8 *)(param_2 + 0x1c) = 0x3f8000003f800000;
  *(undefined8 *)(param_2 + 0x24) = 0;
  *(undefined8 *)(param_2 + 0x2c) = 0x3f8000003f800000;
  *(undefined8 *)(param_2 + 0x34) = 0x3e4ccccd3f000000;
  param_2[0x3c] = 0;
  *(undefined8 *)(param_2 + 0x50) = 0;
  *(undefined1 (*) [16])(param_2 + 0x40) = ZEXT816(0);
  uVar1 = vmovlps_avx(auVar2);
  *(undefined8 *)(param_2 + 0x58) = uVar1;
  return;
}

