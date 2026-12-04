/* 1448bd8b0 | Ghidra decompilation */

undefined8 * FUN_1448bd8b0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 *in_RAX;
  undefined1 auVar2 [16];
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_1419181c0();
  auVar2._8_4_ = 0x3f800000;
  auVar2._0_8_ = 0x3f8000003f800000;
  auVar2._12_4_ = 0x3f800000;
  *param_2 = &UNK_146692610;
  param_2[7] = 0;
  uVar1 = vmovlps_avx(auVar2);
  param_2[8] = uVar1;
  *(undefined4 *)(param_2 + 9) = 0x3f800000;
  *(undefined2 *)((longlong)param_2 + 0x4c) = 0;
  return param_2;
}

