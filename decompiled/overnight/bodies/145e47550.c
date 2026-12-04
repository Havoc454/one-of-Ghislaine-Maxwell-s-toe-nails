/* 145e47550 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_145e47550(undefined8 param_1,undefined8 *param_2)

{
  longlong unaff_GS_OFFSET;
  
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *(undefined4 *)(param_2 + 1) = 0xffff0041;
  *(undefined1 *)((longlong)param_2 + 0xc) = 1;
  param_2[4] = 0;
  *(undefined2 *)(param_2 + 5) = 0;
  *param_2 = &UNK_14661fab0;
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  if (*(longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1448) == 0) {
    *(undefined1 (*) [32])(param_2 + 6) = ZEXT832(0);
    *(undefined4 *)(param_2 + 10) = 0;
  }
  return;
}

