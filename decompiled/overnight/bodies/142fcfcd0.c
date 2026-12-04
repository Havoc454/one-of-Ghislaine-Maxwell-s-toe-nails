/* 142fcfcd0 | Ghidra decompilation */

undefined1 (*) [16] FUN_142fcfcd0(undefined8 param_1,undefined1 (*param_2) [16])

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
  *(undefined4 *)param_2[1] = 0x3f800000;
  FUN_140d6a950(param_2[1] + 4);
  *(undefined1 (*) [16])(param_2[2] + 4) = auVar2._0_16_;
  *(undefined1 (*) [16])(param_2[3] + 8) = auVar2._0_16_;
  *(undefined8 *)(param_2[4] + 8) = 0xbf80000000000000;
  return param_2;
}

