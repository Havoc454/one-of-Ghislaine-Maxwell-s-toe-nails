/* 145f35b70 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_1451dcf50(undefined8 param_1,undefined8 param_2)

{
  undefined1 *puVar1;
  longlong *plVar2;
  longlong unaff_GS_OFFSET;
  
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  plVar2 = *(longlong **)(unaff_GS_OFFSET + 0x58);
  puVar1 = (undefined1 *)(*plVar2 + 0x1384);
  *puVar1 = 1;
  FUN_140322b60(param_1,param_2);
  if (*(char *)(plVar2[__tls_index] + 8) == '\0') {
    FUN_1455db994();
  }
  *puVar1 = 0;
  return;
}

