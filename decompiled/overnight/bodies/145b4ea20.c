/* 145b4ea20 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_145b4ea20(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  longlong unaff_GS_OFFSET;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_14668cc10_141918180();
  *param_2 = &UNK_1466914b0;
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  if (*(longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1448) == 0) {
    *(undefined4 *)(param_2 + 0xd) = 0;
  }
  InitObject_VTable_14671ca30_141918150(param_2 + 0xe);
  *(undefined1 *)(param_2 + 0x13) = 0;
  *(undefined4 *)((longlong)param_2 + 0x9c) = 0;
  return param_2;
}

