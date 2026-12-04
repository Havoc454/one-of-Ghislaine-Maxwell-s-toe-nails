/* 145a94b40 | Ghidra decompilation */

void FUN_145a94b40(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined1 auVar2 [16];
  
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  auVar2._8_4_ = 0x3f800000;
  auVar2._0_8_ = 0x3f8000003f800000;
  auVar2._12_4_ = 0x3f800000;
  *(undefined4 *)(param_2 + 1) = 0;
  *param_2 = &UNK_1463e1b60;
  param_2[2] = 0x300000000;
  *(undefined1 (*) [32])(param_2 + 3) = ZEXT832(0);
  *(undefined4 *)(param_2 + 7) = 0;
  uVar1 = vmovlps_avx(auVar2);
  *(undefined8 *)((longlong)param_2 + 0x3c) = uVar1;
  *(undefined1 *)((longlong)param_2 + 0x44) = 1;
  return;
}

