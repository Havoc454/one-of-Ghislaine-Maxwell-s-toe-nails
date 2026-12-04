/* 1414719d0 | Ghidra decompilation */

undefined4 * FUN_1414719d0(undefined8 param_1,undefined4 *param_2)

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
  *param_2 = 0x11;
  uVar1 = vmovlps_avx(auVar2);
  *(undefined8 *)(param_2 + 1) = uVar1;
  *(undefined1 *)(param_2 + 3) = 0;
  FUN_141471a30(param_2 + 4,0x466a6000);
  FUN_141471a30(param_2 + 6,0x46ea6000);
  return param_2;
}

