/* 145b3e0a0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_145b3e0a0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  longlong unaff_GS_OFFSET;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = &UNK_14655bb80;
  FUN_145b3e140(param_2 + 1);
  param_2[0x13] = 0;
  *(undefined4 *)(param_2 + 0x14) = 0;
  param_2[0x15] = 0;
  *(undefined4 *)(param_2 + 0x16) = 0;
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  if (*(longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1448) == 0) {
    *(undefined4 *)(param_2 + 0x17) = 0;
  }
  FUN_145a2fed0(param_2 + 0x18);
  return param_2;
}

