/* 1458777a0 | Ghidra decompilation */

undefined4 * FUN_1458777a0(undefined8 param_1,undefined4 *param_2)

{
  undefined8 uVar1;
  undefined4 *in_RAX;
  undefined1 auVar2 [16];
  
  if (param_2 == (undefined4 *)0x0) {
    return in_RAX;
  }
  auVar2._8_4_ = 0x3f800000;
  auVar2._0_8_ = 0x3f8000003f800000;
  auVar2._12_4_ = 0x3f800000;
  param_2[1] = 0;
  uVar1 = vmovlps_avx(auVar2);
  *(undefined8 *)(param_2 + 2) = uVar1;
  param_2[4] = 0x3f800000;
  *(undefined8 *)(param_2 + 6) = 0;
  param_2[8] = 0;
  FUN_145edc9a0(param_2 + 10);
  FUN_14580e710(param_2 + 0x12);
  *(undefined8 *)(param_2 + 0x22) = 0;
  param_2[0x24] = 0;
  *(undefined8 *)(param_2 + 0x26) = 0;
  param_2[0x28] = 0;
  param_2[0x2a] = 0xf3bd8ea5;
  *(undefined8 *)(param_2 + 0x2b) = 0;
  *(undefined8 *)(param_2 + 0x2d) = 0;
  *(undefined8 *)(param_2 + 0x2e) = 0;
  *(undefined8 *)(param_2 + 0x30) = 0;
  *param_2 = 0x8451f94f;
  param_2[0x20] = 0xd8675ea5;
  *(undefined8 *)(param_2 + 0x2c) = 0xa4ac31538451f94f;
  return param_2;
}

