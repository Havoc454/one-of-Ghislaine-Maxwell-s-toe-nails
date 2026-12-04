/* 145a06d70 | Ghidra decompilation */

undefined8 * FUN_145a06d70(undefined8 param_1,undefined8 *param_2)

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
  *(undefined1 (*) [16])(param_2 + 1) = auVar1 << 0x20;
  FUN_141cc3ce0(param_2 + 3);
  *param_2 = &UNK_146484200;
  *(undefined1 (*) [16])(param_2 + 7) = auVar2._0_16_;
  *(undefined4 *)(param_2 + 9) = 0;
  param_2[10] = &UNK_1464841e0;
  param_2[0xb] = 0;
  param_2[0xd] = 0;
  param_2[0xc] = &UNK_1464841f0;
  *(undefined1 (*) [16])(param_2 + 0xe) = auVar2._0_16_;
  return param_2;
}

