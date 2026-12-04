/* 144952150 | Ghidra decompilation */

undefined8 * FUN_144952150(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 *in_RAX;
  undefined1 auVar2 [16];
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_1466950a0_1410eb160();
  auVar2._8_4_ = 0x3f000000;
  auVar2._0_8_ = 0x3f0000003f000000;
  auVar2._12_4_ = 0x3f000000;
  *param_2 = &UNK_1466a0050;
  param_2[4] = &UNK_14669b968;
  param_2[6] = 0;
  param_2[7] = 0;
  param_2[8] = 0;
  param_2[9] = 0;
  param_2[10] = 0;
  *(undefined4 *)(param_2 + 0xb) = 0x3f800000;
  param_2[0xc] = &UNK_14669b968;
  param_2[0x12] = 0;
  param_2[0xe] = 0;
  param_2[0xf] = 0;
  param_2[0x10] = 0;
  param_2[0x11] = 0;
  *(undefined4 *)(param_2 + 0x13) = 0x3f800000;
  *(undefined4 *)(param_2 + 0x14) = 0;
  param_2[0x16] = &UNK_14669b6a0;
  *(undefined4 *)(param_2 + 0x18) = 0x3f800000;
  *(undefined4 *)((longlong)param_2 + 0xc4) = 0x3f800000;
  *(undefined4 *)(param_2 + 0x19) = 0x3f800000;
  *(undefined4 *)((longlong)param_2 + 0xcc) = 0x3f800000;
  uVar1 = vmovlps_avx(auVar2);
  param_2[0x1a] = uVar1;
  param_2[0x1c] = &UNK_14669b6a0;
  *(undefined4 *)(param_2 + 0x1e) = 0x3f800000;
  *(undefined4 *)((longlong)param_2 + 0xf4) = 0x3f800000;
  *(undefined4 *)(param_2 + 0x1f) = 0x3f800000;
  *(undefined4 *)((longlong)param_2 + 0xfc) = 0x3f800000;
  uVar1 = vmovlps_avx(auVar2);
  param_2[0x20] = uVar1;
  param_2[0x22] = &UNK_14669b6a0;
  *(undefined4 *)(param_2 + 0x24) = 0x3f800000;
  *(undefined4 *)((longlong)param_2 + 0x124) = 0x3f800000;
  *(undefined4 *)(param_2 + 0x25) = 0x3f800000;
  *(undefined4 *)((longlong)param_2 + 300) = 0x3f800000;
  uVar1 = vmovlps_avx(auVar2);
  param_2[0x26] = uVar1;
  param_2[0x28] = &UNK_14669b6a0;
  *(undefined4 *)(param_2 + 0x2a) = 0x3f800000;
  *(undefined4 *)((longlong)param_2 + 0x154) = 0x3f800000;
  *(undefined4 *)(param_2 + 0x2b) = 0x3f800000;
  *(undefined4 *)((longlong)param_2 + 0x15c) = 0x3f800000;
  uVar1 = vmovlps_avx(auVar2);
  param_2[0x2c] = uVar1;
  param_2[0x2e] = &UNK_14669b6a0;
  *(undefined4 *)(param_2 + 0x30) = 0x3f800000;
  *(undefined4 *)((longlong)param_2 + 0x184) = 0x3f800000;
  *(undefined4 *)(param_2 + 0x31) = 0x3f800000;
  *(undefined4 *)((longlong)param_2 + 0x18c) = 0x3f800000;
  uVar1 = vmovlps_avx(auVar2);
  param_2[0x32] = uVar1;
  FUN_1457f6d10(param_2);
  return param_2;
}

