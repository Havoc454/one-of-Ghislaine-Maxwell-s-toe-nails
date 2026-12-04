/* 142322900 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_142322900(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 *in_RAX;
  undefined1 auVar2 [16];
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_1461b9c20_14179d480();
  *param_2 = &UNK_1461bae50;
  param_2[1] = &UNK_1461baf30;
  param_2[2] = &UNK_1461baf40;
  param_2[3] = &UNK_1461baf50;
  param_2[4] = &UNK_1461baf60;
  param_2[5] = &UNK_1461baf70;
  param_2[0xb] = &UNK_1461baf80;
  param_2[0xc] = 0;
  *(undefined4 *)(param_2 + 0xd) = 0;
  *(undefined1 *)((longlong)param_2 + 0x6c) = 0xff;
  param_2[0xe] = 0;
  param_2[0xf] = 0;
  *(undefined8 *)((longlong)param_2 + 0x7d) = 0;
  uVar1 = vmovlps_avx(SUB6416(ZEXT464(0x3f800000),0));
  param_2[0x11] = uVar1;
  *(undefined4 *)(param_2 + 0x12) = 0;
  Call_144f1fb10_140091b50(param_2 + 0x13);
  auVar2._8_4_ = 0x3f000000;
  auVar2._0_8_ = 0x3f0000003f000000;
  auVar2._12_4_ = 0x3f000000;
  uVar1 = vmovlps_avx(auVar2);
  param_2[0x15] = uVar1;
  auVar2 = _UNK_14615a880;
  *(undefined2 *)(param_2 + 0x16) = 0;
  *(undefined1 *)((longlong)param_2 + 0xb2) = 0;
  *(undefined1 (*) [16])((longlong)param_2 + 0xb4) = auVar2;
  auVar2 = vpcmpeqd_avx(auVar2,auVar2);
  *(undefined8 *)((longlong)param_2 + 0xd4) = 0xffffffffffffffff;
  *(undefined1 (*) [16])((longlong)param_2 + 0xc4) = auVar2;
  FUN_141c8ceb0(param_2 + 0x1c);
  param_2[0x21] = 0;
  *(undefined8 *)((longlong)param_2 + 0x124) = 0;
  *(undefined8 *)((longlong)param_2 + 300) = 0;
  *(undefined8 *)((longlong)param_2 + 0x134) = 0;
  *(undefined8 *)((longlong)param_2 + 0x13c) = 0;
  *(undefined8 *)((longlong)param_2 + 0x142) = 0;
  *(undefined8 *)((longlong)param_2 + 0x14a) = 0;
  *(undefined8 *)((longlong)param_2 + 0x152) = 0;
  *(undefined8 *)((longlong)param_2 + 0x15a) = 0;
  return param_2;
}

