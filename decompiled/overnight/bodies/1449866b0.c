/* 1449866b0 | Ghidra decompilation */

void FUN_1449866b0(undefined8 param_1,undefined2 *param_2)

{
  undefined8 uVar1;
  
  if (param_2 == (undefined2 *)0x0) {
    return;
  }
  *param_2 = 0x101;
  *(undefined1 *)(param_2 + 1) = 1;
  *(undefined8 *)(param_2 + 2) = 0x3e8000003dcccccd;
  *(undefined8 *)(param_2 + 6) = 0x3f0000003f000000;
  *(undefined8 *)(param_2 + 10) = 0x3ecccccd3f000000;
  *(undefined8 *)(param_2 + 0xe) = 0x3f4000003f000000;
  *(undefined8 *)(param_2 + 0x12) = 0x3e0000003f400000;
  *(undefined8 *)(param_2 + 0x26) = 0x1f4000003e8;
  *(undefined8 *)(param_2 + 0x36) = 0x3e0f5c293f5c28f6;
  *(undefined8 *)(param_2 + 0x3a) = 0x3e1374bc3f4ccccd;
  *(undefined8 *)(param_2 + 0x3e) = 0x3dcccccd3e800000;
  *(undefined8 *)(param_2 + 0x42) = 0x40a000003ecccccd;
  *(undefined8 *)(param_2 + 0x46) = 0x410000003e800000;
  *(undefined8 *)(param_2 + 0x4a) = 0x3f00000041700000;
  *(undefined8 *)(param_2 + 0x4e) = 0x3f80000040200000;
  *(undefined8 *)(param_2 + 0x52) = 0xbf8000003f800000;
  *(undefined8 *)(param_2 + 0x56) = 0x3e8000003f800000;
  *(undefined8 *)(param_2 + 0x5a) = 0x3e8000003e19999a;
  uVar1 = vmovlps_avx(SUB6416(ZEXT464(0x3e800000),0));
  *(undefined8 *)(param_2 + 0x5e) = uVar1;
  *(undefined4 *)(param_2 + 0x62) = 0x40800000;
  *(undefined8 *)(param_2 + 0x70) = 0;
  *(undefined4 *)(param_2 + 0x74) = 0;
  *(undefined8 *)(param_2 + 0x78) = 0;
  *(undefined4 *)(param_2 + 0x7c) = 0;
  *(undefined8 *)(param_2 + 0x80) = 0;
  *(undefined4 *)(param_2 + 0x84) = 0;
  *(undefined8 *)(param_2 + 0x88) = 0;
  *(undefined4 *)(param_2 + 0x8c) = 0;
  *(undefined4 *)(param_2 + 0x6c) = 0;
  *(undefined8 *)(param_2 + 0x68) = 0;
  *(undefined8 *)(param_2 + 0x90) = 0x3e99999a40000000;
  *(undefined8 *)(param_2 + 0x94) = 0x3f99999a3fa66666;
  *(undefined8 *)(param_2 + 0x98) = 0x3fb3333340400000;
  *(undefined8 *)(param_2 + 0x16) = 0x8371de6559d2acff;
  *(undefined8 *)(param_2 + 0x1a) = 0x84efb56dca725f91;
  *(undefined8 *)(param_2 + 0x1e) = 0x7650fcdd258b11bf;
  *(undefined8 *)(param_2 + 0x22) = 0x27ace9ba061396a6;
  *(undefined8 *)(param_2 + 100) = 0x2e38393f1734ad9e;
  return;
}

