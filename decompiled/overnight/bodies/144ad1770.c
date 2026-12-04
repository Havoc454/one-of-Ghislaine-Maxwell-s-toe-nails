/* 144ad1770 | Ghidra decompilation */

longlong * FUN_144ad1770(undefined8 param_1,longlong *param_2)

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
  *param_2 = (longlong)&UNK_1466d2430;
  InitObject_VTable_1466d0fd0_144ad1280(param_2 + 1);
  InitObject_VTable_1466d0fd0_144ad1280(param_2 + 9);
  aauStack_58[0]._8_4_ = 0x3f800000;
  aauStack_58[0]._0_8_ = 0x3f8000003f800000;
  aauStack_58[0]._12_4_ = 0x3f800000;
  auVar1 = ZEXT1664(aauStack_58[0]);
  auStack_68._12_4_ = 0;
  auStack_68._0_12_ = ZEXT812(0);
  auStack_68 = auStack_68 << 0x20;
  auVar2 = ZEXT1264(ZEXT812(0)) << 0x20;
  FUN_141249e50(param_2 + 2,auStack_68,aauStack_58);
  param_2[6] = -0x5e7c1e605e7c1e7;
  *(undefined1 *)((longlong)param_2 + 0x39) = 0;
  aauStack_58[0] = auVar1._0_16_;
  auStack_68 = auVar2._0_16_;
  FUN_141249e50(param_2 + 10,auStack_68,aauStack_58);
  param_2[0xe] = -0x481ae83c481ae83d;
  *(undefined1 *)((longlong)param_2 + 0x79) = 0;
  (**(code **)(*param_2 + 0x90))(param_2);
  FUN_144ad1860(param_2);
  return param_2;
}

