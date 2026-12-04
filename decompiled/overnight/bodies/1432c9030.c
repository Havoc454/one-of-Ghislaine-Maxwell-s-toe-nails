/* 1432c9030 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1432c9030(undefined8 param_1,undefined4 *param_2)

{
  longlong unaff_GS_OFFSET;
  
  if (param_2 == (undefined4 *)0x0) {
    return;
  }
  *param_2 = 0;
  *(undefined2 *)(param_2 + 1) = 0xffff;
  *(undefined4 *)((longlong)param_2 + 6) = 0xff0000;
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  if (*(longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1448) == 0) {
    param_2[3] = 0;
  }
  param_2[8] = 0;
  *(undefined1 (*) [16])(param_2 + 4) = ZEXT816(0);
  return;
}

