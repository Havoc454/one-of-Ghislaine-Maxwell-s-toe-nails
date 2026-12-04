/* 141031d20 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_141031d20(undefined8 param_1,undefined1 (*param_2) [32])

{
  longlong unaff_GS_OFFSET;
  
  if (param_2 == (undefined1 (*) [32])0x0) {
    return;
  }
  *(undefined1 (*) [32])(*param_2 + 0xc) = ZEXT832(0);
  *param_2 = ZEXT832(0);
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  if (*(longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1448) == 0) {
    *(undefined4 *)(param_2[1] + 0xc) = 0;
  }
  *(undefined1 (*) [16])(param_2[1] + 0x10) = ZEXT816(0);
  return;
}

