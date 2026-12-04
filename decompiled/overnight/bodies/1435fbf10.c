/* 1435fbf10 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1435fbf10(undefined8 param_1,undefined8 *param_2)

{
  longlong *plVar1;
  longlong lVar2;
  longlong lVar3;
  longlong unaff_GS_OFFSET;
  
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *param_2 = 0xbf80000000000000;
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  lVar2 = **(longlong **)(unaff_GS_OFFSET + 0x58);
  lVar3 = *(longlong *)(lVar2 + 0x1448);
  if (lVar3 == 0) {
    *(undefined1 (*) [16])((longlong)param_2 + 0x14) = ZEXT816(0);
    *(undefined1 (*) [16])(param_2 + 1) = ZEXT816(0);
  }
  plVar1 = (longlong *)(lVar2 + 0x1448);
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
    lVar3 = *plVar1;
  }
  if (lVar3 == 0) {
    *(undefined1 (*) [16])(param_2 + 6) = ZEXT816(0);
    *(undefined1 (*) [16])((longlong)param_2 + 0x24) = ZEXT816(0);
  }
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
    lVar3 = *plVar1;
  }
  if (lVar3 == 0) {
    *(undefined4 *)(param_2 + 8) = 0;
  }
  return;
}

