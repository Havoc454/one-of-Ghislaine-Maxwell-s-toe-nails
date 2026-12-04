/* 14582ae30 | Ghidra decompilation */

undefined4 * FUN_14582ae30(undefined8 param_1,undefined4 *param_2)

{
  undefined4 *in_RAX;
  undefined1 auVar1 [12];
  undefined1 auVar2 [16];
  
  if (param_2 == (undefined4 *)0x0) {
    return in_RAX;
  }
  auVar1._8_4_ = 0x3f800000;
  auVar1._0_8_ = 0x3f8000003f800000;
  auVar2._12_4_ = 0x3f800000;
  auVar2._0_12_ = auVar1;
  *param_2 = 0;
  *(undefined1 (*) [16])(param_2 + 1) = auVar2;
  *(undefined1 (*) [16])(param_2 + 5) = ZEXT816(0);
  *(undefined1 (*) [16])(param_2 + 9) = auVar2;
  *(undefined1 (*) [32])(param_2 + 0xd) = ZEXT832(auVar1._4_8_ ^ 0x3f8000003f800000) << 0x20;
  param_2[0x15] = 0x3f800000;
  *(undefined2 *)(param_2 + 0x16) = 0x101;
  return param_2;
}

