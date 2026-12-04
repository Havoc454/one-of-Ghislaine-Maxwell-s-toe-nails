/* 1433386a0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 (*) [16] FUN_1433386a0(undefined8 param_1,undefined1 (*param_2) [16])

{
  undefined1 (*in_RAX) [16];
  longlong unaff_GS_OFFSET;
  
  if (param_2 == (undefined1 (*) [16])0x0) {
    return in_RAX;
  }
  *(undefined8 *)param_2[1] = 0;
  *param_2 = ZEXT816(0);
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  if (*(longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1448) == 0) {
    *(undefined4 *)(param_2[1] + 8) = 0;
  }
  *(undefined8 *)param_2[4] = 0;
  *(undefined4 *)(param_2[4] + 8) = 0;
  *(undefined8 *)param_2[5] = 0;
  *(undefined4 *)(param_2[5] + 8) = 0;
  param_2[2] = ZEXT816(0);
  *(undefined1 (*) [16])(param_2[2] + 0xc) = ZEXT816(0);
  return param_2;
}

