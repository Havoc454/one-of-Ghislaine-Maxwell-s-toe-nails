/* 145b62310 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_145b62310(undefined8 param_1,undefined8 *param_2)

{
  longlong unaff_GS_OFFSET;
  
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *param_2 = &UNK_14650a5c0;
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 0xffffffff;
  *(undefined2 *)(param_2 + 5) = 0;
  *(undefined1 (*) [16])((longlong)param_2 + 0x14) = ZEXT816(0);
  *(undefined1 (*) [16])((longlong)param_2 + 0x2c) = SUB6416(ZEXT464(0xffffffff),0);
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  if (*(longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1448) == 0) {
    *(undefined4 *)((longlong)param_2 + 0x3c) = 0;
  }
  return;
}

