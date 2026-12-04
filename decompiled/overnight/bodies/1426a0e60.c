/* 1426a0e60 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_1426a0e60(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  longlong unaff_GS_OFFSET;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0xffffffff00000000;
  *(undefined8 *)((longlong)param_2 + 0xc) = 0xffffffff00000000;
  *(undefined4 *)((longlong)param_2 + 0x2c) = 0;
  *(undefined2 *)(param_2 + 6) = 0;
  *(undefined4 *)((longlong)param_2 + 0x1b) = 0;
  *(undefined8 *)((longlong)param_2 + 0x14) = 0;
  param_2[4] = 0;
  *(undefined1 *)(param_2 + 5) = 0;
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  if (*(longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1448) == 0) {
    *(undefined4 *)((longlong)param_2 + 0x34) = 0;
  }
  return param_2;
}

