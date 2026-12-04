/* 142980da0 | Ghidra decompilation */

longlong * FUN_142980da0(undefined8 param_1,longlong *param_2)

{
  longlong *in_RAX;
  undefined1 auVar1 [64];
  undefined1 auVar2 [64];
  undefined1 auStack_68 [16];
  undefined1 aauStack_58 [3] [16];
  
  if (param_2 == (longlong *)0x0) {
    return in_RAX;
  }
  FUN_1404b3be0();
  *param_2 = (longlong)&UNK_146306630;
  InitObject_VTable_1466d0fd0_144ad1280(param_2 + 1);
  InitObject_VTable_1466d0fd0_144ad1280(param_2 + 9);
  InitObject_VTable_1466d0fd0_144ad1280(param_2 + 0x11);
  InitObject_VTable_1466d0fd0_144ad1280(param_2 + 0x19);
  InitObject_VTable_1466d0fd0_144ad1280(param_2 + 0x21);
  InitObject_VTable_1466d0fd0_144ad1280(param_2 + 0x29);
  InitObject_VTable_1466d0fd0_144ad1280(param_2 + 0x31);
  InitObject_VTable_1466d0fd0_144ad1280(param_2 + 0x39);
  InitObject_VTable_1466d0fd0_144ad1280(param_2 + 0x41);
  InitObject_VTable_1466d0fd0_144ad1280(param_2 + 0x49);
  InitObject_VTable_1466d0fd0_144ad1280(param_2 + 0x51);
  auStack_68._12_4_ = 0;
  auStack_68._0_12_ = ZEXT812(0);
  auStack_68 = auStack_68 << 0x20;
  auVar1 = ZEXT1264(ZEXT812(0)) << 0x20;
  aauStack_58[0] = auStack_68;
  FUN_141249e50(param_2 + 2,auStack_68,aauStack_58);
  param_2[6] = -0x31b725af31b725b0;
  *(undefined1 *)((longlong)param_2 + 0x39) = 0;
  auStack_68 = auVar1._0_16_;
  aauStack_58[0] = auStack_68;
  FUN_141249e50(param_2 + 10,auStack_68,aauStack_58);
  param_2[0xe] = -0x135b9836135b9837;
  *(undefined1 *)((longlong)param_2 + 0x79) = 0;
  auStack_68 = auVar1._0_16_;
  aauStack_58[0] = auStack_68;
  FUN_141249e50(param_2 + 0x12,auStack_68,aauStack_58);
  aauStack_58[0]._8_4_ = 0x3f800000;
  aauStack_58[0]._0_8_ = 0x3f8000003f800000;
  aauStack_58[0]._12_4_ = 0x3f800000;
  auVar2 = ZEXT1664(aauStack_58[0]);
  param_2[0x16] = -0x61ced3a461ced3a5;
  *(undefined1 *)((longlong)param_2 + 0xb9) = 0;
  auStack_68 = auVar1._0_16_;
  FUN_141249e50(param_2 + 0x1a,auStack_68,aauStack_58);
  param_2[0x1e] = -0xff2e6c50ff2e6c6;
  *(undefined1 *)((longlong)param_2 + 0xf9) = 0;
  aauStack_58[0] = auVar2._0_16_;
  auStack_68 = auVar1._0_16_;
  FUN_141249e50(param_2 + 0x22,auStack_68,aauStack_58);
  param_2[0x26] = -0x389007cd389007ce;
  *(undefined1 *)((longlong)param_2 + 0x139) = 0;
  auStack_68 = auVar1._0_16_;
  aauStack_58[0] = auStack_68;
  FUN_141249e50(param_2 + 0x2a,auStack_68,aauStack_58);
  param_2[0x2e] = -0x76f336df76f336e0;
  *(undefined1 *)((longlong)param_2 + 0x179) = 0;
  auStack_68 = auVar1._0_16_;
  aauStack_58[0] = auStack_68;
  FUN_141249e50(param_2 + 0x32,auStack_68,aauStack_58);
  param_2[0x36] = -0x2ba717fa2ba717fb;
  *(undefined1 *)((longlong)param_2 + 0x1b9) = 0;
  auStack_68 = auVar1._0_16_;
  aauStack_58[0] = auStack_68;
  FUN_141249e50(param_2 + 0x3a,auStack_68,aauStack_58);
  param_2[0x3e] = -0x42dfb2e042dfb2e1;
  *(undefined1 *)((longlong)param_2 + 0x1f9) = 0;
  auStack_68 = auVar1._0_16_;
  aauStack_58[0] = auStack_68;
  FUN_141249e50(param_2 + 0x42,auStack_68,aauStack_58);
  param_2[0x46] = -0x3a0d42193a0d421a;
  *(undefined1 *)((longlong)param_2 + 0x239) = 0;
  aauStack_58[0] = auVar2._0_16_;
  auStack_68 = auVar1._0_16_;
  FUN_141249e50(param_2 + 0x4a,auStack_68,aauStack_58);
  param_2[0x4e] = -0x5f2636bd5f2636be;
  *(undefined1 *)((longlong)param_2 + 0x279) = 0;
  aauStack_58[0] = auVar2._0_16_;
  auStack_68 = auVar1._0_16_;
  FUN_141249e50(param_2 + 0x52,auStack_68,aauStack_58);
  param_2[0x56] = -0x36a0ad2936a0ad2a;
  *(undefined1 *)((longlong)param_2 + 0x2b9) = 0;
  (**(code **)(*param_2 + 0x90))(param_2);
  FUN_142981110(param_2);
  return param_2;
}

