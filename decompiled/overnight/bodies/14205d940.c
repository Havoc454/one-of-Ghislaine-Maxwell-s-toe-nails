/* 14205d940 | Ghidra decompilation */

void FUN_14205d940(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined1 auVar2 [16];
  
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  auVar2._8_4_ = 0x40600000;
  auVar2._0_8_ = 0x4060000040600000;
  auVar2._12_4_ = 0x40600000;
  *param_2 = 0xffffffff;
  *(undefined4 *)(param_2 + 1) = 0x10000;
  *(undefined2 *)((longlong)param_2 + 0xc) = 0x101;
  *(undefined1 *)((longlong)param_2 + 0xe) = 1;
  param_2[2] = 0x40c0000000000000;
  param_2[3] = 0x3fd9999a40200000;
  param_2[4] = 0x40d000003fc00000;
  param_2[5] = 0x40a0000040d00000;
  param_2[6] = 0x40c8000040a00000;
  param_2[7] = 0x4114000040e00000;
  param_2[8] = 0x4104000040c00000;
  param_2[9] = 0x4228000042200000;
  param_2[10] = 0x400000003fa00000;
  param_2[0xb] = 0;
  uVar1 = vmovlps_avx(auVar2);
  param_2[0xc] = uVar1;
  param_2[0xe] = 0;
  param_2[0xf] = 0x3f99999a;
  param_2[0x10] = 0x41800000;
  param_2[0x11] = 0x3f000000bf4ccccd;
  *(undefined1 *)(param_2 + 0x12) = 1;
  return;
}

