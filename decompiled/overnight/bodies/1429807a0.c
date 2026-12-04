/* 1429807a0 | Ghidra decompilation */

longlong * FUN_1429807a0(undefined8 param_1,longlong *param_2)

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
  *param_2 = (longlong)&UNK_146306770;
  InitObject_VTable_1466d0fd0_144ad1280(param_2 + 1);
  InitObject_VTable_1466d0fd0_144ad1280(param_2 + 9);
  InitObject_VTable_1466d0fd0_144ad1280(param_2 + 0x11);
  InitObject_VTable_1466d0fd0_144ad1280(param_2 + 0x19);
  InitObject_VTable_1466d0fd0_144ad1280(param_2 + 0x21);
  InitObject_VTable_1466d0fd0_144ad1280(param_2 + 0x29);
  InitObject_VTable_1466d0fd0_144ad1280(param_2 + 0x31);
  auStack_68._12_4_ = 0;
  auStack_68._0_12_ = ZEXT812(0);
  auStack_68 = auStack_68 << 0x20;
  auVar1 = ZEXT1264(ZEXT812(0)) << 0x20;
  *(undefined4 *)((longlong)param_2 + 0x1dc) = 0;
  aauStack_58[0] = auStack_68;
  FUN_141249e50(param_2 + 2,auStack_68,aauStack_58);
  param_2[6] = 0x3c5992073c599207;
  *(undefined1 *)((longlong)param_2 + 0x39) = 0;
  auStack_68 = auVar1._0_16_;
  aauStack_58[0] = auStack_68;
  FUN_141249e50(param_2 + 10,auStack_68,aauStack_58);
  param_2[0xe] = 0x23f5517523f55175;
  *(undefined1 *)((longlong)param_2 + 0x79) = 0;
  auStack_68 = auVar1._0_16_;
  aauStack_58[0] = auStack_68;
  FUN_141249e50(param_2 + 0x12,auStack_68,aauStack_58);
  aauStack_58[0]._8_4_ = 0x3f800000;
  aauStack_58[0]._0_8_ = 0x3f8000003f800000;
  aauStack_58[0]._12_4_ = 0x3f800000;
  auVar2 = ZEXT1664(aauStack_58[0]);
  param_2[0x16] = 0x3ee8e85e3ee8e85e;
  *(undefined1 *)((longlong)param_2 + 0xb9) = 0;
  auStack_68 = auVar1._0_16_;
  FUN_141249e50(param_2 + 0x22,auStack_68,aauStack_58);
  param_2[0x26] = -0x2501967d2501967e;
  *(undefined1 *)((longlong)param_2 + 0x139) = 0;
  auStack_68 = auVar1._0_16_;
  aauStack_58[0] = ZEXT816(0x3f80000000000000);
  FUN_141249e50(param_2 + 0x2a,auStack_68,aauStack_58);
  param_2[0x2e] = 0x5473d2fe5473d2fe;
  *(undefined1 *)((longlong)param_2 + 0x179) = 0;
  aauStack_58[0] = auVar2._0_16_;
  auStack_68 = auVar1._0_16_;
  FUN_141249e50(param_2 + 0x1a,auStack_68,aauStack_58);
  param_2[0x1e] = -0x610c3113610c3114;
  *(undefined1 *)((longlong)param_2 + 0xf9) = 0;
  aauStack_58[0] = auVar2._0_16_;
  auStack_68 = auVar1._0_16_;
  FUN_141249e50(param_2 + 0x32,auStack_68,aauStack_58);
  param_2[0x36] = -0x33ce52bf33ce52c0;
  *(undefined1 *)((longlong)param_2 + 0x1b9) = 0;
  (**(code **)(*param_2 + 0x90))(param_2);
  FUN_142980a00(param_2);
  return param_2;
}

