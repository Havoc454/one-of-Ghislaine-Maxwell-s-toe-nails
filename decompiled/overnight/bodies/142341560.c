/* 142341560 | Ghidra decompilation */

undefined8 * FUN_142341560(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 *in_RAX;
  undefined1 auVar2 [16];
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_1461b5af0_14589d010();
  *param_2 = &UNK_1461b5c70;
  param_2[1] = &UNK_1461b5d70;
  param_2[2] = &UNK_1461b5d80;
  param_2[3] = &UNK_1461b5d90;
  param_2[4] = &UNK_1461b5da0;
  param_2[5] = &UNK_1461b5db0;
  param_2[0x1e] = 0;
  param_2[0x1f] = 0;
  *(undefined8 *)((longlong)param_2 + 0xfc) = 0;
  *(undefined8 *)((longlong)param_2 + 0x104) = 0;
  *(undefined4 *)((longlong)param_2 + 0x10c) = 0xffffffff;
  param_2[0x22] = 0;
  *(undefined1 (*) [16])(param_2 + 0x24) = SUB6416(ZEXT464(0x3f800000),0);
  param_2[0x26] = 0x3f80000000000000;
  param_2[0x27] = 0;
  param_2[0x28] = 0;
  param_2[0x29] = 0x3f800000;
  auVar2._8_4_ = 0x3f800000;
  auVar2._0_8_ = 0x3f8000003f800000;
  auVar2._12_4_ = 0x3f800000;
  param_2[0x2a] = 0;
  param_2[0x2b] = 0;
  uVar1 = vmovlps_avx(auVar2);
  param_2[0x2c] = uVar1;
  param_2[0x2d] = 0;
  *(undefined2 *)(param_2 + 0x2e) = 0;
  *(undefined4 *)(param_2 + 0x1c) = 0xffffffff;
  return param_2;
}

