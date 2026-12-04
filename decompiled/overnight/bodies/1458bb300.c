/* 1458bb300 | Ghidra decompilation */

undefined8 * FUN_1458bb300(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 *in_RAX;
  undefined1 auVar2 [12];
  undefined1 auVar3 [16];
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  auVar2._8_4_ = 0x3f800000;
  auVar2._0_8_ = 0x3f8000003f800000;
  auVar3._12_4_ = 0x3f800000;
  auVar3._0_12_ = auVar2;
  uVar1 = vmovlps_avx(auVar3);
  *param_2 = uVar1;
  *(undefined1 (*) [32])(param_2 + 2) = ZEXT832(auVar2._4_8_ ^ 0x3f8000003f800000) << 0x20;
  return param_2;
}

