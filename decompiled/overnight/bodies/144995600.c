/* 144995600 | Ghidra decompilation */

void FUN_144995600(undefined8 param_1,undefined1 *param_2)

{
  undefined8 uVar1;
  undefined1 auVar2 [16];
  
  if (param_2 == (undefined1 *)0x0) {
    return;
  }
  auVar2._8_4_ = 0x40066666;
  auVar2._0_8_ = 0x4006666640066666;
  auVar2._12_4_ = 0x40066666;
  *param_2 = 1;
  *(undefined4 *)(param_2 + 1) = 0;
  *(undefined2 *)(param_2 + 5) = 0;
  param_2[7] = 1;
  uVar1 = vmovlps_avx(auVar2);
  *(undefined8 *)(param_2 + 8) = uVar1;
  *(undefined4 *)(param_2 + 0x10) = 0;
  return;
}

