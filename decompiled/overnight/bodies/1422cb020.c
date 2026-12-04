/* 1422cb020 | Ghidra decompilation */

undefined8 * FUN_1422cb020(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined1 auVar2 [16];
  undefined8 *in_RAX;
  undefined1 auVar3 [12];
  undefined1 auVar4 [16];
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_14630f060_140fde930();
  *param_2 = &UNK_14619d8f0;
  param_2[1] = &UNK_14619dad8;
  param_2[2] = &UNK_14619dae8;
  param_2[3] = &UNK_14619daf8;
  param_2[4] = &UNK_14619db08;
  param_2[5] = &UNK_14619db18;
  param_2[0x2b] = &UNK_14619db30;
  param_2[0x2c] = 0;
  FUN_14052fcf0(param_2 + 0x2d);
  param_2[0x2d] = &UNK_14658ff50;
  FUN_14052fcf0(param_2 + 0x2f);
  param_2[0x2f] = &UNK_14658ff50;
  FUN_14052fcf0(param_2 + 0x31);
  param_2[0x31] = &UNK_14658ff50;
  FUN_14052fcf0(param_2 + 0x33);
  param_2[0x33] = &UNK_14658ff50;
  FUN_14052fcf0(param_2 + 0x35);
  param_2[0x35] = &UNK_14658ff50;
  FUN_14052fcf0(param_2 + 0x37);
  param_2[0x37] = &UNK_14658ff50;
  *(undefined4 *)(param_2 + 0x39) = 0;
  *(undefined4 *)(param_2 + 0x40) = 0;
  *(undefined4 *)((longlong)param_2 + 0x21c) = 0;
  param_2[0x44] = 0;
  FUN_14055fef0(param_2 + 0x45);
  *(undefined4 *)(param_2 + 0x47) = uRam00000001474f7570;
  auVar3._8_4_ = 0x3f800000;
  auVar3._0_8_ = 0x3f8000003f800000;
  auVar4._12_4_ = 0x3f800000;
  auVar4._0_12_ = auVar3;
  *(undefined2 *)((longlong)param_2 + 0x23c) = 0;
  *(undefined1 *)((longlong)param_2 + 0x23e) = 0;
  *(undefined1 *)((longlong)param_2 + 0x23f) = uRam00000001474f7574;
  *(undefined1 *)(param_2 + 0x48) = 0;
  uVar1 = vmovlps_avx(auVar4);
  *(undefined8 *)((longlong)param_2 + 0x244) = uVar1;
  auVar2._8_8_ = 0;
  auVar2._0_8_ = auVar3._4_8_ ^ 0x3f8000003f800000;
  *(undefined4 *)((longlong)param_2 + 0x25b) = 0;
  *(undefined1 (*) [16])((longlong)param_2 + 0x24c) = auVar2 << 0x20;
  return param_2;
}

