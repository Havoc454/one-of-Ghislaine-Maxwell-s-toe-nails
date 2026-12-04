/* 14146f340 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_14146f340(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  longlong unaff_GS_OFFSET;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0;
  *(undefined4 *)(param_2 + 1) = 0;
  *(undefined1 (*) [16])(param_2 + 2) = ZEXT816(0);
  *(undefined4 *)(param_2 + 4) = 0;
  param_2[5] = 0x3e800000000;
  param_2[6] = 0;
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  if (*(longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1448) == 0) {
    *(undefined4 *)(param_2 + 7) = 0;
  }
  *(undefined8 *)((longlong)param_2 + 0x3c) = 0x3f80000000000000;
  *(undefined8 *)((longlong)param_2 + 0x44) = 0x3f800000;
  *(undefined1 (*) [32])(param_2 + 10) = ZEXT832(0);
  *(undefined8 *)((longlong)param_2 + 0x6e) = 0;
  *(undefined4 *)(param_2 + 6) = 0x735956d;
  return param_2;
}

