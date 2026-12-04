/* 1422c66d0 | Ghidra decompilation */

undefined8 * FUN_1422c66d0(undefined8 param_1,undefined8 *param_2)

{
  ulonglong uVar1;
  undefined8 *in_RAX;
  undefined8 uVar2;
  undefined1 auVar3 [12];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [32];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_14619e340_145bc6510();
  *param_2 = &UNK_14619e740;
  param_2[1] = &UNK_14619eac8;
  param_2[2] = &UNK_14619ead8;
  param_2[3] = &UNK_14619eae8;
  param_2[4] = &UNK_14619eaf8;
  param_2[5] = &UNK_14619eb08;
  Call_1459f5810_1459f57f0(param_2 + 0x50);
  param_2[0x56] = 0;
  param_2[0x57] = 0;
  param_2[0x58] = 0;
  param_2[0x59] = 0;
  param_2[0x5a] = 0;
  uVar2 = FUN_140bdcb00(param_2,FUN_1422c6a50,0,param_2 + 0x57);
  param_2[0x56] = uVar2;
  auVar7._8_4_ = 0x3f800000;
  auVar7._0_8_ = 0x3f8000003f800000;
  auVar7._12_4_ = 0x3f800000;
  *(undefined4 *)(param_2 + 0x5c) = 0x7f7fffff;
  *(undefined4 *)((longlong)param_2 + 0x2e4) = 0x7f7fffff;
  *(undefined4 *)(param_2 + 0x5d) = 0x7f7fffff;
  *(undefined4 *)((longlong)param_2 + 0x2ec) = 0x7f7fffff;
  auVar3._8_4_ = 0xff7fffff;
  auVar3._0_8_ = 0xff7fffffff7fffff;
  auVar4._12_4_ = 0xff7fffff;
  auVar4._0_12_ = auVar3;
  *(undefined1 (*) [16])(param_2 + 0x5e) = auVar4;
  uVar1 = auVar3._4_8_ ^ 0xff7fffffff7fffff;
  auVar5._8_8_ = 0;
  auVar5._0_8_ = uVar1;
  auVar5 = auVar5 << 0x20;
  param_2[0x62] = 0x3f80000000000000;
  *(undefined1 (*) [16])(param_2 + 0x60) = auVar5;
  uVar2 = vmovlps_avx(auVar7);
  param_2[100] = uVar2;
  auVar8._8_4_ = 0xbf800000;
  auVar8._0_8_ = 0xbf800000bf800000;
  auVar8._12_4_ = 0xbf800000;
  param_2[0x6a] = 0xfa00000000;
  *(undefined4 *)(param_2 + 0x6b) = 0x41200000;
  *(undefined8 *)((longlong)param_2 + 0x364) = 0;
  *(undefined4 *)((longlong)param_2 + 0x36c) = 0x3ea8f5c3;
  *(undefined1 (*) [16])(param_2 + 0x6e) = auVar5;
  *(undefined1 (*) [16])((longlong)param_2 + 0x37c) = auVar5;
  *(undefined4 *)(param_2 + 0x73) = 0x40000000;
  *(undefined4 *)((longlong)param_2 + 0x3a4) = 0x3f800000;
  *(undefined1 *)((longlong)param_2 + 0x3cc) = 0;
  *(undefined4 *)(param_2 + 0x7a) = 0x40d00000;
  *(undefined4 *)((longlong)param_2 + 0x3f4) = 0;
  auVar6 = ZEXT432((uint)uVar1) << 0x20;
  *(undefined1 (*) [32])((longlong)param_2 + 0x3d4) = auVar6;
  *(undefined4 *)(param_2 + 0x84) = 0;
  *(undefined1 (*) [32])(param_2 + 0x80) = auVar6;
  *(undefined8 *)((longlong)param_2 + 0x424) = 0x41a00000;
  *(undefined8 *)((longlong)param_2 + 0x42c) = 0x42700000;
  *(undefined8 *)((longlong)param_2 + 0x434) = 0x42dc000042b40000;
  *(undefined8 *)((longlong)param_2 + 0x43c) = 0x3e4ccccd3f000000;
  *(undefined8 *)((longlong)param_2 + 0x444) = 0x3dcccccd00000000;
  *(undefined4 *)((longlong)param_2 + 0x44c) = 0x3dcccccd;
  param_2[0x8a] = 0;
  *(undefined8 *)((longlong)param_2 + 0x455) = 0;
  *(undefined4 *)(param_2 + 0x8c) = 1000;
  *(undefined8 *)((longlong)param_2 + 0x464) = 0x1f40000014d;
  *(undefined2 *)((longlong)param_2 + 0x46c) = 0;
  *(undefined4 *)(param_2 + 0x8e) = 0;
  *(undefined8 *)((longlong)param_2 + 0x474) = 0;
  uVar2 = vmovlps_avx(auVar8);
  *(undefined8 *)((longlong)param_2 + 0x47c) = uVar2;
  *(undefined8 *)((longlong)param_2 + 0x484) = 0;
  return param_2;
}

