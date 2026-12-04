/* 145bd0130 | Ghidra decompilation */

undefined8 * FUN_145bd0130(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 *in_RAX;
  undefined1 auVar2 [16];
  undefined1 auVar3 [32];
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = &UNK_1463e2800;
  *(undefined4 *)(param_2 + 1) = 0;
  FUN_145ed8c50((longlong)param_2 + 0xc);
  param_2[5] = 0x4316000043150000;
  param_2[6] = 0x4316000043160000;
  param_2[7] = 0x4316000043160000;
  param_2[8] = 0x4316000043160000;
  param_2[9] = 0x4316000043160000;
  param_2[10] = 0x3f80000043160000;
  param_2[0xb] = 0x3f8000003f800000;
  param_2[0xc] = 0x3f8000003f800000;
  auVar2._8_4_ = 0x3f800000;
  auVar2._0_8_ = 0x3f8000003f800000;
  auVar2._12_4_ = 0x3f800000;
  auVar3._16_4_ = 0x3f800000;
  auVar3._0_16_ = auVar2;
  auVar3._20_4_ = 0x3f800000;
  auVar3._24_4_ = 0x3f800000;
  auVar3._28_4_ = 0x3f800000;
  uVar1 = vmovlps_avx(auVar2);
  param_2[0xd] = uVar1;
  *(undefined1 (*) [32])(param_2 + 0xe) = ZEXT832(0);
  *(undefined4 *)((longlong)param_2 + 0x8f) = 0;
  *(undefined8 *)((longlong)param_2 + 0x94) = 0x3f8000003f800000;
  *(undefined8 *)((longlong)param_2 + 0x9c) = 0x3dcccccd3f800000;
  *(undefined2 *)((longlong)param_2 + 0xa4) = 0;
  param_2[0x15] = 0x408000003dcccccd;
  *(undefined2 *)(param_2 + 0x16) = 0x101;
  *(undefined1 *)((longlong)param_2 + 0xb2) = 0;
  *(undefined1 (*) [32])((longlong)param_2 + 0xb4) = auVar3;
  *(undefined4 *)((longlong)param_2 + 0xd4) = 0x3f800000;
  *(undefined4 *)(param_2 + 0x1e) = 0;
  *(undefined4 *)((longlong)param_2 + 0x10c) = 0;
  *(undefined4 *)(param_2 + 0x25) = 0;
  *(undefined4 *)((longlong)param_2 + 0x144) = 0;
  *(undefined4 *)(param_2 + 0x2c) = 0;
  *(undefined4 *)((longlong)param_2 + 0x17c) = 0;
  *(undefined4 *)(param_2 + 0x33) = 0;
  *(undefined4 *)((longlong)param_2 + 0x1b4) = 0;
  *(undefined4 *)(param_2 + 0x3a) = 0;
  *(undefined4 *)((longlong)param_2 + 0x1ec) = 0;
  *(undefined4 *)(param_2 + 0x41) = 0;
  *(undefined4 *)((longlong)param_2 + 0x224) = 0;
  *(undefined4 *)(param_2 + 0x48) = 0;
  *(undefined4 *)((longlong)param_2 + 0x25c) = 0;
  *(undefined4 *)((longlong)param_2 + 0x24) = 0x737f3dd9;
  return param_2;
}

