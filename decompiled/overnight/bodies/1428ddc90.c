/* 1428ddc90 | Ghidra decompilation */

void FUN_1428ddc90(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined1 auVar2 [16];
  
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  auVar2._8_4_ = 0x3f800000;
  auVar2._0_8_ = 0x3f8000003f800000;
  auVar2._12_4_ = 0x3f800000;
  *param_2 = 0x3f800000;
  *(undefined1 *)(param_2 + 1) = 0;
  *(undefined4 *)((longlong)param_2 + 0xc) = 0;
  uVar1 = vmovlps_avx(SUB6416(ZEXT464(0x3f800000),0));
  param_2[2] = uVar1;
  param_2[3] = 0x900000008;
  *(undefined8 *)((longlong)param_2 + 0x2c) = 0xffffffff00000000;
  *(undefined4 *)((longlong)param_2 + 0x27) = 0;
  param_2[4] = 0;
  *(undefined8 *)((longlong)param_2 + 0x34) = 0;
  uVar1 = vmovlps_avx(auVar2);
  *(undefined8 *)((longlong)param_2 + 0x3c) = uVar1;
  return;
}

