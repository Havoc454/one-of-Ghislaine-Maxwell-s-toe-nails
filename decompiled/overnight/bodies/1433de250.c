/* 1433de250 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1433de250(undefined8 param_1,undefined8 *param_2)

{
  longlong unaff_GS_OFFSET;
  
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *param_2 = 0;
  param_2[1] = 0xa7548a200000000;
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  if (*(longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1448) == 0) {
    *(undefined1 (*) [32])(param_2 + 2) = ZEXT832(0);
  }
  *(undefined1 (*) [32])(param_2 + 6) = ZEXT832(0);
  return;
}

