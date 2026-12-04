/* 142e59610 | Ghidra decompilation */

undefined8 * FUN_142e59610(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 *in_RAX;
  undefined1 auVar2 [16];
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *(undefined4 *)(param_2 + 1) = 0;
  auVar2._8_4_ = 0x3f800000;
  auVar2._0_8_ = 0x3f8000003f800000;
  auVar2._12_4_ = 0x3f800000;
  *param_2 = &UNK_14638b4b0;
  *(undefined1 (*) [32])(param_2 + 2) = ZEXT832(0);
  *(undefined1 (*) [32])(param_2 + 5) = ZEXT832(0);
  param_2[9] = 0x41a00000bf800000;
  param_2[10] = 0xbf80000041200000;
  param_2[0xb] = 0xbf800000;
  param_2[0xc] = 0x4334000000000000;
  param_2[0xd] = 0x3c449ba641200000;
  param_2[0xe] = 0x3f8000003f800000;
  uVar1 = vmovlps_avx(auVar2);
  param_2[0xf] = uVar1;
  *(undefined4 *)(param_2 + 0x10) = 0x41000000;
  param_2[0x12] = 0xbf31ab4bbac49ba6;
  param_2[0x13] = 0xbac49ba600000000;
  FUN_140e067c0(param_2 + 0x14);
  *(undefined4 *)((longlong)param_2 + 0x2c) = 0x9746f072;
  return param_2;
}

