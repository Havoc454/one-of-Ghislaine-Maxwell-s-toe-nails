/* 142645620 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong FUN_142645620(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  longlong in_RAX;
  longlong lVar2;
  longlong unaff_GS_OFFSET;
  
  if (param_2 == 0) {
    return in_RAX;
  }
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  lVar1 = **(longlong **)(unaff_GS_OFFSET + 0x58);
  lVar2 = *(longlong *)(lVar1 + 0x1448);
  if (lVar2 == 0) {
    *(undefined4 *)(param_2 + 0x20) = 0;
  }
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
    lVar2 = *(longlong *)(lVar1 + 0x1448);
  }
  if (lVar2 == 0) {
    *(undefined4 *)(param_2 + 0x44) = 0;
  }
  *(undefined1 (*) [16])(param_2 + 0x48) = ZEXT816(0);
  return param_2;
}

