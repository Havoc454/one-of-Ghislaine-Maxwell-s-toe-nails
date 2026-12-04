/* 1458c1ba0 | Ghidra decompilation */

void FUN_1458c1ba0(undefined8 param_1,undefined2 *param_2)

{
  undefined8 uVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [32];
  undefined1 auVar4 [16];
  
  if (param_2 == (undefined2 *)0x0) {
    return;
  }
  *param_2 = 0;
  auVar3 = ZEXT1232(ZEXT812(0)) << 0x20;
  *(undefined1 (*) [32])(param_2 + 8) = auVar3;
  *(undefined4 *)(param_2 + 0x18) = 0;
  *(undefined4 *)(param_2 + 0x20) = 0x3f800000;
  *(undefined4 *)(param_2 + 0x22) = 0x3f800000;
  *(undefined4 *)(param_2 + 0x24) = 0x3f800000;
  *(undefined4 *)(param_2 + 0x26) = 0x3f800000;
  *(undefined1 (*) [32])(param_2 + 0x28) = auVar3;
  auVar3 = ZEXT1232(ZEXT812(0)) << 0x20;
  *(undefined1 (*) [32])(param_2 + 0x30) = auVar3;
  *(undefined8 *)(param_2 + 0x40) = 0x3f8000003f000000;
  auVar2 = ZEXT816(0);
  *(undefined1 (*) [16])(param_2 + 0x48) = auVar2;
  *(undefined4 *)(param_2 + 0x50) = 0x3f800000;
  *(undefined4 *)(param_2 + 0x52) = 0x3f800000;
  *(undefined4 *)(param_2 + 0x54) = 0x3f800000;
  *(undefined4 *)(param_2 + 0x56) = 0x3f800000;
  auVar4 = SUB6416(ZEXT464(0x3f800000),0);
  *(undefined1 (*) [16])(param_2 + 0x58) = auVar4;
  *(undefined8 *)(param_2 + 0x60) = 0x3f80000000000000;
  *(undefined8 *)(param_2 + 100) = 0;
  *(undefined8 *)(param_2 + 0x68) = 0;
  *(undefined8 *)(param_2 + 0x6c) = 0x3f800000;
  *(undefined1 (*) [16])(param_2 + 0x70) = auVar4;
  *(undefined8 *)(param_2 + 0x78) = 0x3f80000000000000;
  *(undefined8 *)(param_2 + 0x7c) = 0;
  *(undefined8 *)(param_2 + 0x80) = 0;
  *(undefined8 *)(param_2 + 0x84) = 0x3f800000;
  uVar1 = vmovlps_avx(auVar4);
  *(undefined8 *)(param_2 + 0x88) = uVar1;
  *(undefined4 *)(param_2 + 0x98) = 0;
  *(undefined1 (*) [16])(param_2 + 0x90) = auVar2;
  *(undefined4 *)(param_2 + 0xa0) = 0x3f800000;
  *(undefined4 *)(param_2 + 0xa2) = 0x3f800000;
  *(undefined4 *)(param_2 + 0xa4) = 0x3f800000;
  *(undefined4 *)(param_2 + 0xa6) = 0x3f800000;
  *(undefined1 (*) [32])(param_2 + 0xa8) = auVar3;
  *(undefined4 *)(param_2 + 0xb8) = 0x3f800000;
  *(undefined4 *)(param_2 + 0xba) = 0x3f800000;
  *(undefined4 *)(param_2 + 0xbc) = 0x3f800000;
  *(undefined4 *)(param_2 + 0xbe) = 0x3f800000;
  *(undefined8 *)(param_2 + 0xc0) = 0x3f8000003f800000;
  *(undefined8 *)(param_2 + 0xc4) = 0x3f8000003f000000;
  *(undefined4 *)(param_2 + 200) = 0;
  *(undefined1 (*) [16])(param_2 + 0xd0) = auVar2;
  *(undefined8 *)(param_2 + 0xd8) = 0xffffffff3f800000;
  *(undefined1 (*) [16])(param_2 + 0xdc) = auVar2;
  *(undefined8 *)(param_2 + 0xe4) = 0;
  *(undefined8 *)(param_2 + 0xe8) = 0xffffffff;
  *(undefined8 *)(param_2 + 0xec) = 0xffffffff00000000;
  *(undefined4 *)(param_2 + 0xf0) = 0;
  *(undefined1 (*) [16])(param_2 + 0xf4) = auVar2;
  return;
}

