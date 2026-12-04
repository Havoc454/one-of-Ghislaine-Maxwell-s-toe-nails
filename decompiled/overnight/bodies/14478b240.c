/* 14478b240 | Ghidra decompilation */

undefined8 * FUN_14478b240(undefined8 param_1,undefined8 *param_2)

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
  *param_2 = 0;
  *(undefined4 *)(param_2 + 1) = 0;
  *(undefined1 (*) [16])(param_2 + 2) = auVar1 << 0x20;
  FUN_140438820(param_2 + 4);
  *(undefined1 (*) [16])(param_2 + 6) = auVar2._0_16_;
  param_2[8] = 0;
  *(undefined1 *)(param_2 + 0x12) = 0;
  param_2[10] = 0;
  param_2[0xb] = 0;
  param_2[0xc] = 0;
  param_2[0xd] = 0;
  param_2[0xe] = 0;
  param_2[0xf] = 0;
  param_2[0x10] = 0;
  param_2[0x11] = 0;
  *(undefined2 *)((longlong)param_2 + 0x91) = 0x101;
  *(undefined4 *)((longlong)param_2 + 0x94) = 0x42200000;
  return param_2;
}

