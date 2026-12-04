/* 144286300 | Ghidra decompilation */

void FUN_144286300(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined1 auVar2 [16];
  
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  auVar2._8_4_ = 0x3f800000;
  auVar2._0_8_ = 0x3f8000003f800000;
  auVar2._12_4_ = 0x3f800000;
  *param_2 = &UNK_1465c33e8;
  *(undefined1 (*) [32])(param_2 + 1) = ZEXT832(0);
  *(undefined1 (*) [32])((longlong)param_2 + 0x24) = ZEXT832(0);
  uVar1 = vmovlps_avx(auVar2);
  *(undefined8 *)((longlong)param_2 + 0x44) = uVar1;
  *(undefined1 *)((longlong)param_2 + 0x4c) = 0;
  return;
}

