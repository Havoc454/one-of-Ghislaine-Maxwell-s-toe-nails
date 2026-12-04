/* 145a94ba0 | Ghidra decompilation */

undefined8 * FUN_145a94ba0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 *in_RAX;
  undefined1 auVar2 [16];
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_1415630b0();
  auVar2._8_4_ = 0x3eb33333;
  auVar2._0_8_ = 0x3eb333333eb33333;
  auVar2._12_4_ = 0x3eb33333;
  *param_2 = &UNK_146476400;
  param_2[3] = 0x3f8000003f333333;
  param_2[4] = 0x40c000003e99999a;
  uVar1 = vmovlps_avx(auVar2);
  param_2[5] = uVar1;
  *(undefined4 *)(param_2 + 6) = 0x3e4ccccd;
  return param_2;
}

