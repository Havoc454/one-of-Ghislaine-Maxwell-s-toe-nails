/* 143095250 | Ghidra decompilation */

undefined8 * FUN_143095250(undefined8 param_1,undefined8 *param_2)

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
  uVar1 = vmovlps_avx(auVar2);
  *param_2 = uVar1;
  *(undefined4 *)(param_2 + 1) = 0xbf800000;
  return param_2;
}

