/* 1422bbac0 | Ghidra decompilation */

undefined8 * FUN_1422bbac0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 *in_RAX;
  undefined1 auVar2 [16];
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_14630f060_140fde930();
  auVar2._8_4_ = 0x7f7fffff;
  auVar2._0_8_ = 0x7f7fffff7f7fffff;
  auVar2._12_4_ = 0x7f7fffff;
  *param_2 = &UNK_1461a2c90;
  param_2[1] = &UNK_1461a2e80;
  param_2[2] = &UNK_1461a2e90;
  param_2[3] = &UNK_1461a2ea0;
  param_2[4] = &UNK_1461a2eb0;
  param_2[5] = &UNK_1461a2ec0;
  param_2[0x2b] = &UNK_1461a2ed0;
  uVar1 = vmovlps_avx(auVar2);
  param_2[0x2c] = uVar1;
  param_2[0x2d] = 0;
  FUN_14052fcf0(param_2 + 0x2e);
  param_2[0x2e] = &UNK_14658ff50;
  FUN_14052fcf0(param_2 + 0x30);
  param_2[0x30] = &UNK_14658ff50;
  *(undefined4 *)(param_2 + 0x34) = 0;
  param_2[0x32] = 0;
  param_2[0x33] = 0;
  *(undefined8 *)((longlong)param_2 + 0x1a4) = 0xffffffff;
  param_2[0x36] = 0;
  param_2[0x37] = 0;
  param_2[0x38] = 0;
  param_2[0x39] = 0xffff03047f7fffff;
  *(undefined2 *)(param_2 + 0x3a) = 0xfffe;
  *(undefined1 *)((longlong)param_2 + 0x1d2) = 0xff;
  *(undefined1 *)((longlong)param_2 + 0x1d4) = 0xff;
  param_2[0x3b] = 0xffff0000000000;
  *(undefined4 *)(param_2 + 0x3c) = 0xffffffff;
  *(undefined4 *)((longlong)param_2 + 0x1e3) = 0xffffffff;
  return param_2;
}

