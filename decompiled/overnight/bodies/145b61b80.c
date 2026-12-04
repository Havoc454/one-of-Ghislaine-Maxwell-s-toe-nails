/* 145b61b80 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_145b61b80(undefined8 param_1,undefined8 *param_2)

{
  uint uVar1;
  longlong unaff_GS_OFFSET;
  
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *param_2 = &UNK_14650a740;
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  uVar1 = 1;
  if (*(longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1448) != 0) {
    uVar1 = *(uint *)(param_2 + 1) | 1;
  }
  *(uint *)(param_2 + 1) = uVar1;
  *param_2 = &UNK_14650c8a0;
  param_2[2] = 0;
  *(undefined4 *)(param_2 + 3) = 0;
  param_2[4] = 0;
  *(undefined4 *)(param_2 + 5) = 0;
  param_2[6] = 0;
  *(undefined4 *)(param_2 + 7) = 0;
  return;
}

