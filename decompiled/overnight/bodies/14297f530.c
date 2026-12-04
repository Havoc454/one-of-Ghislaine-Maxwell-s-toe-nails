/* 14297f530 | Ghidra decompilation */

longlong * FUN_14297f530(undefined8 param_1,longlong *param_2)

{
  longlong *in_RAX;
  undefined1 auVar1 [64];
  undefined1 auStack_58 [16];
  undefined1 aauStack_48 [2] [16];
  
  if (param_2 == (longlong *)0x0) {
    return in_RAX;
  }
  FUN_1404b3be0();
  *param_2 = (longlong)&UNK_146306c50;
  InitObject_VTable_1466d0fd0_144ad1280(param_2 + 1);
  InitObject_VTable_1466d0fd0_144ad1280(param_2 + 9);
  auStack_58._12_4_ = 0;
  auStack_58._0_12_ = ZEXT812(0);
  auStack_58 = auStack_58 << 0x20;
  auVar1 = ZEXT1264(ZEXT812(0)) << 0x20;
  aauStack_48[0] = auStack_58;
  FUN_141249e50(param_2 + 2,auStack_58,aauStack_48);
  param_2[6] = -0x3165240231652403;
  *(undefined1 *)((longlong)param_2 + 0x39) = 0;
  auStack_58 = auVar1._0_16_;
  aauStack_48[0] = auStack_58;
  FUN_141249e50(param_2 + 10,auStack_58,aauStack_48);
  param_2[0xe] = -0x1595054515950546;
  *(undefined1 *)((longlong)param_2 + 0x79) = 0;
  (**(code **)(*param_2 + 0x90))(param_2);
  FUN_14297f600(param_2);
  return param_2;
}

