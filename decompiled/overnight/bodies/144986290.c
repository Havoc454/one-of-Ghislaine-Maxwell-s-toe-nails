/* 144986290 | Ghidra decompilation */

void FUN_144986290(undefined8 param_1,undefined4 *param_2)

{
  undefined8 uVar1;
  undefined1 auVar2 [16];
  
  if (param_2 == (undefined4 *)0x0) {
    return;
  }
  auVar2._8_4_ = 0x3e800000;
  auVar2._0_8_ = 0x3e8000003e800000;
  auVar2._12_4_ = 0x3e800000;
  *(undefined2 *)(param_2 + 1) = 0;
  *(undefined8 *)(param_2 + 2) = 0x400000003;
  *(undefined8 *)(param_2 + 8) = 0x3f80000041000000;
  *(undefined8 *)(param_2 + 10) = 0x3f8000003f800000;
  *(undefined8 *)(param_2 + 0xc) = 0x3e80000040000000;
  *(undefined8 *)(param_2 + 0xe) = 0x3f4ccccd3f400000;
  *(undefined8 *)(param_2 + 0x10) = 0x3fa666663fa00000;
  *(undefined8 *)(param_2 + 0x12) = 0x3f6666663f800000;
  *(undefined8 *)(param_2 + 0x14) = 0x3f4ccccd3fa00000;
  *(undefined8 *)(param_2 + 0x16) = 0x3fa666663fa00000;
  *(undefined8 *)(param_2 + 0x18) = 0x3f2666663f800000;
  *(undefined8 *)(param_2 + 0x1a) = 0x3ecccccd3f666666;
  uVar1 = vmovlps_avx(auVar2);
  *(undefined8 *)(param_2 + 0x1c) = uVar1;
  param_2[0x1e] = 0x3e800000;
  *(undefined8 *)(param_2 + 0x20) = 0;
  param_2[0x22] = 0;
  *(undefined8 *)(param_2 + 0x24) = 0;
  param_2[0x26] = 0;
  *(undefined8 *)(param_2 + 0x28) = 0;
  param_2[0x2a] = 0;
  *(undefined8 *)(param_2 + 0x2c) = 0;
  param_2[0x2e] = 0;
  *(undefined8 *)(param_2 + 0x30) = 0;
  param_2[0x32] = 0;
  *(undefined8 *)(param_2 + 0x34) = 0;
  param_2[0x36] = 0;
  *param_2 = 0x864cfe15;
  return;
}

