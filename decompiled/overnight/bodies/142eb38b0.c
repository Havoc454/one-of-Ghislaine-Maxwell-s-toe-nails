/* 142eb38b0 | Ghidra decompilation */

undefined8 * FUN_142eb38b0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 *in_RAX;
  undefined1 auVar2 [16];
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  auVar2._8_4_ = 0x3f000000;
  auVar2._0_8_ = 0x3f0000003f000000;
  auVar2._12_4_ = 0x3f000000;
  uVar1 = vmovlps_avx(auVar2);
  *param_2 = uVar1;
  *(undefined8 *)((longlong)param_2 + 0xc) = 0;
  *(undefined4 *)((longlong)param_2 + 0x14) = 0;
  param_2[3] = 0x40c000003f800000;
  param_2[4] = 0x3f8000003f800000;
  param_2[5] = 0x3fa000003f800000;
  *(undefined4 *)(param_2 + 1) = 0x113fffbe;
  *(undefined4 *)(param_2 + 2) = 0xaa2b639b;
  return param_2;
}

