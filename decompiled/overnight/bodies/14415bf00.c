/* 14415bf00 | Ghidra decompilation */

undefined8 * FUN_14415bf00(undefined8 param_1,undefined8 *param_2)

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
  *param_2 = &UNK_1465adba8;
  *(undefined1 (*) [16])((longlong)param_2 + 0xc) = ZEXT816(0);
  *(undefined4 *)((longlong)param_2 + 0x1c) = 0;
  uVar1 = vmovlps_avx(auVar2);
  *(undefined8 *)((longlong)param_2 + 0x2c) = uVar1;
  FUN_1406bc990();
  return param_2;
}

