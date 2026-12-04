/* 142aebc70 | Ghidra decompilation */

void FUN_142aebc70(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined1 auVar2 [16];
  
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  auVar2._8_4_ = 0xbf800000;
  auVar2._0_8_ = 0xbf800000bf800000;
  auVar2._12_4_ = 0xbf800000;
  uVar1 = vmovlps_avx(auVar2);
  *param_2 = uVar1;
  *(undefined4 *)(param_2 + 1) = 0xbf800000;
  param_2[2] = 0;
  *(undefined4 *)(param_2 + 3) = 0;
  *(undefined4 *)(param_2 + 4) = 0;
  return;
}

