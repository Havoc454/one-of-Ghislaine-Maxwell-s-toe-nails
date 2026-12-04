/* 145e69040 | Ghidra decompilation */

undefined8 * FUN_145e69040(undefined8 param_1,undefined8 *param_2)

{
  undefined1 auVar1 [16];
  undefined8 *in_RAX;
  undefined1 auVar2 [64];
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  auVar1._12_4_ = 0;
  auVar1._0_12_ = ZEXT812(0);
  auVar2 = ZEXT1264(ZEXT812(0)) << 0x20;
  param_2[4] = 0;
  *(undefined4 *)(param_2 + 5) = 0;
  *(undefined1 (*) [16])(param_2 + 1) = auVar1 << 0x20;
  *(undefined4 *)(param_2 + 3) = 0;
  *param_2 = &UNK_1466418d0;
  FUN_1457c2d30(param_2 + 6);
  FUN_1457c2d30(param_2 + 9);
  *(undefined4 *)(param_2 + 0xc) = 0;
  param_2[0xd] = &UNK_14671a010;
  *(undefined1 (*) [16])(param_2 + 0xe) = auVar2._0_16_;
  *(undefined8 *)((longlong)param_2 + 0x7d) = 0;
  *(undefined4 *)((longlong)param_2 + 0x7c) = 0x36c1f20f;
  return param_2;
}

