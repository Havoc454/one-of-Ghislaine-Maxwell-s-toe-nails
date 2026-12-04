/* 1430eaad0 | Ghidra decompilation */

undefined8 * FUN_1430eaad0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 *in_RAX;
  undefined1 auVar2 [16];
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  auVar2._8_4_ = 0x3f800000;
  auVar2._0_8_ = 0x3f8000003f800000;
  auVar2._12_4_ = 0x3f800000;
  *param_2 = 0;
  uVar1 = vmovlps_avx(auVar2);
  param_2[1] = uVar1;
  *(undefined4 *)(param_2 + 2) = 0x3f800000;
  *(undefined1 *)((longlong)param_2 + 0x14) = 0;
  return param_2;
}

