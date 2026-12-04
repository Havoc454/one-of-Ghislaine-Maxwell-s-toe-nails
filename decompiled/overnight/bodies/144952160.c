/* 144952160 | Ghidra decompilation */

undefined8 * FUN_144952160(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined1 auVar2 [16];
  undefined8 *in_RAX;
  undefined1 auVar3 [16];
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_1466950a0_1410eb160();
  auVar3._8_4_ = 0x3f000000;
  auVar3._0_8_ = 0x3f0000003f000000;
  auVar3._12_4_ = 0x3f000000;
  auVar2 = ZEXT416(0);
  *param_2 = &UNK_1466a0040;
  param_2[4] = &UNK_14669b968;
  *(undefined1 (*) [32])(param_2 + 6) = ZEXT1632(auVar2);
  param_2[10] = 0;
  *(undefined4 *)(param_2 + 0xb) = 0x3f800000;
  param_2[0xc] = &UNK_14669b968;
  *(undefined1 (*) [32])(param_2 + 0xe) = ZEXT1632(auVar2);
  param_2[0x12] = 0;
  *(undefined4 *)(param_2 + 0x13) = 0x3f800000;
  param_2[0x14] = &UNK_14669b968;
  *(undefined1 (*) [32])(param_2 + 0x16) = ZEXT1632(auVar2);
  param_2[0x1a] = 0;
  *(undefined4 *)(param_2 + 0x1b) = 0x3f800000;
  param_2[0x1c] = &UNK_14669b968;
  *(undefined1 (*) [32])(param_2 + 0x1e) = ZEXT1632(auVar2);
  param_2[0x22] = 0;
  *(undefined4 *)(param_2 + 0x23) = 0x3f800000;
  *(undefined4 *)(param_2 + 0x24) = 0;
  *(undefined4 *)((longlong)param_2 + 0x144) = 0;
  *(undefined4 *)((longlong)param_2 + 0x15c) = 0;
  param_2[0x2c] = &UNK_14669b6a0;
  *(undefined4 *)(param_2 + 0x2e) = 0x3f800000;
  *(undefined4 *)((longlong)param_2 + 0x174) = 0x3f800000;
  *(undefined4 *)(param_2 + 0x2f) = 0x3f800000;
  *(undefined4 *)((longlong)param_2 + 0x17c) = 0x3f800000;
  uVar1 = vmovlps_avx(auVar3);
  param_2[0x30] = uVar1;
  return param_2;
}

