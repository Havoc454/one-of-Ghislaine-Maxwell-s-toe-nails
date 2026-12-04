/* 142057ba0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong FUN_142057ba0(undefined8 param_1,longlong param_2)

{
  longlong in_RAX;
  longlong unaff_GS_OFFSET;
  
  if (param_2 == 0) {
    return in_RAX;
  }
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  if (*(longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1448) == 0) {
    *(undefined8 *)(param_2 + 0x17c) = 0;
  }
  *(undefined1 (*) [16])(param_2 + 0x184) = ZEXT816(0);
  FUN_140c29f00(param_2);
  return param_2;
}

