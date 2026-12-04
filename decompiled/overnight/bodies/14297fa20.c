/* 14297fa20 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong * FUN_14297fa20(undefined8 param_1,longlong *param_2)

{
  longlong *in_RAX;
  longlong unaff_GS_OFFSET;
  undefined1 auVar1 [64];
  undefined1 auStack_58 [16];
  undefined1 aauStack_48 [2] [16];
  
  if (param_2 == (longlong *)0x0) {
    return in_RAX;
  }
  FUN_1404b3be0();
  *param_2 = (longlong)&UNK_1463069d0;
  InitObject_VTable_1466d0fd0_144ad1280(param_2 + 1);
  InitObject_VTable_1466d0fd0_144ad1280(param_2 + 9);
  InitObject_VTable_1466d0fd0_144ad1280(param_2 + 0x11);
  InitObject_VTable_1466d0fd0_144ad1280(param_2 + 0x19);
  InitObject_VTable_1466d0fd0_144ad1280(param_2 + 0x21);
  InitObject_VTable_1466d0fd0_144ad1280(param_2 + 0x29);
  InitObject_VTable_1466d0fd0_144ad1280(param_2 + 0x31);
  InitObject_VTable_1466d0fd0_144ad1280(param_2 + 0x39);
  InitObject_VTable_1466d0fd0_144ad1280(param_2 + 0x41);
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  if (*(longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1448) == 0) {
    *(undefined4 *)((longlong)param_2 + 0x264) = 0;
  }
  auStack_58._12_4_ = 0;
  auStack_58._0_12_ = ZEXT812(0);
  auStack_58 = auStack_58 << 0x20;
  auVar1 = ZEXT1264(ZEXT812(0)) << 0x20;
  aauStack_48[0] = auStack_58;
  FUN_141249e50(param_2 + 2,auStack_58,aauStack_48);
  param_2[6] = -0x257366592573665a;
  *(undefined1 *)((longlong)param_2 + 0x39) = 0;
  auStack_58 = auVar1._0_16_;
  aauStack_48[0] = auStack_58;
  FUN_141249e50(param_2 + 10,auStack_58,aauStack_48);
  param_2[0xe] = 0x12bbe65e12bbe65e;
  *(undefined1 *)((longlong)param_2 + 0x79) = 0;
  auStack_58 = auVar1._0_16_;
  aauStack_48[0] = auStack_58;
  FUN_141249e50(param_2 + 0x12,auStack_58,aauStack_48);
  param_2[0x16] = -0x10aff59d10aff59e;
  *(undefined1 *)((longlong)param_2 + 0xb9) = 0;
  auStack_58 = auVar1._0_16_;
  aauStack_48[0] = auStack_58;
  FUN_141249e50(param_2 + 0x1a,auStack_58,aauStack_48);
  param_2[0x1e] = 0x7599018675990186;
  *(undefined1 *)((longlong)param_2 + 0xf9) = 0;
  auStack_58 = auVar1._0_16_;
  aauStack_48[0] = auStack_58;
  FUN_141249e50(param_2 + 0x22,auStack_58,aauStack_48);
  param_2[0x26] = -0x1c9b2a4d1c9b2a4e;
  *(undefined1 *)((longlong)param_2 + 0x139) = 0;
  auStack_58 = auVar1._0_16_;
  aauStack_48[0] = auStack_58;
  FUN_141249e50(param_2 + 0x2a,auStack_58,aauStack_48);
  param_2[0x2e] = -0x7a9e77907a9e77a;
  *(undefined1 *)((longlong)param_2 + 0x179) = 0;
  auStack_58 = auVar1._0_16_;
  aauStack_48[0] = auStack_58;
  FUN_141249e50(param_2 + 0x32,auStack_58,aauStack_48);
  param_2[0x36] = -0x1d3b9b591d3b9b5a;
  *(undefined1 *)((longlong)param_2 + 0x1b9) = 0;
  auStack_58 = auVar1._0_16_;
  aauStack_48[0] = auStack_58;
  FUN_141249e50(param_2 + 0x3a,auStack_58,aauStack_48);
  param_2[0x3e] = -0x3ca550643ca55065;
  *(undefined1 *)((longlong)param_2 + 0x1f9) = 0;
  auStack_58 = auVar1._0_16_;
  aauStack_48[0] = auStack_58;
  FUN_141249e50(param_2 + 0x42,auStack_58,aauStack_48);
  param_2[0x46] = -0x46bef6d946bef6da;
  *(undefined1 *)((longlong)param_2 + 0x239) = 0;
  (**(code **)(*param_2 + 0x90))(param_2);
  FUN_14297fd30(param_2);
  return param_2;
}

