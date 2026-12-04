/* 145a88f30 | Ghidra decompilation */

void FUN_145a88f30(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined1 auVar2 [12];
  undefined1 auVar3 [16];
  
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  auVar2._8_4_ = 0x3f800000;
  auVar2._0_8_ = 0x3f8000003f800000;
  auVar3._12_4_ = 0x3f800000;
  auVar3._0_12_ = auVar2;
  *param_2 = &UNK_1463e2bb0;
  param_2[1] = 0;
  *(undefined1 (*) [16])(param_2 + 2) = auVar3;
  uVar1 = vmovlps_avx(auVar3);
  param_2[4] = uVar1;
  param_2[5] = 0;
  *(undefined4 *)(param_2 + 6) = 0;
  *(undefined1 (*) [32])(param_2 + 8) = ZEXT832(auVar2._4_8_ ^ 0x3f8000003f800000) << 0x20;
  return;
}

