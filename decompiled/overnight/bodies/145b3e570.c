/* 145b3e570 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_145b3e570(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  longlong unaff_GS_OFFSET;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_1419181c0();
  *param_2 = &UNK_1466910a0;
  *(undefined4 *)(param_2 + 7) = 0;
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  if (*(longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1448) == 0) {
    *(undefined4 *)((longlong)param_2 + 0x3c) = 0;
  }
  param_2[8] = 0;
  param_2[9] = 0x3ca9fb81ffffffff;
  return param_2;
}

