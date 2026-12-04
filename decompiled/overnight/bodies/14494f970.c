/* 14494f970 | Ghidra decompilation */

/* WARNING: Removing unreachable block (ram,0x000141623db4) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong FUN_14494f970(undefined8 param_1,longlong param_2)

{
  longlong in_RAX;
  longlong unaff_GS_OFFSET;
  
  if (param_2 == 0) {
    return in_RAX;
  }
  *(undefined8 *)(param_2 + 0x50) = 0;
  *(undefined1 (*) [32])(param_2 + 0x30) = ZEXT832(0);
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  if (*(longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1448) == 0) {
    *(undefined4 *)(param_2 + 0xf4) = 0;
  }
  return param_2 + 0x20;
}

