/* 145a2c6b0 | Ghidra decompilation */

void FUN_145a2c6b0(undefined8 param_1,undefined4 *param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined1 auVar3 [16];
  longlong lVar4;
  undefined1 auVar5 [16];
  
  if (param_2 == (undefined4 *)0x0) {
    return;
  }
  *param_2 = 0;
  *(undefined1 *)(param_2 + 1) = 1;
  *(undefined8 *)(param_2 + 2) = 0x3f8000003f733333;
  *(undefined8 *)(param_2 + 4) = 0x3f4ccccd3a83126f;
  *(undefined8 *)(param_2 + 6) = 0x3f0000003f800000;
  *(undefined8 *)(param_2 + 8) = 0x3e99999abfc00000;
  *(undefined8 *)(param_2 + 10) = 0x3e99999a3dcccccd;
  *(undefined8 *)(param_2 + 0xc) = 0x3f8000003c449ba6;
  *(undefined8 *)(param_2 + 0xe) = 0x3f3333333e4ccccd;
  *(undefined8 *)(param_2 + 0x10) = 0x3f8000003f800000;
  *(undefined8 *)(param_2 + 0x12) = 0x3f8000003f800000;
  *(undefined8 *)(param_2 + 0x14) = 0x3f800000;
  *(undefined8 *)(param_2 + 0x16) = 0;
  lVar4 = 0xb4;
  do {
    *(undefined1 *)((longlong)param_2 + lVar4 + -0x54) = 0;
    uVar2 = vmovlps_avx(SUB6416(ZEXT464(0x41200000),0));
    *(undefined8 *)((longlong)param_2 + lVar4 + -0x50) = uVar2;
    *(undefined8 *)((longlong)param_2 + lVar4 + -0x48) = 0xffffffff00000000;
    puVar1 = (undefined8 *)((longlong)param_2 + lVar4 + -0x40);
    *puVar1 = 0x3f8000003f800000;
    puVar1[1] = 0;
    *(undefined8 *)((longlong)param_2 + lVar4 + -0x30) = 0xffffffff00000000;
    puVar1 = (undefined8 *)((longlong)param_2 + lVar4 + -0x28);
    *puVar1 = 0x3f8000003f800000;
    puVar1[1] = 0;
    *(undefined8 *)((longlong)param_2 + lVar4 + -0x18) = 0xffffffff00000000;
    puVar1 = (undefined8 *)((longlong)param_2 + lVar4 + -0x10);
    *puVar1 = 0x3f8000003f800000;
    puVar1[1] = 0;
    *(undefined4 *)((longlong)param_2 + lVar4) = 0;
    lVar4 = lVar4 + 0x58;
  } while (lVar4 != 0x634);
  auVar5._8_4_ = 0x3f800000;
  auVar5._0_8_ = 0x3f8000003f800000;
  auVar5._12_4_ = 0x3f800000;
  auVar3 = ZEXT816(0);
  *(undefined1 *)(param_2 + 0x178) = 0;
  param_2[0x179] = 0xffffffff;
  uVar2 = vmovlps_avx(auVar5);
  *(undefined8 *)(param_2 + 0x17a) = uVar2;
  *(undefined1 (*) [16])(param_2 + 0x17c) = auVar3;
  *(undefined1 (*) [16])((longlong)param_2 + 0x5f9) = auVar3;
  param_2[0x183] = 0xffffffff;
  uVar2 = vmovlps_avx(auVar5);
  *(undefined8 *)(param_2 + 0x184) = uVar2;
  *(undefined1 (*) [16])(param_2 + 0x186) = auVar3;
  *(undefined1 (*) [16])((longlong)param_2 + 0x621) = auVar3;
  param_2[0x18d] = 0xffffffff;
  uVar2 = vmovlps_avx(auVar5);
  *(undefined8 *)(param_2 + 0x18e) = uVar2;
  *(undefined1 (*) [16])(param_2 + 400) = auVar3;
  *(undefined1 (*) [16])((longlong)param_2 + 0x649) = auVar3;
  param_2[0x197] = 0xffffffff;
  uVar2 = vmovlps_avx(auVar5);
  *(undefined8 *)(param_2 + 0x198) = uVar2;
  *(undefined1 (*) [16])(param_2 + 0x19a) = auVar3;
  *(undefined8 *)(param_2 + 0x19e) = 0;
  *(undefined8 *)(param_2 + 0x1a0) = 0x3f80000040800000;
  *(undefined1 *)(param_2 + 0x1a2) = 0;
  *(undefined8 *)(param_2 + 0x1a3) = 0x4348000040800000;
  *(undefined8 *)(param_2 + 0x1a5) = 0x13f000000;
  *(undefined8 *)(param_2 + 0x1a7) = 0xffffffff3f800000;
  *(undefined1 *)(param_2 + 0x1a9) = 0;
  *(undefined8 *)(param_2 + 0x1aa) = 0x4348000040800000;
  *(undefined8 *)(param_2 + 0x1ac) = 0x13f000000;
  *(undefined8 *)(param_2 + 0x1ae) = 0xffffffff3f800000;
  *(undefined1 *)(param_2 + 0x1b0) = 0;
  *(undefined8 *)(param_2 + 0x1b1) = 0x4348000040800000;
  *(undefined8 *)(param_2 + 0x1b3) = 0x13f000000;
  *(undefined8 *)(param_2 + 0x1b5) = 0xffffffff3f800000;
  *(undefined1 *)(param_2 + 0x1b7) = 0;
  *(undefined8 *)(param_2 + 0x1b8) = 0x4348000040800000;
  *(undefined8 *)(param_2 + 0x1ba) = 0x13f000000;
  *(undefined8 *)(param_2 + 0x1bc) = 0xffffffff3f800000;
  *(undefined1 *)(param_2 + 0x1be) = 0;
  *(undefined8 *)(param_2 + 0x1bf) = 0x4348000040800000;
  *(undefined8 *)(param_2 + 0x1c1) = 0x13f000000;
  *(undefined8 *)(param_2 + 0x1c3) = 0xffffffff3f800000;
  *(undefined1 *)(param_2 + 0x1c5) = 0;
  *(undefined8 *)(param_2 + 0x1c6) = 0x4348000040800000;
  *(undefined8 *)(param_2 + 0x1c8) = 0x13f000000;
  *(undefined8 *)(param_2 + 0x1ca) = 0xffffffff3f800000;
  *(undefined1 *)(param_2 + 0x1cc) = 0;
  *(undefined8 *)(param_2 + 0x1cd) = 0x4348000040800000;
  *(undefined8 *)(param_2 + 0x1cf) = 0x13f000000;
  *(undefined8 *)(param_2 + 0x1d1) = 0xffffffff3f800000;
  *(undefined1 *)(param_2 + 0x1d3) = 0;
  *(undefined8 *)(param_2 + 0x1d4) = 0x4348000040800000;
  *(undefined8 *)(param_2 + 0x1d6) = 0x13f000000;
  *(undefined8 *)(param_2 + 0x1d8) = 0xffffffff3f800000;
  return;
}

