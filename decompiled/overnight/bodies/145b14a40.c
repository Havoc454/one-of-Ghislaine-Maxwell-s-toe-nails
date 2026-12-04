/* 145b14a40 | Ghidra decompilation */

undefined8 * FUN_145b14a40(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 *in_RAX;
  undefined1 auVar2 [16];
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_141788d50();
  auVar2._8_4_ = 0xbf800000;
  auVar2._0_8_ = 0xbf800000bf800000;
  auVar2._12_4_ = 0xbf800000;
  *param_2 = &UNK_14634a6c8;
  param_2[2] = 0;
  param_2[3] = 0;
  param_2[4] = 0x44e21c903f800000;
  *(undefined4 *)(param_2 + 5) = 0;
  uVar1 = vmovlps_avx(auVar2);
  *(undefined8 *)((longlong)param_2 + 0x2c) = uVar1;
  *(undefined1 *)((longlong)param_2 + 0x34) = 0;
  param_2[7] = 0;
  param_2[8] = 0;
  param_2[9] = 0;
  return param_2;
}

