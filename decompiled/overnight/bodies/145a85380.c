/* 145a85380 | Ghidra decompilation */

void FUN_145a85380(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined1 auVar2 [16];
  
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  auVar2._8_4_ = 0x3f800000;
  auVar2._0_8_ = 0x3f8000003f800000;
  auVar2._12_4_ = 0x3f800000;
  *param_2 = &UNK_146323440;
  param_2[7] = 0x6400000000;
  param_2[8] = 0x32;
  *(undefined4 *)(param_2 + 9) = 10;
  *(undefined8 *)((longlong)param_2 + 0x4c) = 0x3eb333333f266666;
  *(undefined8 *)((longlong)param_2 + 0x54) = 0x3f8000003f800000;
  uVar1 = vmovlps_avx(auVar2);
  *(undefined8 *)((longlong)param_2 + 0x5c) = uVar1;
  return;
}

