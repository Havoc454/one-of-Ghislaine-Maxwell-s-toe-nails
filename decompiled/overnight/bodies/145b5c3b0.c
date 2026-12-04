/* 145b5c3b0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_145b5c3b0(undefined8 param_1,undefined8 *param_2)

{
  longlong unaff_GS_OFFSET;
  
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *param_2 = &UNK_14668ed20;
  *(undefined4 *)(param_2 + 1) = 0;
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  if (*(longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1448) == 0) {
    *(undefined4 *)((longlong)param_2 + 0xc) = 0;
  }
  param_2[2] = 0;
  param_2[3] = &UNK_146720420;
  *(undefined4 *)(param_2 + 4) = 0;
  param_2[5] = &UNK_146720420;
  *(undefined4 *)(param_2 + 6) = 0;
  param_2[7] = 0;
  return;
}

