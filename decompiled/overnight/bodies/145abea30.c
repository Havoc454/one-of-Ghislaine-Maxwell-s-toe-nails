/* 145abea30 | Ghidra decompilation */

undefined8 * FUN_145abea30(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 *in_RAX;
  undefined1 auVar2 [16];
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_14582bf50();
  auVar2._8_4_ = 0x497423f0;
  auVar2._0_8_ = 0x497423f0497423f0;
  auVar2._12_4_ = 0x497423f0;
  *param_2 = &UNK_146641e48;
  *(undefined1 *)(param_2 + 10) = 1;
  *(undefined8 *)((longlong)param_2 + 0x54) = 0;
  *(undefined4 *)((longlong)param_2 + 0x5c) = 0;
  uVar1 = vmovlps_avx(auVar2);
  param_2[0xc] = uVar1;
  param_2[0xd] = 0x1f43f800000;
  param_2[0xe] = 0x3f33333300002710;
  return param_2;
}

