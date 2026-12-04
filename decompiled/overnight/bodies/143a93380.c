/* 143a93380 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 (*) [16] FUN_143a93380(undefined8 param_1,undefined1 (*param_2) [16])

{
  longlong *plVar1;
  undefined1 (*in_RAX) [16];
  longlong lVar2;
  longlong unaff_GS_OFFSET;
  
  if (param_2 == (undefined1 (*) [16])0x0) {
    return in_RAX;
  }
  *param_2 = ZEXT816(0);
  *(undefined4 *)(param_2[3] + 8) = 0;
  plVar1 = (longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1448);
  if (*(char *)((*(longlong **)(unaff_GS_OFFSET + 0x58))[__tls_index] + 8) == '\0') {
    FUN_1455db994();
  }
  lVar2 = *plVar1;
  if (lVar2 == 0) {
    *(undefined4 *)(param_2[3] + 0xc) = 0;
  }
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
    lVar2 = *plVar1;
  }
  if (lVar2 == 0) {
    *(undefined4 *)(param_2[4] + 0xc) = 0;
  }
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
    lVar2 = *plVar1;
  }
  if (lVar2 == 0) {
    *(undefined4 *)(param_2[5] + 0xc) = 0;
  }
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
    lVar2 = *plVar1;
  }
  if (lVar2 == 0) {
    *(undefined4 *)(param_2[6] + 0xc) = 0;
  }
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
    lVar2 = *plVar1;
  }
  if (lVar2 == 0) {
    *(undefined4 *)(param_2[7] + 0xc) = 0;
  }
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
    lVar2 = *plVar1;
  }
  if (lVar2 == 0) {
    *(undefined4 *)(param_2[8] + 0xc) = 0;
  }
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
    lVar2 = *plVar1;
  }
  if (lVar2 == 0) {
    *(undefined4 *)(param_2[9] + 0xc) = 0;
  }
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
    lVar2 = *plVar1;
  }
  if (lVar2 == 0) {
    *(undefined4 *)(param_2[10] + 0xc) = 0;
  }
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
    lVar2 = *plVar1;
  }
  if (lVar2 == 0) {
    *(undefined4 *)(param_2[0xb] + 0xc) = 0;
  }
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
    lVar2 = *plVar1;
  }
  if (lVar2 == 0) {
    *(undefined4 *)(param_2[0xc] + 0xc) = 0;
  }
  *(undefined4 *)(param_2[0xd] + 0xc) = 0;
  return param_2;
}

