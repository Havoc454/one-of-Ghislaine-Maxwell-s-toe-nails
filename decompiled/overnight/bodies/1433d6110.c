/* 1433d6110 | Ghidra decompilation */

void FUN_1433d6110(undefined8 param_1,undefined4 *param_2)

{
  undefined8 uVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [12];
  undefined1 auVar4 [16];
  
  if (param_2 == (undefined4 *)0x0) {
    return;
  }
  auVar3._8_4_ = 0xbf800000;
  auVar3._0_8_ = 0xbf800000bf800000;
  auVar4._12_4_ = 0xbf800000;
  auVar4._0_12_ = auVar3;
  *param_2 = 0;
  uVar1 = vmovlps_avx(auVar4);
  *(undefined8 *)(param_2 + 1) = uVar1;
  auVar2._8_8_ = 0;
  auVar2._0_8_ = auVar3._4_8_ ^ 0xbf800000bf800000;
  *(undefined8 *)(param_2 + 3) = 0xffffffff00000000;
  param_2[5] = 0xfffffff;
  *(undefined1 (*) [16])(param_2 + 6) = auVar2 << 0x20;
  return;
}

