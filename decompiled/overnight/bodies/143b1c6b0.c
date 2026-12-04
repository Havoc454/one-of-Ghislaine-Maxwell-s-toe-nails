/* 143b1c6b0 | Ghidra decompilation */

void FUN_143b1c6b0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined1 auVar2 [16];
  
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  auVar2._8_4_ = 0xbf800000;
  auVar2._0_8_ = 0xbf800000bf800000;
  auVar2._12_4_ = 0xbf800000;
  *param_2 = 0x200000000;
  *(undefined1 (*) [16])(param_2 + 1) = auVar2;
  uVar1 = vmovlps_avx(auVar2);
  param_2[3] = uVar1;
  param_2[5] = 0;
  *(undefined4 *)(param_2 + 6) = 0;
  *(undefined4 *)(param_2 + 4) = 0;
  return;
}

