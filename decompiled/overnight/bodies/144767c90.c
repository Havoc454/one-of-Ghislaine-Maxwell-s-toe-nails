/* 144767c90 | Ghidra decompilation */

void FUN_144767c90(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined1 auVar2 [12];
  undefined1 auVar3 [16];
  undefined1 auVar4 [32];
  
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *param_2 = 0;
  param_2[1] = 0xbf8000003f800000;
  param_2[2] = 0xbf800000bf800000;
  param_2[3] = 0xbf800000;
  param_2[4] = 0xbf800000bf800000;
  param_2[5] = 0xbf800000;
  param_2[6] = 0xbf800000bf800000;
  auVar2._8_4_ = 0xbf800000;
  auVar2._0_8_ = 0xbf800000bf800000;
  auVar3._12_4_ = 0xbf800000;
  auVar3._0_12_ = auVar2;
  param_2[7] = 0xffffffff00000000;
  *(undefined4 *)(param_2 + 8) = 0x1010001;
  *(undefined2 *)((longlong)param_2 + 0x44) = 0;
  *(undefined1 *)((longlong)param_2 + 0x46) = 0;
  uVar1 = vmovlps_avx(auVar3);
  param_2[9] = uVar1;
  *(undefined4 *)(param_2 + 10) = 0xbf800000;
  auVar4 = ZEXT832(auVar2._4_8_ ^ 0xbf800000bf800000) << 0x20;
  *(undefined1 (*) [32])((longlong)param_2 + 0x54) = auVar4;
  *(undefined1 (*) [32])(param_2 + 0xd) = auVar4;
  return;
}

