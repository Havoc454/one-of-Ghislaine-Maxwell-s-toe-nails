/* 142a26ec0 | Ghidra decompilation */

undefined8 * FUN_142a26ec0(undefined8 param_1,undefined8 *param_2)

{
  undefined1 auVar1 [16];
  undefined8 *in_RAX;
  undefined1 extraout_var [56];
  undefined1 auVar2 [64];
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_146314dd0_145b6e1f0();
  *param_2 = &UNK_146314eb0;
  param_2[1] = &UNK_146314f88;
  param_2[2] = &UNK_146314f98;
  param_2[3] = &UNK_146314fa8;
  param_2[4] = &UNK_146314fb8;
  param_2[5] = &UNK_146314fc8;
  param_2[0xb] = 0;
  *(undefined4 *)(param_2 + 0xc) = 0;
  param_2[0xd] = 0;
  FUN_141a3f520(param_2 + 0xe);
  FUN_141a3f500(param_2 + 0x2b);
  auVar2._0_8_ = FUN_14065fe90(param_2 + 0x2f);
  auVar2._8_56_ = extraout_var;
  auVar1 = vpcmpeqd_avx(auVar2._0_16_,auVar2._0_16_);
  *(undefined4 *)(param_2 + 0x30) = 0;
  *(undefined4 *)((longlong)param_2 + 0x194) = 0xffffffff;
  *(undefined1 (*) [16])((longlong)param_2 + 0x184) = auVar1;
  param_2[0x33] = 0;
  return param_2;
}

