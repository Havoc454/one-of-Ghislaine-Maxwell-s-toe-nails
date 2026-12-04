/* 14494f7f0 | Ghidra decompilation */

undefined8 * FUN_14494f7f0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 *in_RAX;
  undefined1 auVar2 [12];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_1466950a0_1410eb160();
  auVar2._8_4_ = 0x3f800000;
  auVar2._0_8_ = 0x3f8000003f800000;
  auVar3._12_4_ = 0x3f800000;
  auVar3._0_12_ = auVar2;
  auVar4._8_4_ = 0x3f000000;
  auVar4._0_8_ = 0x3f0000003f000000;
  auVar4._12_4_ = 0x3f000000;
  *param_2 = &UNK_1466a18b8;
  param_2[4] = &UNK_14669b6a0;
  *(undefined1 (*) [16])(param_2 + 6) = auVar3;
  uVar1 = vmovlps_avx(auVar4);
  param_2[8] = uVar1;
  param_2[10] = &UNK_14669b6a0;
  *(undefined1 (*) [16])(param_2 + 0xc) = auVar3;
  uVar1 = vmovlps_avx(auVar4);
  param_2[0xe] = uVar1;
  param_2[0x10] = &UNK_14669b6a0;
  *(undefined1 (*) [16])(param_2 + 0x12) = auVar3;
  uVar1 = vmovlps_avx(auVar4);
  param_2[0x14] = uVar1;
  param_2[0x16] = &UNK_14669b968;
  param_2[0x1c] = 0;
  *(undefined1 (*) [32])(param_2 + 0x18) = ZEXT832(auVar2._4_8_ ^ 0x3f8000003f800000) << 0x20;
  *(undefined4 *)(param_2 + 0x1d) = 0x3f800000;
  FUN_1457f6d10(param_2);
  return param_2;
}

