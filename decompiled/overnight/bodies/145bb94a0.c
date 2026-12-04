/* 145bb94a0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_145bb94a0(undefined8 param_1,undefined8 *param_2)

{
  longlong lVar1;
  undefined1 auVar2 [16];
  undefined8 *in_RAX;
  longlong lVar3;
  longlong unaff_GS_OFFSET;
  undefined1 auVar4 [64];
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  auVar2._12_4_ = 0;
  auVar2._0_12_ = ZEXT812(0);
  auVar4 = ZEXT1264(ZEXT812(0)) << 0x20;
  *(undefined4 *)(param_2 + 1) = 0;
  *(undefined1 (*) [16])(param_2 + 2) = auVar2 << 0x20;
  *param_2 = &UNK_1463e51a0;
  FUN_1457f9890(param_2 + 4);
  *(undefined4 *)(param_2 + 8) = 0;
  *(undefined1 (*) [16])(param_2 + 9) = auVar4._0_16_;
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  lVar1 = **(longlong **)(unaff_GS_OFFSET + 0x58);
  lVar3 = *(longlong *)(lVar1 + 0x1448);
  if (lVar3 == 0) {
    *(undefined4 *)(param_2 + 0xb) = 0;
  }
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
    lVar3 = *(longlong *)(lVar1 + 0x1448);
  }
  if (lVar3 == 0) {
    *(undefined4 *)((longlong)param_2 + 0x5c) = 0;
  }
  param_2[0xc] = 0x3f80000000000000;
  param_2[0xd] = 0;
  param_2[0xe] = 0xbf80000000000000;
  *(undefined4 *)(param_2 + 0xf) = 0;
  return param_2;
}

