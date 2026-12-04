/* 141207cd0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_141207cd0(undefined8 param_1,undefined1 (*param_2) [32])

{
  longlong *plVar1;
  longlong lVar2;
  longlong lVar3;
  longlong unaff_GS_OFFSET;
  
  if (param_2 == (undefined1 (*) [32])0x0) {
    return;
  }
  param_2[1][0] = 0;
  *param_2 = ZEXT832(0);
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  lVar2 = **(longlong **)(unaff_GS_OFFSET + 0x58);
  lVar3 = *(longlong *)(lVar2 + 0x1448);
  if (lVar3 == 0) {
    *(undefined4 *)(param_2[1] + 4) = 0;
  }
  plVar1 = (longlong *)(lVar2 + 0x1448);
  *(undefined1 (*) [16])(param_2[1] + 0x10) = ZEXT816(0);
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
    lVar3 = *plVar1;
  }
  if (lVar3 == 0) {
    *(undefined8 *)param_2[2] = 0;
  }
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
    lVar3 = *plVar1;
  }
  if (lVar3 == 0) {
    *(undefined8 *)(param_2[2] + 8) = 0;
  }
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
    lVar3 = *plVar1;
  }
  if (lVar3 == 0) {
    *(undefined8 *)(param_2[2] + 0x10) = 0;
  }
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
    lVar3 = *plVar1;
  }
  if (lVar3 == 0) {
    *(undefined8 *)(param_2[2] + 0x18) = 0;
  }
  *(undefined4 *)(param_2[3] + 8) = 0;
  *(undefined8 *)param_2[3] = 0;
  *(undefined1 (*) [16])(param_2[3] + 0x10) = ZEXT816(0);
  *(undefined1 (*) [16])(param_2[3] + 0x1c) = ZEXT816(0);
  *(undefined8 *)(param_2[6] + 0x10) = 0;
  *(undefined1 (*) [32])(param_2[4] + 0x10) = ZEXT832(0);
  *(undefined1 (*) [32])(param_2[5] + 0x10) = ZEXT832(0);
  return;
}

