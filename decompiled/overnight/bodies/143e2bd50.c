/* 143e2bd50 | Ghidra decompilation */

undefined8 * FUN_143e2bd50(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 *in_RAX;
  undefined1 auVar2 [16];
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  auVar2._8_4_ = 0xbf800000;
  auVar2._0_8_ = 0xbf800000bf800000;
  auVar2._12_4_ = 0xbf800000;
  *param_2 = 0xbf800000bf800000;
  param_2[1] = 0xbf80000000000000;
  param_2[2] = 0xbf800000;
  param_2[3] = 0x3f8000003f800000;
  uVar1 = vmovlps_avx(auVar2);
  param_2[4] = uVar1;
  *(undefined4 *)(param_2 + 5) = 0xbf800000;
  return param_2;
}

