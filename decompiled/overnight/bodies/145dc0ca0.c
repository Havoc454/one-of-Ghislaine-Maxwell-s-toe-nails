/* 145dc0ca0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_145dc0ca0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  longlong unaff_GS_OFFSET;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = &UNK_14655baa0;
  FUN_14086c960();
  param_2[10] = 0;
  *(undefined4 *)(param_2 + 0xb) = 0;
  param_2[0xc] = 0;
  param_2[0xd] = 0;
  *(undefined4 *)(param_2 + 0xe) = 0;
  *(undefined8 *)((longlong)param_2 + 0x74) = 0x3f80000041200000;
  *(undefined8 *)((longlong)param_2 + 0x7c) = 0x3f800000bf800000;
  *(undefined8 *)((longlong)param_2 + 0x84) = 0x101010000000bb8;
  *(undefined1 *)((longlong)param_2 + 0x8c) = 0;
  param_2[0x12] = 0x4396000000000000;
  *(undefined4 *)(param_2 + 0x13) = 1;
  *(undefined8 *)((longlong)param_2 + 0x9c) = 0x40a000003f800000;
  *(undefined8 *)((longlong)param_2 + 0xa4) = 0xffffffff00000000;
  *(undefined4 *)((longlong)param_2 + 0xac) = 0xbf800000;
  param_2[0x16] = 0;
  *(undefined4 *)(param_2 + 0x17) = 0;
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  if (*(longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1448) == 0) {
    *(undefined4 *)(param_2 + 0x18) = 0;
  }
  return param_2 + 1;
}

