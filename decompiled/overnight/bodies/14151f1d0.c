/* 14151f1d0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong FUN_14151f1d0(undefined8 param_1,longlong param_2)

{
  longlong in_RAX;
  longlong unaff_GS_OFFSET;
  
  if (param_2 == 0) {
    return in_RAX;
  }
  FUN_14151f240();
  *(undefined4 *)(param_2 + 0x18) = 0x3f800000;
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  if (*(longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1448) == 0) {
    *(undefined4 *)(param_2 + 0x1c) = 0;
  }
  return param_2;
}

