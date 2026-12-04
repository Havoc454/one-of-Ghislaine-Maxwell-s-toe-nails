/* 1430ec480 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1430ec480(undefined8 param_1,undefined1 (*param_2) [16])

{
  longlong unaff_GS_OFFSET;
  
  if (param_2 == (undefined1 (*) [16])0x0) {
    return;
  }
  *param_2 = ZEXT816(0);
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  if (*(longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1448) == 0) {
    *(undefined4 *)param_2[1] = 0;
  }
  param_2[1][4] = 0;
  *(undefined4 *)(param_2[1] + 8) = 0;
  *(undefined2 *)(param_2[1] + 0xc) = 0;
  return;
}

