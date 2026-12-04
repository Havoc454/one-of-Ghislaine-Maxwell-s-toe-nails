/* 144ad3620 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong * FUN_144ad3620(undefined8 param_1,longlong *param_2)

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
  *param_2 = (longlong)&UNK_1466d1d50;
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  if (*(longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1448) == 0) {
    *(undefined2 *)(param_2 + 1) = 0;
  }
  InitObject_VTable_1466d0fd0_144ad1280(param_2 + 5);
  InitObject_VTable_1466d0fd0_144ad1280(param_2 + 0xd);
  auStack_58._12_4_ = 0;
  auStack_58._0_12_ = ZEXT812(0);
  auStack_58 = auStack_58 << 0x20;
  auVar1 = ZEXT1264(ZEXT812(0)) << 0x20;
  aauStack_48[0] = auStack_58;
  FUN_141249e50(param_2 + 6,auStack_58,aauStack_48);
  param_2[10] = 0x61532d4761532d47;
  *(undefined1 *)((longlong)param_2 + 0x59) = 0;
  auStack_58 = auVar1._0_16_;
  aauStack_48[0] = auStack_58;
  FUN_141249e50(param_2 + 0xe,auStack_58,aauStack_48);
  param_2[0x12] = 0x686f965f686f965f;
  *(undefined1 *)((longlong)param_2 + 0x99) = 0;
  (**(code **)(*param_2 + 0x90))(param_2);
  FUN_144ad3740(param_2);
  return param_2;
}

