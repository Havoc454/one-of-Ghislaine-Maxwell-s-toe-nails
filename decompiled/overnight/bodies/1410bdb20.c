/* 1410bdb20 | Ghidra decompilation */

void FUN_1410bdb20(undefined8 param_1,undefined4 *param_2)

{
  undefined1 auVar1 [12];
  undefined1 auVar2 [16];
  
  if (param_2 == (undefined4 *)0x0) {
    return;
  }
  *param_2 = 0;
  *(undefined1 (*) [16])(param_2 + 4) = ZEXT816(0);
  auVar1._8_4_ = 0x3f800000;
  auVar1._0_8_ = 0x3f8000003f800000;
  auVar2._12_4_ = 0x3f800000;
  auVar2._0_12_ = auVar1;
  *(undefined1 (*) [16])(param_2 + 8) = auVar2;
  param_2[0x14] = 0;
  *(undefined1 (*) [32])(param_2 + 0xc) = ZEXT832(auVar1._4_8_ ^ 0x3f8000003f800000) << 0x20;
  return;
}

