/* 145b348c0 | Ghidra decompilation */

undefined8 * FUN_145b348c0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  undefined1 auVar1 [12];
  undefined1 auVar2 [16];
  undefined1 auVar3 [32];
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = &UNK_1463e2e80;
  param_2[1] = 0;
  *(undefined1 *)(param_2 + 2) = 0;
  *(undefined1 (*) [32])(param_2 + 3) = ZEXT832(0);
  param_2[7] = 0;
  FUN_1457d8d30(param_2 + 8);
  *(undefined4 *)(param_2 + 10) = 0x7f7fffff;
  *(undefined4 *)((longlong)param_2 + 0x54) = 0x7f7fffff;
  *(undefined4 *)(param_2 + 0xb) = 0x7f7fffff;
  *(undefined4 *)((longlong)param_2 + 0x5c) = 0x7f7fffff;
  auVar1._8_4_ = 0xff7fffff;
  auVar1._0_8_ = 0xff7fffffff7fffff;
  auVar2._12_4_ = 0xff7fffff;
  auVar2._0_12_ = auVar1;
  *(undefined1 (*) [16])(param_2 + 0xc) = auVar2;
  auVar3 = ZEXT832(auVar1._4_8_ ^ 0xff7fffffff7fffff) << 0x20;
  *(undefined1 (*) [32])(param_2 + 0xe) = auVar3;
  *(undefined1 (*) [32])(param_2 + 0x12) = auVar3;
  return param_2;
}

