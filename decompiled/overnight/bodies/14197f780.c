/* 14197f780 | Ghidra decompilation */

undefined1 (*) [16] FUN_14197f780(undefined8 param_1,undefined1 (*param_2) [16])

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
  *(undefined8 *)param_2[1] = 0xbf80000000000000;
  param_2[1][8] = 0xff;
  FUN_14197f7f0(param_2 + 2);
  param_2[5] = auVar2._0_16_;
  *(undefined1 (*) [16])(param_2[5] + 0xc) = auVar2._0_16_;
  *(undefined4 *)(param_2[6] + 0xc) = 0xbf800000;
  param_2[7][0] = 0;
  return param_2;
}

