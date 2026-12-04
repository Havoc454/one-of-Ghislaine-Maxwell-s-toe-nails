/* 145a8d3a0 | Ghidra decompilation */

void FUN_145a8d3a0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined1 auVar2 [16];
  
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  auVar2._8_4_ = 0xbf800000;
  auVar2._0_8_ = 0xbf800000bf800000;
  auVar2._12_4_ = 0xbf800000;
  *param_2 = &UNK_1462095e0;
  param_2[1] = 0x4900000000;
  uVar1 = vmovlps_avx(auVar2);
  param_2[2] = uVar1;
  param_2[3] = 0;
  *(undefined4 *)(param_2 + 4) = 0;
  *(undefined4 *)(param_2 + 5) = 0x7fffffff;
  return;
}

