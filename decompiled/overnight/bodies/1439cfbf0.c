/* 1439cfbf0 | Ghidra decompilation */

undefined8 * FUN_1439cfbf0(undefined8 param_1,undefined8 *param_2)

{
  undefined1 auVar1 [16];
  undefined8 *in_RAX;
  undefined1 auVar2 [64];
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  auVar1._12_4_ = 0;
  auVar1._0_12_ = ZEXT812(0);
  *(undefined1 *)(param_2 + 1) = 0;
  *param_2 = 0;
  *(undefined8 *)((longlong)param_2 + 0xc) = 1;
  *(undefined4 *)((longlong)param_2 + 0x14) = 0;
  param_2[3] = 0x3dcccccd3dcccccd;
  param_2[4] = 0x43b4000000000000;
  param_2[5] = 0x3f8000003f800000;
  param_2[6] = 0;
  param_2[7] = 0x3f80000000000000;
  param_2[8] = &UNK_146520eb8;
  *(undefined4 *)(param_2 + 9) = 0;
  *(undefined1 (*) [16])(param_2 + 0xb) = auVar1 << 0x20;
  param_2[0xd] = 0x3f80000000000000;
  auVar2 = ZEXT1264(ZEXT812(0)) << 0x20;
  FUN_1414ab020(param_2 + 0xe);
  *(undefined4 *)param_2 = 0x1d632ba1;
  *(undefined1 (*) [16])(param_2 + 0x16) = auVar2._0_16_;
  param_2[0x18] = 0;
  return param_2;
}

