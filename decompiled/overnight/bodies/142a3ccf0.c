/* 142a3ccf0 | Ghidra decompilation */

undefined8 * FUN_142a3ccf0(undefined8 param_1,undefined8 *param_2)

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
  *param_2 = &UNK_146312440;
  param_2[1] = &UNK_1461a34b8;
  param_2[2] = &UNK_1461a34c8;
  param_2[3] = &UNK_1461a34d8;
  param_2[4] = &UNK_1461a34e8;
  param_2[5] = &UNK_1461a34f8;
  uVar1 = vmovlps_avx(auVar2);
  param_2[0x38] = uVar1;
  FUN_14066a740(param_2);
  return param_2;
}

