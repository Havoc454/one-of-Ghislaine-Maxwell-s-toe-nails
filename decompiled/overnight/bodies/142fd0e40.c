/* 142fd0e40 | Ghidra decompilation */

void FUN_142fd0e40(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined1 auVar2 [16];
  
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  auVar2._8_4_ = 0xbf800000;
  auVar2._0_8_ = 0xbf800000bf800000;
  auVar2._12_4_ = 0xbf800000;
  *(undefined4 *)(param_2 + 1) = 0;
  *param_2 = &UNK_1463b4208;
  param_2[2] = 0xbf800000bf800000;
  param_2[3] = 0;
  uVar1 = vmovlps_avx(auVar2);
  param_2[4] = uVar1;
  *(undefined4 *)(param_2 + 5) = 0x3e4ccccd;
  *(undefined1 (*) [16])((longlong)param_2 + 0x2c) = ZEXT816(0);
  *(undefined8 *)((longlong)param_2 + 0x3c) = 0xbf800000;
  *(undefined8 *)((longlong)param_2 + 0x44) = 0x41700000bf800000;
  *(undefined8 *)((longlong)param_2 + 0x4c) = 0xbf800000bf800000;
  uVar1 = vmovlps_avx(auVar2);
  *(undefined8 *)((longlong)param_2 + 0x54) = uVar1;
  *(undefined4 *)((longlong)param_2 + 0x5c) = 0xbf800000;
  param_2[0xc] = 0x3f80000000000000;
  param_2[0xd] = 0;
  param_2[0xe] = 0xbf800000;
  *(undefined4 *)(param_2 + 0xf) = 0;
  param_2[0x10] = 0;
  *(undefined4 *)(param_2 + 0x11) = 0;
  param_2[0x12] = 0;
  *(undefined4 *)(param_2 + 0x13) = 0;
  param_2[0x14] = 0;
  *(undefined4 *)(param_2 + 0x15) = 0;
  return;
}

