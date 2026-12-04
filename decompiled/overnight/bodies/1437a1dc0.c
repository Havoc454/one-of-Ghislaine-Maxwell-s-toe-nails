/* 1437a1dc0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1437a1dc0(undefined8 param_1,undefined8 *param_2)

{
  longlong unaff_GS_OFFSET;
  
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *param_2 = &UNK_14650a560;
  *(undefined4 *)((longlong)param_2 + 0x2c) = 0;
  *(undefined1 (*) [32])((longlong)param_2 + 0xc) = ZEXT832(0);
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  if (*(longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1448) == 0) {
    *(undefined4 *)(param_2 + 6) = 0;
  }
  *(undefined8 *)((longlong)param_2 + 0x34) = 0xd0000000d;
  *(undefined8 *)((longlong)param_2 + 0x3c) = 0xf;
  *(undefined4 *)((longlong)param_2 + 0x44) = 0;
  return;
}

