/* 145b67480 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_145b67480(undefined8 param_1,undefined8 *param_2)

{
  longlong unaff_GS_OFFSET;
  
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *param_2 = &UNK_1465c9200;
  *(undefined2 *)(param_2 + 1) = 1;
  *(undefined8 *)((longlong)param_2 + 0xc) = 0x3fc0000040a00000;
  *(undefined4 *)((longlong)param_2 + 0x14) = 0x3f800000;
  param_2[3] = 0;
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  if (*(longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1448) == 0) {
    *(undefined4 *)(param_2 + 4) = 0;
  }
  param_2[5] = 0;
  *(undefined4 *)(param_2 + 6) = 0;
  return;
}

