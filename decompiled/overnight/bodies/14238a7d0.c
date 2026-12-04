/* 14238a7d0 | Ghidra decompilation */

undefined1 (*) [16] FUN_14238a7d0(undefined8 param_1,undefined1 (*param_2) [16])

{
  undefined1 (*in_RAX) [16];
  undefined1 auVar1 [16];
  undefined1 auVar2 [64];
  
  if (param_2 == (undefined1 (*) [16])0x0) {
    return in_RAX;
  }
  auVar1._12_4_ = 0;
  auVar1._0_12_ = ZEXT812(0);
  auVar2 = ZEXT1264(ZEXT812(0)) << 0x20;
  *param_2 = auVar1 << 0x20;
  *(undefined8 *)param_2[1] = 0;
  InitObject_VTable_146209118_144da6330();
  *(undefined8 *)(param_2[1] + 8) = 0;
  *(undefined4 *)param_2[2] = 0;
  param_2[2][8] = 0;
  *(undefined **)*param_2 = &UNK_1461c3ae0;
  *(undefined **)param_2[1] = &UNK_1461c3b38;
  auVar1 = auVar2._0_16_;
  *(undefined1 (*) [16])(param_2[3] + 8) = auVar1;
  *(undefined1 (*) [16])(param_2[4] + 4) = auVar1;
  *(undefined1 (*) [16])(param_2[5] + 8) = auVar1;
  return param_2;
}

