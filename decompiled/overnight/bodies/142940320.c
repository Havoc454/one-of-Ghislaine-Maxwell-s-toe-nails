/* 142940320 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 (*) [32] FUN_142940320(undefined8 param_1,undefined1 (*param_2) [32])

{
  undefined1 (*in_RAX) [32];
  longlong unaff_GS_OFFSET;
  
  if (param_2 == (undefined1 (*) [32])0x0) {
    return in_RAX;
  }
  *(undefined4 *)param_2[1] = 0;
  *param_2 = ZEXT832(0);
  *(undefined8 *)(param_2[1] + 4) = 0x3f800000bf800000;
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  if (*(longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1448) == 0) {
    *(undefined8 *)(param_2[1] + 0xc) = 0;
  }
  *(undefined8 *)(param_2[1] + 0x14) = 0xffffffffffffffff;
  *(undefined8 *)(param_2[1] + 0x1c) = 0xffffffff00000000;
  *(undefined4 *)(param_2[2] + 4) = 0xffffffff;
  return param_2;
}

