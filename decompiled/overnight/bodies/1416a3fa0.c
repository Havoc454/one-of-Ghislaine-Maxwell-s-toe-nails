/* 1416a3fa0 | Ghidra decompilation */

undefined4 * FUN_1416a3fa0(undefined8 param_1,undefined4 *param_2)

{
  undefined4 *in_RAX;
  undefined1 auVar1 [12];
  undefined1 auVar2 [16];
  undefined1 auVar3 [32];
  
  if (param_2 == (undefined4 *)0x0) {
    return in_RAX;
  }
  auVar1._8_4_ = 0xbf800000;
  auVar1._0_8_ = 0xbf800000bf800000;
  auVar2._12_4_ = 0xbf800000;
  auVar2._0_12_ = auVar1;
  *param_2 = 0xbf800000;
  *(undefined1 (*) [16])(param_2 + 4) = auVar2;
  auVar3 = ZEXT832(auVar1._4_8_ ^ 0xbf800000bf800000) << 0x20;
  *(undefined1 (*) [32])(param_2 + 8) = auVar3;
  *(undefined1 (*) [32])(param_2 + 0xc) = auVar3;
  return param_2;
}

