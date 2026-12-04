/* 145ab6ec0 | Ghidra decompilation */

void FUN_145ab6ec0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined1 auVar2 [16];
  
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  auVar2._8_4_ = 0x40400000;
  auVar2._0_8_ = 0x4040000040400000;
  auVar2._12_4_ = 0x40400000;
  *(undefined4 *)(param_2 + 1) = 0;
  *param_2 = &UNK_146476360;
  uVar1 = vmovlps_avx(auVar2);
  param_2[2] = uVar1;
  param_2[3] = 0x40400000000000c8;
  *(undefined4 *)(param_2 + 4) = 0x3f800000;
  *(undefined4 *)((longlong)param_2 + 0x24) = 0x3f800000;
  *(undefined4 *)(param_2 + 5) = 0x3f800000;
  *(undefined4 *)((longlong)param_2 + 0x2c) = 0x3f800000;
  param_2[6] = 0xfa03f800000;
  return;
}

