/* 1422c2660 | Ghidra decompilation */

undefined8 * FUN_1422c2660(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 *in_RAX;
  undefined1 auVar2 [16];
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_146310470_141223420();
  auVar2._8_4_ = 0x3f800000;
  auVar2._0_8_ = 0x3f8000003f800000;
  auVar2._12_4_ = 0x3f800000;
  *param_2 = &UNK_1461a16d0;
  param_2[1] = &UNK_1461a1a28;
  param_2[2] = &UNK_1461a1a38;
  param_2[3] = &UNK_1461a1a48;
  param_2[4] = &UNK_1461a1a58;
  param_2[5] = &UNK_1461a1a68;
  param_2[0x38] = 0;
  param_2[0x39] = 0;
  param_2[0x3a] = 0;
  param_2[0x3b] = 0;
  *(undefined8 *)((longlong)param_2 + 0x1cc) = 0;
  *(undefined8 *)((longlong)param_2 + 0x1d4) = 0;
  *(undefined8 *)((longlong)param_2 + 0x1dc) = 0;
  *(undefined8 *)((longlong)param_2 + 0x1e4) = 0;
  *(undefined4 *)((longlong)param_2 + 0x1ec) = 2;
  uVar1 = vmovlps_avx(auVar2);
  param_2[0x3e] = uVar1;
  LOCK();
  *(uint *)(param_2 + 0x29) = *(uint *)(param_2 + 0x29) | 8;
  UNLOCK();
  return param_2;
}

