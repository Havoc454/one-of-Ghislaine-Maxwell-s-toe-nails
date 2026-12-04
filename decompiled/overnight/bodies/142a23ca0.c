/* 142a23ca0 | Ghidra decompilation */

undefined8 * FUN_142a23ca0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 *in_RAX;
  undefined1 auVar2 [16];
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = &UNK_14631ca70;
  auVar2._8_4_ = 0x40800000;
  auVar2._0_8_ = 0x4080000040800000;
  auVar2._12_4_ = 0x40800000;
  uVar1 = vmovlps_avx(auVar2);
  param_2[1] = uVar1;
  *(undefined4 *)(param_2 + 2) = 1;
  return param_2 + 1;
}

