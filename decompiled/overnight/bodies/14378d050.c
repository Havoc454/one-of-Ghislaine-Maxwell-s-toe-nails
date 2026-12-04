/* 14378d050 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_14378d050(undefined8 param_1,undefined4 *param_2)

{
  longlong *plVar1;
  longlong lVar2;
  undefined4 *in_RAX;
  longlong lVar3;
  longlong unaff_GS_OFFSET;
  
  if (param_2 == (undefined4 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0;
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  lVar2 = **(longlong **)(unaff_GS_OFFSET + 0x58);
  lVar3 = *(longlong *)(lVar2 + 0x1448);
  if (lVar3 == 0) {
    *param_2 = 0;
  }
  plVar1 = (longlong *)(lVar2 + 0x1448);
  param_2[1] = 0;
  *(undefined8 *)(param_2 + 2) = 0;
  *(undefined1 (*) [16])(param_2 + 8) = ZEXT816(0);
  param_2[0xc] = 0;
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
    lVar3 = *plVar1;
  }
  if (lVar3 == 0) {
    param_2[0xc] = 0;
  }
  param_2[0xd] = 0;
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
    lVar3 = *plVar1;
  }
  if (lVar3 == 0) {
    param_2[0xd] = 0;
  }
  return param_2;
}

