/* 1440fc0e0 | Ghidra decompilation */

undefined4 * FUN_1440fc0e0(undefined8 param_1,undefined4 *param_2)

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
  *param_2 = 0xa640000;
  *(undefined1 (*) [16])(param_2 + 1) = auVar2;
  uVar1 = vmovlps_avx(auVar2);
  *(undefined8 *)(param_2 + 5) = uVar1;
  *(undefined2 *)(param_2 + 7) = 1;
  return param_2;
}

