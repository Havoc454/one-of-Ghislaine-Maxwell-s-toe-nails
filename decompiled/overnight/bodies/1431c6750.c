/* 1431c6750 | Ghidra decompilation */

longlong FUN_1431c6750(undefined8 param_1,longlong param_2)

{
  undefined8 uVar1;
  longlong in_RAX;
  undefined1 auVar2 [16];
  
  if (param_2 == 0) {
    return in_RAX;
  }
  FUN_14002fc10();
  FUN_14002fc10(param_2 + 0x20);
  FUN_14002fc10(param_2 + 0x40);
  FUN_14002fc20(param_2 + 0x60);
  FUN_14002fc10(param_2 + 0xa0);
  auVar2._8_4_ = 0x3f800000;
  auVar2._0_8_ = 0x3f8000003f800000;
  auVar2._12_4_ = 0x3f800000;
  uVar1 = vmovlps_avx(auVar2);
  *(undefined8 *)(param_2 + 0xc0) = uVar1;
  return param_2;
}

