/* 142960b80 | Ghidra decompilation */

undefined1 (*) [16] FUN_142960b80(undefined8 param_1,undefined1 (*param_2) [16])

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
  FUN_1408e8fc0(param_2[1] + 8);
  param_2[5] = auVar2._0_16_;
  FUN_1408e8f60(param_2 + 6);
  *(undefined4 *)param_2[0xd] = 0;
  return param_2;
}

