/* 1431c22c0 | Ghidra decompilation */

undefined1 (*) [16] FUN_1431c22c0(undefined8 param_1,undefined1 (*param_2) [16])

{
  undefined1 auVar1 [16];
  undefined1 (*in_RAX) [16];
  undefined1 auVar2 [64];
  
  if (param_2 == (undefined1 (*) [16])0x0) {
    return in_RAX;
  }
  auVar1._12_4_ = 0;
  auVar1._0_12_ = ZEXT812(0);
  auVar2 = ZEXT1264(ZEXT812(0)) << 0x20;
  *param_2 = auVar1 << 0x20;
  *(undefined8 *)param_2[1] = 0;
  FUN_1404f8e80(param_2[1] + 8);
  *(undefined1 (*) [16])(param_2[2] + 4) = auVar2._0_16_;
  *(undefined8 *)(param_2[3] + 4) = 0;
  FUN_1404f8e80(param_2[3] + 0xc);
  *(undefined1 (*) [16])(param_2[4] + 8) = auVar2._0_16_;
  *(undefined8 *)(param_2[5] + 8) = 0;
  FUN_1404f8e80(param_2 + 6);
  return param_2;
}

