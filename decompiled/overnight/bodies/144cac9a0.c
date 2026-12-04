/* 144cac9a0 | Ghidra decompilation */

undefined4 * FUN_144cac9a0(undefined8 param_1,undefined4 *param_2)

{
  undefined1 auVar1 [16];
  undefined4 *in_RAX;
  undefined1 auVar2 [64];
  
  if (param_2 == (undefined4 *)0x0) {
    return in_RAX;
  }
  auVar1._12_4_ = 0;
  auVar1._0_12_ = ZEXT812(0);
  auVar2 = ZEXT1264(ZEXT812(0)) << 0x20;
  *param_2 = 0;
  *(undefined1 (*) [16])(param_2 + 2) = auVar1 << 0x20;
  *(undefined8 *)(param_2 + 6) = 0;
  FUN_1405e5e90(param_2 + 8);
  *(undefined **)(param_2 + 0x1c) = &UNK_146720420;
  param_2[0x1e] = 0;
  param_2[0x20] = 0xffffffff;
  *(undefined **)(param_2 + 0x22) = &UNK_146720420;
  param_2[0x24] = 0;
  *(undefined8 *)(param_2 + 0x28) = 0x3f800000;
  *(undefined8 *)(param_2 + 0x2a) = 0x3f80000000000000;
  *(undefined8 *)(param_2 + 0x2c) = 0x3f80000000000000;
  *(undefined8 *)(param_2 + 0x2e) = 0;
  *(undefined8 *)(param_2 + 0x30) = 0;
  *(undefined8 *)(param_2 + 0x32) = 0x3f800000;
  *(undefined1 (*) [16])(param_2 + 0x34) = auVar2._0_16_;
  param_2[0x38] = 0;
  return param_2;
}

