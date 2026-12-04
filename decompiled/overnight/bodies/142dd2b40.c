/* 142dd2b40 | Ghidra decompilation */

undefined8 * FUN_142dd2b40(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 *in_RAX;
  undefined1 auVar2 [16];
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_145830580();
  auVar2._8_4_ = 0x3f800000;
  auVar2._0_8_ = 0x3f8000003f800000;
  auVar2._12_4_ = 0x3f800000;
  *param_2 = &UNK_14637ff60;
  param_2[3] = 0x3f80000000000000;
  param_2[4] = 0x3f8000003f800000;
  uVar1 = vmovlps_avx(auVar2);
  param_2[5] = uVar1;
  param_2[6] = 0x3f800000ffffffff;
  return param_2;
}

