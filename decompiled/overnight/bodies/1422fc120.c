/* 1422fc120 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_1422fc120(undefined8 param_1,undefined8 *param_2)

{
  uint uVar1;
  undefined8 *in_RAX;
  longlong unaff_GS_OFFSET;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_14129d4a0();
  *param_2 = &UNK_1461a9ef0;
  param_2[1] = &UNK_1461a9f88;
  param_2[2] = &UNK_1461a9f98;
  param_2[3] = &UNK_1461a9fa8;
  param_2[4] = &UNK_1461a9fb8;
  param_2[5] = &UNK_1461a9fc8;
  *(undefined4 *)(param_2 + 0x10) = 0;
  param_2[8] = 0;
  param_2[9] = 0;
  *(undefined4 *)(param_2 + 10) = 0;
  param_2[0xc] = 0;
  param_2[0xd] = 0;
  *(undefined8 *)((longlong)param_2 + 0x6c) = 0;
  *(undefined8 *)((longlong)param_2 + 0x74) = 0;
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  uVar1 = 1;
  if (*(longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1448) != 0) {
    uVar1 = *(uint *)((longlong)param_2 + 0x84) | 1;
  }
  *(uint *)((longlong)param_2 + 0x84) = uVar1;
  return param_2;
}

