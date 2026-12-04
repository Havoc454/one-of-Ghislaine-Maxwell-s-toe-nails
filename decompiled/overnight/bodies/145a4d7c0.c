/* 145a4d7c0 | Ghidra decompilation */

undefined8 * FUN_145a4d7c0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 *in_RAX;
  undefined1 auVar2 [16];
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = &UNK_14632c1e0;
  auVar2._8_4_ = 0x3f800000;
  auVar2._0_8_ = 0x3f8000003f800000;
  auVar2._12_4_ = 0x3f800000;
  param_2[1] = 0;
  uVar1 = vmovlps_avx(auVar2);
  param_2[2] = uVar1;
  *(undefined4 *)(param_2 + 3) = 0x3f800000;
  *(undefined1 *)((longlong)param_2 + 0x1c) = 0;
  return param_2 + 1;
}

