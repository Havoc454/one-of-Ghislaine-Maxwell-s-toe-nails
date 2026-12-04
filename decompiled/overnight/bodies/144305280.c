/* 144305280 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_144305280(undefined8 param_1,undefined4 *param_2)

{
  undefined4 *in_RAX;
  longlong unaff_GS_OFFSET;
  
  if (param_2 == (undefined4 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0;
  *(undefined1 *)(param_2 + 1) = 0;
  param_2[2] = 0x36cd9e35;
  *(undefined1 *)(param_2 + 3) = 0;
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  if (*(longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1448) == 0) {
    param_2[4] = 0;
  }
  *param_2 = 0xe4df46d5;
  return param_2;
}

