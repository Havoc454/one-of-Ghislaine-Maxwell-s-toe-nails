/* 145a542c0 | Ghidra decompilation */

undefined8 * FUN_145a542c0(undefined8 param_1,undefined8 *param_2)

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
  *param_2 = &UNK_1463e4480;
  *(undefined1 (*) [16])(param_2 + 1) = auVar1 << 0x20;
  *(undefined1 (*) [16])((longlong)param_2 + 0x14) = auVar1 << 0x20;
  FUN_145a54370(param_2 + 5);
  FUN_145804c30(param_2 + 0xb);
  *(undefined1 (*) [16])(param_2 + 0xe) = auVar2._0_16_;
  *(undefined1 (*) [16])((longlong)param_2 + 0x7c) = auVar2._0_16_;
  *(undefined1 (*) [16])((longlong)param_2 + 0x8c) = SUB6416(ZEXT464(0xbf800000),0);
  *(undefined8 *)((longlong)param_2 + 0x9c) = 0xbf800000bf800000;
  *(undefined8 *)((longlong)param_2 + 0xa4) = 0x3ecccccdbf800000;
  *(undefined2 *)((longlong)param_2 + 0xac) = 0;
  *(undefined1 (*) [32])(param_2 + 0x16) = ZEXT832(0);
  *(undefined1 (*) [32])((longlong)param_2 + 0xc4) = ZEXT832(0);
  *(undefined1 (*) [32])(param_2 + 0x1d) = ZEXT832(0);
  return param_2;
}

