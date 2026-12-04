/* 1428de9a0 | Ghidra decompilation */

void FUN_1428de9a0(undefined8 param_1,undefined1 *param_2)

{
  undefined8 uVar1;
  undefined1 auVar2 [16];
  longlong lVar3;
  undefined1 auVar4 [16];
  
  if (param_2 == (undefined1 *)0x0) {
    return;
  }
  *param_2 = 1;
  *(undefined8 *)(param_2 + 4) = 0x3f8000003f733333;
  *(undefined8 *)(param_2 + 0xc) = 0x3f4ccccd3a83126f;
  *(undefined8 *)(param_2 + 0x14) = 0x3f0000003f800000;
  *(undefined8 *)(param_2 + 0x1c) = 0x3e99999abfc00000;
  *(undefined8 *)(param_2 + 0x24) = 0x3e99999a3dcccccd;
  *(undefined8 *)(param_2 + 0x2c) = 0x3f8000003c449ba6;
  *(undefined8 *)(param_2 + 0x34) = 0x3f3333333e4ccccd;
  *(undefined8 *)(param_2 + 0x3c) = 0x3f8000003f800000;
  *(undefined8 *)(param_2 + 0x44) = 0x3f8000003f800000;
  *(undefined8 *)(param_2 + 0x4c) = 0x3f800000;
  *(undefined8 *)(param_2 + 0x54) = 0;
  lVar3 = 0xb0;
  do {
    param_2[lVar3 + -0x54] = 0;
    uVar1 = vmovlps_avx(SUB6416(ZEXT464(0x41200000),0));
    *(undefined8 *)(param_2 + lVar3 + -0x50) = uVar1;
    *(undefined8 *)(param_2 + lVar3 + -0x48) = 0xffffffff00000000;
    *(undefined8 *)(param_2 + lVar3 + -0x40) = 0x3f8000003f800000;
    *(undefined8 *)((longlong)(param_2 + lVar3 + -0x40) + 8) = 0;
    *(undefined8 *)(param_2 + lVar3 + -0x30) = 0xffffffff00000000;
    *(undefined8 *)(param_2 + lVar3 + -0x28) = 0x3f8000003f800000;
    *(undefined8 *)((longlong)(param_2 + lVar3 + -0x28) + 8) = 0;
    *(undefined8 *)(param_2 + lVar3 + -0x18) = 0xffffffff00000000;
    *(undefined8 *)(param_2 + lVar3 + -0x10) = 0x3f8000003f800000;
    *(undefined8 *)((longlong)(param_2 + lVar3 + -0x10) + 8) = 0;
    *(undefined4 *)(param_2 + lVar3) = 0;
    lVar3 = lVar3 + 0x58;
  } while (lVar3 != 0x630);
  auVar4._8_4_ = 0x3f800000;
  auVar4._0_8_ = 0x3f8000003f800000;
  auVar4._12_4_ = 0x3f800000;
  auVar2 = ZEXT816(0);
  param_2[0x5dc] = 0;
  *(undefined4 *)(param_2 + 0x5e0) = 0xffffffff;
  uVar1 = vmovlps_avx(auVar4);
  *(undefined8 *)(param_2 + 0x5e4) = uVar1;
  *(undefined1 (*) [16])(param_2 + 0x5ec) = auVar2;
  *(undefined1 (*) [16])(param_2 + 0x5f5) = auVar2;
  *(undefined4 *)(param_2 + 0x608) = 0xffffffff;
  uVar1 = vmovlps_avx(auVar4);
  *(undefined8 *)(param_2 + 0x60c) = uVar1;
  *(undefined1 (*) [16])(param_2 + 0x614) = auVar2;
  *(undefined1 (*) [16])(param_2 + 0x61d) = auVar2;
  *(undefined4 *)(param_2 + 0x630) = 0xffffffff;
  uVar1 = vmovlps_avx(auVar4);
  *(undefined8 *)(param_2 + 0x634) = uVar1;
  *(undefined1 (*) [16])(param_2 + 0x63c) = auVar2;
  *(undefined1 (*) [16])(param_2 + 0x645) = auVar2;
  *(undefined4 *)(param_2 + 0x658) = 0xffffffff;
  uVar1 = vmovlps_avx(auVar4);
  *(undefined8 *)(param_2 + 0x65c) = uVar1;
  *(undefined1 (*) [16])(param_2 + 0x664) = auVar2;
  *(undefined8 *)(param_2 + 0x674) = 0;
  *(undefined8 *)(param_2 + 0x67c) = 0x3f80000040800000;
  param_2[0x684] = 0;
  *(undefined8 *)(param_2 + 0x688) = 0x4348000040800000;
  *(undefined8 *)(param_2 + 0x690) = 0x13f000000;
  *(undefined8 *)(param_2 + 0x698) = 0xffffffff3f800000;
  param_2[0x6a0] = 0;
  *(undefined8 *)(param_2 + 0x6a4) = 0x4348000040800000;
  *(undefined8 *)(param_2 + 0x6ac) = 0x13f000000;
  *(undefined8 *)(param_2 + 0x6b4) = 0xffffffff3f800000;
  param_2[0x6bc] = 0;
  *(undefined8 *)(param_2 + 0x6c0) = 0x4348000040800000;
  *(undefined8 *)(param_2 + 0x6c8) = 0x13f000000;
  *(undefined8 *)(param_2 + 0x6d0) = 0xffffffff3f800000;
  param_2[0x6d8] = 0;
  *(undefined8 *)(param_2 + 0x6dc) = 0x4348000040800000;
  *(undefined8 *)(param_2 + 0x6e4) = 0x13f000000;
  *(undefined8 *)(param_2 + 0x6ec) = 0xffffffff3f800000;
  param_2[0x6f4] = 0;
  *(undefined8 *)(param_2 + 0x6f8) = 0x4348000040800000;
  *(undefined8 *)(param_2 + 0x700) = 0x13f000000;
  *(undefined8 *)(param_2 + 0x708) = 0xffffffff3f800000;
  param_2[0x710] = 0;
  *(undefined8 *)(param_2 + 0x714) = 0x4348000040800000;
  *(undefined8 *)(param_2 + 0x71c) = 0x13f000000;
  *(undefined8 *)(param_2 + 0x724) = 0xffffffff3f800000;
  param_2[0x72c] = 0;
  *(undefined8 *)(param_2 + 0x730) = 0x4348000040800000;
  *(undefined8 *)(param_2 + 0x738) = 0x13f000000;
  *(undefined8 *)(param_2 + 0x740) = 0xffffffff3f800000;
  param_2[0x748] = 0;
  *(undefined8 *)(param_2 + 0x74c) = 0x4348000040800000;
  *(undefined8 *)(param_2 + 0x754) = 0x13f000000;
  *(undefined8 *)(param_2 + 0x75c) = 0xffffffff3f800000;
  *(undefined8 *)(param_2 + 0x768) = 0;
  *(undefined4 *)(param_2 + 0x770) = 0;
  return;
}

