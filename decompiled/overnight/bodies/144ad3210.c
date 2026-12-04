/* 144ad3210 | Ghidra decompilation */

longlong * FUN_144ad3210(undefined8 param_1,longlong *param_2)

{
  longlong *in_RAX;
  undefined1 auVar1 [64];
  undefined1 auStack_58 [16];
  undefined1 aauStack_48 [2] [16];
  
  if (param_2 == (longlong *)0x0) {
    return in_RAX;
  }
  FUN_1404b3be0();
  *param_2 = (longlong)&UNK_1466d1df0;
  InitObject_VTable_1466d0fd0_144ad1280(param_2 + 1);
  InitObject_VTable_1466d0fd0_144ad1280(param_2 + 9);
  InitObject_VTable_1466d0fd0_144ad1280(param_2 + 0x11);
  InitObject_VTable_1466d0fd0_144ad1280(param_2 + 0x19);
  InitObject_VTable_1466d0fd0_144ad1280(param_2 + 0x21);
  InitObject_VTable_1466d0fd0_144ad1280(param_2 + 0x29);
  auStack_58._12_4_ = 0;
  auStack_58._0_12_ = ZEXT812(0);
  auStack_58 = auStack_58 << 0x20;
  auVar1 = ZEXT1264(ZEXT812(0)) << 0x20;
  *(undefined4 *)(param_2 + 0x37) = 0;
  aauStack_48[0] = auStack_58;
  FUN_141249e50(param_2 + 2,auStack_58,aauStack_48);
  param_2[6] = -0x7cf94dc57cf94dc6;
  *(undefined1 *)((longlong)param_2 + 0x39) = 0;
  auStack_58 = auVar1._0_16_;
  aauStack_48[0] = auStack_58;
  FUN_141249e50(param_2 + 10,auStack_58,aauStack_48);
  param_2[0xe] = -0x187ae66a187ae66b;
  *(undefined1 *)((longlong)param_2 + 0x79) = 0;
  auStack_58 = auVar1._0_16_;
  aauStack_48[0] = auStack_58;
  FUN_141249e50(param_2 + 0x12,auStack_58,aauStack_48);
  param_2[0x16] = -0x3ebbb2eb3ebbb2ec;
  *(undefined1 *)((longlong)param_2 + 0xb9) = 0;
  auStack_58 = auVar1._0_16_;
  aauStack_48[0] = auStack_58;
  FUN_141249e50(param_2 + 0x1a,auStack_58,aauStack_48);
  param_2[0x1e] = 0x6dfba6806dfba680;
  *(undefined1 *)((longlong)param_2 + 0xf9) = 0;
  auStack_58 = auVar1._0_16_;
  aauStack_48[0] = auStack_58;
  FUN_141249e50(param_2 + 0x22,auStack_58,aauStack_48);
  param_2[0x26] = -0x5f6cf44d5f6cf44e;
  *(undefined1 *)((longlong)param_2 + 0x139) = 0;
  auStack_58 = auVar1._0_16_;
  aauStack_48[0] = auStack_58;
  FUN_141249e50(param_2 + 0x2a,auStack_58,aauStack_48);
  param_2[0x2e] = -0x2db210d82db210d9;
  *(undefined1 *)((longlong)param_2 + 0x179) = 0;
  param_2[0x33] = 0x100000000;
  *(undefined1 (*) [16])(param_2 + 0x31) = auVar1._0_16_;
  (**(code **)(*param_2 + 0x90))(param_2);
  FUN_144ad3430(param_2);
  return param_2;
}

