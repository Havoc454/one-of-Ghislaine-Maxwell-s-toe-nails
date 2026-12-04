/* 14100ac70 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 (*) [32] FUN_14100ac70(undefined8 param_1,undefined1 (*param_2) [32])

{
  longlong *plVar1;
  longlong lVar2;
  undefined1 (*in_RAX) [32];
  longlong lVar3;
  longlong unaff_GS_OFFSET;
  undefined1 auVar4 [32];
  
  if (param_2 == (undefined1 (*) [32])0x0) {
    return in_RAX;
  }
  auVar4 = ZEXT1232(ZEXT812(0)) << 0x20;
  *(undefined1 (*) [32])(param_2[3] + 0x18) = auVar4;
  param_2[3] = auVar4;
  auVar4 = ZEXT1232(ZEXT812(0)) << 0x20;
  param_2[2] = auVar4;
  param_2[1] = auVar4;
  *param_2 = auVar4;
  FUN_14100ae10(param_2[4] + 0x18);
  *(undefined8 *)param_2[7] = 0;
  *(undefined8 *)param_2[6] = 0;
  *(undefined8 *)(param_2[6] + 8) = 0;
  *(undefined8 *)(param_2[6] + 0x10) = 0;
  *(undefined8 *)(param_2[6] + 0x18) = 0;
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  lVar2 = **(longlong **)(unaff_GS_OFFSET + 0x58);
  lVar3 = *(longlong *)(lVar2 + 0x1448);
  if (lVar3 == 0) {
    *(undefined4 *)(param_2[7] + 8) = 0;
  }
  plVar1 = (longlong *)(lVar2 + 0x1448);
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
    lVar3 = *plVar1;
  }
  if (lVar3 == 0) {
    *(undefined4 *)(param_2[7] + 0xc) = 0;
  }
  *(undefined2 *)(param_2[7] + 0x10) = 0x100;
  param_2[7][0x12] = 0;
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
    lVar3 = *plVar1;
  }
  if (lVar3 == 0) {
    *(undefined4 *)(param_2[7] + 0x14) = 0;
  }
  *(undefined4 *)(param_2[8] + 0x18) = 0;
  *(undefined1 (*) [32])(param_2[7] + 0x18) = ZEXT832(0);
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
    lVar3 = *plVar1;
  }
  if (lVar3 == 0) {
    *(undefined4 *)(param_2[8] + 0x1c) = 0;
  }
  return param_2;
}

