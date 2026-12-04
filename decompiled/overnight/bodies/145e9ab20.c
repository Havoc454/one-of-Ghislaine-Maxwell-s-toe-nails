/* 145e9ab20 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_145e9ab20(undefined8 param_1,undefined8 *param_2)

{
  undefined1 auVar1 [16];
  undefined8 *in_RAX;
  longlong unaff_GS_OFFSET;
  undefined1 auVar2 [64];
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = &UNK_14671ce10;
  FUN_1406ed810(param_2 + 1);
  param_2[4] = &UNK_1467206e0;
  *(undefined4 *)(param_2 + 5) = 0;
  FUN_1406ed850(param_2 + 6);
  param_2[8] = 0;
  param_2[9] = 0x43340000c3340000;
  *(undefined1 (*) [16])(param_2 + 10) = ZEXT816(0);
  param_2[0xc] = &UNK_1467206e0;
  *(undefined4 *)(param_2 + 0xd) = 0;
  *(undefined4 *)(param_2 + 0xe) = 0;
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  if (*(longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1448) == 0) {
    *(undefined4 *)((longlong)param_2 + 0x74) = 0;
  }
  auVar1._12_4_ = 0;
  auVar1._0_12_ = ZEXT812(0);
  auVar2 = ZEXT1264(ZEXT812(0)) << 0x20;
  *(undefined4 *)(param_2 + 0xf) = 0;
  *(undefined1 (*) [16])(param_2 + 0x10) = auVar1 << 0x20;
  FUN_1406ed830(param_2 + 0x12);
  *(undefined1 *)(param_2 + 0x14) = 0;
  FUN_14055fef0((longlong)param_2 + 0xa4);
  FUN_1406ed870(param_2 + 0x16);
  param_2[0x19] = &UNK_14671d6d0;
  *(undefined1 (*) [16])(param_2 + 0x1a) = auVar2._0_16_;
  *(undefined4 *)(param_2 + 0x1c) = 0xbf800000;
  *(undefined4 *)((longlong)param_2 + 0xe4) = 0xbf800000;
  *(undefined4 *)(param_2 + 0x1d) = 0xbf800000;
  *(undefined4 *)((longlong)param_2 + 0xec) = 0xbf800000;
  param_2[0x1e] = 0xbf80000040a00000;
  *(undefined2 *)(param_2 + 0x1f) = 0;
  *(undefined4 *)((longlong)param_2 + 0xfc) = 0xbf800000;
  return param_2;
}

