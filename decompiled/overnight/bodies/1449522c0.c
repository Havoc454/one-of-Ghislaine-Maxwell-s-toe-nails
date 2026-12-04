/* 1449522c0 | Ghidra decompilation */

undefined8 * FUN_1449522c0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 *in_RAX;
  undefined1 auVar2 [12];
  undefined1 auVar3 [16];
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_1466950a0_1410eb160();
  *param_2 = &UNK_14669fff0;
  param_2[4] = &UNK_14669b6a0;
  *(undefined4 *)(param_2 + 6) = 0x3f800000;
  *(undefined4 *)((longlong)param_2 + 0x34) = 0x3f800000;
  *(undefined4 *)(param_2 + 7) = 0x3f800000;
  *(undefined4 *)((longlong)param_2 + 0x3c) = 0x3f800000;
  auVar2._8_4_ = 0x3f000000;
  auVar2._0_8_ = 0x3f0000003f000000;
  auVar3._12_4_ = 0x3f000000;
  auVar3._0_12_ = auVar2;
  uVar1 = vmovlps_avx(auVar3);
  param_2[8] = uVar1;
  param_2[10] = &UNK_14669b968;
  *(undefined1 (*) [32])(param_2 + 0xc) = ZEXT832(auVar2._4_8_ ^ 0x3f0000003f000000) << 0x20;
  param_2[0x10] = 0;
  *(undefined4 *)(param_2 + 0x11) = 0x3f800000;
  param_2[0x23] = &UNK_14671a010;
  param_2[0x24] = 0;
  param_2[0x25] = &UNK_14671a010;
  param_2[0x26] = 0;
  param_2[0x27] = &UNK_14671a010;
  param_2[0x28] = 0;
  FUN_1457f6d10(param_2);
  return param_2;
}

