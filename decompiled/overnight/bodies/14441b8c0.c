/* 14441b8c0 | Ghidra decompilation */

void FUN_14441b8c0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined1 auVar2 [16];
  
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *(undefined4 *)(param_2 + 1) = 0xffff0000;
  *(undefined1 *)((longlong)param_2 + 0xc) = 1;
  *param_2 = &UNK_146609650;
  auVar2._8_4_ = 0xbf800000;
  auVar2._0_8_ = 0xbf800000bf800000;
  auVar2._12_4_ = 0xbf800000;
  *(undefined4 *)(param_2 + 4) = 0;
  param_2[3] = &UNK_146347070;
  param_2[5] = 0xbf800000bf800000;
  param_2[6] = 0xbf800000bf800000;
  param_2[7] = 0xbf80000000000000;
  param_2[8] = 0xbf80000000000000;
  *(undefined1 (*) [16])(param_2 + 9) = ZEXT816(0);
  uVar1 = vmovlps_avx(auVar2);
  param_2[0xb] = uVar1;
  param_2[0xc] = 0xbf800000;
  return;
}

