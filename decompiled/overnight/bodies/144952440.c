/* 144952440 | Ghidra decompilation */

undefined8 * FUN_144952440(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined1 auVar2 [16];
  undefined8 *in_RAX;
  undefined1 auVar3 [32];
  undefined1 auVar4 [16];
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_1466950a0_1410eb160();
  auVar4._8_4_ = 0x3f000000;
  auVar4._0_8_ = 0x3f0000003f000000;
  auVar4._12_4_ = 0x3f000000;
  auVar2 = ZEXT416(0);
  *param_2 = &UNK_14669ffb0;
  param_2[0x6e] = &UNK_14669b968;
  *(undefined1 (*) [32])(param_2 + 0x70) = ZEXT1632(auVar2);
  param_2[0x74] = 0;
  *(undefined4 *)(param_2 + 0x75) = 0x3f800000;
  param_2[0x76] = &UNK_14669b968;
  *(undefined1 (*) [32])(param_2 + 0x78) = ZEXT1632(auVar2);
  param_2[0x7c] = 0;
  *(undefined4 *)(param_2 + 0x7d) = 0x3f800000;
  param_2[0x7e] = &UNK_14669b968;
  auVar3 = ZEXT1632(auVar2);
  *(undefined1 (*) [32])(param_2 + 0x80) = auVar3;
  param_2[0x84] = 0;
  *(undefined4 *)(param_2 + 0x85) = 0x3f800000;
  param_2[0x86] = &UNK_14669b968;
  *(undefined1 (*) [32])(param_2 + 0x88) = auVar3;
  param_2[0x8c] = 0;
  *(undefined4 *)(param_2 + 0x8d) = 0x3f800000;
  param_2[0x8e] = &UNK_14669b6a0;
  *(undefined4 *)(param_2 + 0x90) = 0x3f800000;
  *(undefined4 *)((longlong)param_2 + 0x484) = 0x3f800000;
  *(undefined4 *)(param_2 + 0x91) = 0x3f800000;
  *(undefined4 *)((longlong)param_2 + 0x48c) = 0x3f800000;
  uVar1 = vmovlps_avx(auVar4);
  param_2[0x92] = uVar1;
  *(undefined4 *)(param_2 + 0x94) = 0;
  param_2[0xb2] = &UNK_14669b968;
  param_2[0xb8] = 0;
  *(undefined1 (*) [32])(param_2 + 0xb4) = auVar3;
  *(undefined4 *)(param_2 + 0xb9) = 0x3f800000;
  FUN_1457f6d10(param_2);
  return param_2;
}

