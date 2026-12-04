/* 145b34240 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_145b34240(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  longlong unaff_GS_OFFSET;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_145b342d0();
  *param_2 = &UNK_146691a98;
  *(undefined4 *)(param_2 + 0xf) = 0x3f800000;
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  if (*(longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1448) == 0) {
    *(undefined8 *)((longlong)param_2 + 0x7c) = 0;
    *(undefined4 *)((longlong)param_2 + 0x84) = 0;
  }
  return param_2;
}

