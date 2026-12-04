/* 1449503e0 | Ghidra decompilation */

undefined8 * FUN_1449503e0(undefined8 param_1,undefined8 *param_2)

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
  *param_2 = &UNK_1466a1748;
  *(undefined4 *)(param_2 + 3) = 0;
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
  param_2[0x12] = &UNK_14669b6a0;
  *(undefined4 *)(param_2 + 0x14) = 0x3f800000;
  *(undefined4 *)((longlong)param_2 + 0xa4) = 0x3f800000;
  *(undefined4 *)(param_2 + 0x15) = 0x3f800000;
  *(undefined4 *)((longlong)param_2 + 0xac) = 0x3f800000;
  uVar1 = vmovlps_avx(auVar2);
  param_2[0x16] = uVar1;
  param_2[0x18] = &UNK_14669b6a0;
  *(undefined4 *)(param_2 + 0x1a) = 0x3f800000;
  *(undefined4 *)((longlong)param_2 + 0xd4) = 0x3f800000;
  *(undefined4 *)(param_2 + 0x1b) = 0x3f800000;
  *(undefined4 *)((longlong)param_2 + 0xdc) = 0x3f800000;
  uVar1 = vmovlps_avx(auVar2);
  param_2[0x1c] = uVar1;
  param_2[0x1e] = &UNK_14669b6a0;
  *(undefined4 *)(param_2 + 0x20) = 0x3f800000;
  *(undefined4 *)((longlong)param_2 + 0x104) = 0x3f800000;
  *(undefined4 *)(param_2 + 0x21) = 0x3f800000;
  *(undefined4 *)((longlong)param_2 + 0x10c) = 0x3f800000;
  uVar1 = vmovlps_avx(auVar2);
  param_2[0x22] = uVar1;
  FUN_1411b3760(param_2);
  return param_2;
}

