/* 141a568f0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_141a568f0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  longlong unaff_GS_OFFSET;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_1415a3860();
  *param_2 = &UNK_1465298c0;
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  if (*(longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1448) == 0) {
    *(undefined4 *)(param_2 + 2) = 0;
  }
  *(undefined4 *)((longlong)param_2 + 0x14) = 0xbf800000;
  *(undefined4 *)(param_2 + 7) = 0;
  *(undefined1 (*) [16])(param_2 + 3) = ZEXT816(0);
  *(undefined1 (*) [16])((longlong)param_2 + 0x24) = ZEXT816(0);
  return param_2;
}

