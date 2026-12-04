/* 142c28750 | Ghidra decompilation */

void FUN_142c28750(undefined8 param_1,undefined8 *param_2)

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
  *param_2 = &UNK_146347070;
  param_2[2] = 0xbf800000bf800000;
  param_2[3] = 0xbf800000bf800000;
  param_2[4] = 0xbf80000000000000;
  param_2[5] = 0xbf80000000000000;
  *(undefined1 (*) [16])(param_2 + 6) = ZEXT816(0);
  uVar1 = vmovlps_avx(auVar2);
  param_2[8] = uVar1;
  param_2[9] = 0xbf800000;
  return;
}

