/* 142fcdd40 | Ghidra decompilation */

void FUN_142fcdd40(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined1 auVar2 [16];
  
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  auVar2._8_4_ = 0x3f800000;
  auVar2._0_8_ = 0x3f8000003f800000;
  auVar2._12_4_ = 0x3f800000;
  *param_2 = 0x3dcccccd3e800000;
  param_2[1] = 0x3f8000003e800000;
  *(undefined4 *)(param_2 + 2) = 0x3fc00000;
  *(undefined2 *)((longlong)param_2 + 0x14) = 1;
  *(undefined1 *)(param_2 + 4) = 1;
  *(undefined4 *)((longlong)param_2 + 0x24) = 100;
  param_2[5] = 0x40000000c0000000;
  param_2[6] = 0x400000003f4ccccd;
  uVar1 = vmovlps_avx(auVar2);
  param_2[7] = uVar1;
  param_2[3] = 0x3e8000003f84e40b;
  return;
}

