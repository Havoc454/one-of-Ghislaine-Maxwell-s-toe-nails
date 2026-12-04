/* 143761930 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_143761930(undefined8 param_1,undefined4 *param_2)

{
  longlong lVar1;
  undefined4 *in_RAX;
  longlong unaff_GS_OFFSET;
  
  if (param_2 == (undefined4 *)0x0) {
    return in_RAX;
  }
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  lVar1 = **(longlong **)(unaff_GS_OFFSET + 0x58);
  if (*(longlong *)(lVar1 + 0x1448) == 0) {
    *param_2 = 0;
  }
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  if (*(longlong *)(lVar1 + 0x1448) == 0) {
    param_2[1] = 0;
  }
  return param_2;
}

