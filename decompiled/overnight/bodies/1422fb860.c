/* 1422fb860 | Ghidra decompilation */

undefined8 * FUN_1422fb860(undefined8 param_1,undefined8 *param_2)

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
  *(undefined1 (*) [16])(param_2 + 6) = auVar1 << 0x20;
  FUN_14129d4a0();
  *(undefined1 (*) [16])(param_2 + 9) = auVar2._0_16_;
  *param_2 = &UNK_1461b0490;
  param_2[1] = &UNK_1461b0530;
  param_2[2] = &UNK_1461b0540;
  param_2[3] = &UNK_1461b0550;
  param_2[4] = &UNK_1461b0560;
  param_2[5] = &UNK_1461b0570;
  param_2[8] = &UNK_1461b0580;
  *(undefined1 *)(param_2 + 0xb) = 1;
  return param_2;
}

