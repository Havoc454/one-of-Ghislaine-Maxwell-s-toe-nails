/* 14379d870 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_14379d870(undefined8 param_1,undefined8 *param_2)

{
  longlong *plVar1;
  longlong lVar2;
  undefined8 *in_RAX;
  longlong lVar3;
  uint uVar4;
  longlong unaff_GS_OFFSET;
  undefined1 auVar5 [32];
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = &UNK_14650a740;
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  plVar1 = *(longlong **)(unaff_GS_OFFSET + 0x58);
  lVar2 = *plVar1;
  lVar3 = *(longlong *)(lVar2 + 0x1448);
  uVar4 = 1;
  if (lVar3 != 0) {
    uVar4 = *(uint *)(param_2 + 1) | 1;
  }
  *(uint *)(param_2 + 1) = uVar4;
  *param_2 = &UNK_14650ad90;
  if (*(char *)(plVar1[__tls_index] + 8) == '\0') {
    FUN_1455db994();
    lVar3 = *(longlong *)(lVar2 + 0x1448);
  }
  if (lVar3 == 0) {
    auVar5 = ZEXT1232(ZEXT812(0)) << 0x20;
    *(undefined1 (*) [32])((longlong)param_2 + 0x7c) = auVar5;
    *(undefined1 (*) [32])(param_2 + 0xe) = auVar5;
    auVar5 = ZEXT1232(ZEXT812(0)) << 0x20;
    *(undefined1 (*) [32])(param_2 + 10) = auVar5;
    *(undefined1 (*) [32])(param_2 + 6) = auVar5;
    *(undefined1 (*) [32])(param_2 + 2) = auVar5;
  }
  return param_2;
}

