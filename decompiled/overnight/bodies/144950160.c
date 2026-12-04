/* 144950160 | Ghidra decompilation */

undefined8 * FUN_144950160(undefined8 param_1,undefined8 *param_2)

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
  *param_2 = &UNK_1466a17c8;
  param_2[4] = &UNK_14669b6a0;
  *(undefined4 *)(param_2 + 6) = 0x3f800000;
  *(undefined4 *)((longlong)param_2 + 0x34) = 0x3f800000;
  *(undefined4 *)(param_2 + 7) = 0x3f800000;
  *(undefined4 *)((longlong)param_2 + 0x3c) = 0x3f800000;
  uVar1 = vmovlps_avx(auVar2);
  param_2[8] = uVar1;
  param_2[10] = &UNK_14669b6a0;
  *(undefined4 *)(param_2 + 0xc) = 0x3f800000;
  *(undefined4 *)((longlong)param_2 + 100) = 0x3f800000;
  *(undefined4 *)(param_2 + 0xd) = 0x3f800000;
  *(undefined4 *)((longlong)param_2 + 0x6c) = 0x3f800000;
  uVar1 = vmovlps_avx(auVar2);
  param_2[0xe] = uVar1;
  param_2[0x10] = &UNK_14669b6a0;
  *(undefined4 *)(param_2 + 0x12) = 0x3f800000;
  *(undefined4 *)((longlong)param_2 + 0x94) = 0x3f800000;
  *(undefined4 *)(param_2 + 0x13) = 0x3f800000;
  *(undefined4 *)((longlong)param_2 + 0x9c) = 0x3f800000;
  uVar1 = vmovlps_avx(auVar2);
  param_2[0x14] = uVar1;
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
  param_2[0x28] = 0;
  *(undefined4 *)(param_2 + 0x29) = 0;
  FUN_1457f6d10(param_2);
  return param_2;
}

