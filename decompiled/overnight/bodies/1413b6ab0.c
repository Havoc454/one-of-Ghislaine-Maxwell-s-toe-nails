/* 1413b6ab0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1413b6ab0(undefined8 param_1,undefined1 (*param_2) [32])

{
  longlong unaff_GS_OFFSET;
  
  if (param_2 == (undefined1 (*) [32])0x0) {
    return;
  }
  *(undefined4 *)(param_2[2] + 0xc) = 0;
  *param_2 = ZEXT832(0);
  *(undefined1 (*) [32])(*param_2 + 0x14) = ZEXT832(0);
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  if (*(longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1448) == 0) {
    *(undefined4 *)(param_2[4] + 0x10) = 0;
  }
  return;
}

