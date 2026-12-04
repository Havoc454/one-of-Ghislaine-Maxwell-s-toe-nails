/* 14249fdd0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_14249fdd0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  longlong unaff_GS_OFFSET;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_140be9e70();
  *param_2 = &UNK_1461f6830;
  param_2[8] = 0;
  *(undefined4 *)((longlong)param_2 + 0x4c) = 0;
  param_2[10] = 0;
  *(undefined4 *)(param_2 + 0xd) = 0;
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  if (*(longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1448) == 0) {
    *(undefined4 *)(param_2 + 0xe) = 0;
  }
  FUN_14055fef0(param_2 + 0xf);
  *(undefined4 *)(param_2 + 0x11) = 0xfffcffff;
  *(undefined2 *)((longlong)param_2 + 0x8c) = 0;
  param_2[0x12] = 0;
  return param_2;
}

