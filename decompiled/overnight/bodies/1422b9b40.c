/* 1422b9b40 | Ghidra decompilation */

undefined8 * FUN_1422b9b40(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 *in_RAX;
  undefined1 auVar2 [16];
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_1461a2120_140fde840();
  auVar2._8_4_ = 0x42b40000;
  auVar2._0_8_ = 0x42b4000042b40000;
  auVar2._12_4_ = 0x42b40000;
  *param_2 = &UNK_1461a3690;
  param_2[1] = &UNK_1461a3890;
  param_2[2] = &UNK_1461a38a0;
  param_2[3] = &UNK_1461a38b0;
  param_2[4] = &UNK_1461a38c0;
  param_2[5] = &UNK_1461a38d0;
  uVar1 = vmovlps_avx(auVar2);
  param_2[0x2f] = uVar1;
  return param_2;
}

