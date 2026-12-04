/* 145ba9560 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_145ba9560(undefined8 param_1,undefined8 *param_2)

{
  longlong lVar1;
  longlong lVar2;
  uint uVar3;
  longlong unaff_GS_OFFSET;
  
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *param_2 = &UNK_14650a740;
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  uVar3 = 1;
  lVar1 = **(longlong **)(unaff_GS_OFFSET + 0x58);
  lVar2 = *(longlong *)(lVar1 + 0x1448);
  if (lVar2 != 0) {
    uVar3 = *(uint *)(param_2 + 1) | 1;
  }
  *(uint *)(param_2 + 1) = uVar3;
  *param_2 = &UNK_14650ade0;
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
    lVar2 = *(longlong *)(lVar1 + 0x1448);
  }
  if (lVar2 == 0) {
    *(undefined1 (*) [16])(param_2 + 2) = ZEXT816(0);
    param_2[4] = 0;
  }
  return;
}

