/* 142cbb600 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_142cbb600(undefined8 param_1,undefined8 *param_2)

{
  longlong unaff_GS_OFFSET;
  
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *param_2 = &UNK_146351ce0;
  *(undefined4 *)(param_2 + 1) = 0;
  param_2[2] = 0;
  *(undefined4 *)(param_2 + 3) = 0;
  param_2[7] = 0;
  *(undefined4 *)(param_2 + 8) = 0;
  *(undefined1 (*) [16])((longlong)param_2 + 0x24) = ZEXT816(0);
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  if (*(longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1448) == 0) {
    *(undefined4 *)(param_2 + 9) = 0;
  }
  return;
}

