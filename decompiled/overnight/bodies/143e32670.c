/* 143e32670 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_143e32670(undefined8 param_1,undefined4 *param_2)

{
  undefined4 *in_RAX;
  longlong unaff_GS_OFFSET;
  
  if (param_2 == (undefined4 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0;
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  if (*(longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1448) == 0) {
    param_2[1] = 0;
  }
  *(undefined8 *)(param_2 + 2) = 0xbc23d70a41f00000;
  *(undefined8 *)(param_2 + 4) = 0xbc23d70abc23d70a;
  param_2[6] = 0xbc23d70a;
  *(undefined8 *)(param_2 + 0xb) = 0;
  *(undefined1 (*) [16])(param_2 + 7) = ZEXT816(0);
  *param_2 = 0xe4df46d5;
  return param_2;
}

