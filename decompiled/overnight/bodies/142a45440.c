/* 142a45440 | Ghidra decompilation */

undefined8 * FUN_142a45440(undefined8 param_1,undefined8 *param_2)

{
  undefined1 auVar1 [16];
  undefined8 *in_RAX;
  undefined1 auVar2 [12];
  undefined1 auVar3 [16];
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = &UNK_14630f060;
  param_2[1] = &UNK_14630f248;
  param_2[2] = &UNK_14630f258;
  param_2[3] = &UNK_14630f268;
  param_2[4] = &UNK_14630f278;
  param_2[5] = &UNK_14630f288;
  FUN_140fdea70(param_2 + 6);
  param_2[0xe] = 0;
  param_2[0xf] = 0;
  param_2[0x10] = 0;
  param_2[0x11] = 0;
  param_2[0x10] = 0;
  param_2[0x11] = 0;
  param_2[0x12] = 0;
  param_2[0x13] = 0;
  FUN_1407cc710(param_2 + 0x14);
  FUN_1405c63f0(param_2 + 0x15);
  param_2[0x17] = 0;
  *(undefined4 *)(param_2 + 0x18) = 0;
  FUN_14052fcf0(param_2 + 0x19);
  param_2[0x19] = &UNK_14658ff50;
  param_2[0x1b] = 0;
  FUN_1406d56a0(param_2 + 0x1b);
  param_2[0x1c] = param_2;
  param_2[0x1d] = 0;
  param_2[0x1e] = 0;
  param_2[0x1f] = 0;
  param_2[0x20] = 0;
  auVar2._8_4_ = 0x3f800000;
  auVar2._0_8_ = 0x3f8000003f800000;
  auVar3._12_4_ = 0x3f800000;
  auVar3._0_12_ = auVar2;
  *(undefined1 (*) [16])(param_2 + 0x21) = auVar3;
  auVar1._8_8_ = 0;
  auVar1._0_8_ = auVar2._4_8_ ^ 0x3f8000003f800000;
  param_2[0x25] = 0;
  *(undefined1 (*) [16])(param_2 + 0x23) = auVar1 << 0x20;
  param_2[0x26] = 0xffffffff;
  param_2[0x27] = 0x67fa8f300000000;
  *(undefined1 (*) [16])(param_2 + 0x28) = auVar1 << 0x20;
  *(undefined4 *)((longlong)param_2 + 0x14f) = 0;
  *(undefined2 *)((longlong)param_2 + 0x153) = 0x101;
  *(undefined1 *)((longlong)param_2 + 0x155) = 0;
  *(undefined1 *)((longlong)param_2 + 0x157) = 100;
  return param_2;
}

