/* 145b5e4e0 | Ghidra decompilation */

undefined8 * FUN_145b5e4e0(undefined8 param_1,undefined8 *param_2)

{
  undefined1 auVar1 [16];
  undefined8 *in_RAX;
  undefined1 auVar2 [64];
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  auVar1._12_4_ = 0;
  auVar1._0_12_ = ZEXT812(0);
  *param_2 = &UNK_1463e58c0;
  param_2[1] = 0;
  *(undefined1 *)(param_2 + 2) = 0;
  *(undefined1 (*) [16])(param_2 + 3) = auVar1 << 0x20;
  *(undefined1 (*) [16])((longlong)param_2 + 0x24) = auVar1 << 0x20;
  *(undefined1 (*) [32])(param_2 + 7) = ZEXT832(0);
  auVar2 = ZEXT1264(ZEXT812(0)) << 0x20;
  FUN_1457d8d30(param_2 + 0xb);
  *(undefined4 *)(param_2 + 0xc) = 0x7f7fffff;
  *(undefined4 *)((longlong)param_2 + 100) = 0x7f7fffff;
  *(undefined4 *)(param_2 + 0xd) = 0x7f7fffff;
  *(undefined4 *)((longlong)param_2 + 0x6c) = 0x7f7fffff;
  *(undefined4 *)(param_2 + 0xe) = 0xff7fffff;
  *(undefined4 *)((longlong)param_2 + 0x74) = 0xff7fffff;
  *(undefined4 *)(param_2 + 0xf) = 0xff7fffff;
  *(undefined4 *)((longlong)param_2 + 0x7c) = 0xff7fffff;
  param_2[0x10] = 8;
  *(undefined1 (*) [16])(param_2 + 0x21) = auVar2._0_16_;
  return param_2;
}

