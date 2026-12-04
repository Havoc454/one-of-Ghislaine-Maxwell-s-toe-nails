/* 1426a1d20 | Ghidra decompilation */

void FUN_1426a1d20(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined1 auVar2 [16];
  
  if (param_2 != (undefined8 *)0x0) {
    auVar2._8_4_ = 0xbf800000;
    auVar2._0_8_ = 0xbf800000bf800000;
    auVar2._12_4_ = 0xbf800000;
    uVar1 = vmovlps_avx(auVar2);
    *param_2 = uVar1;
  }
  return;
}

