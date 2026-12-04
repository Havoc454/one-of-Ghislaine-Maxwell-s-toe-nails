/* 1437a1f70 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1437a1f70(undefined8 param_1,longlong param_2)

{
  longlong unaff_GS_OFFSET;
  
  if (param_2 == 0) {
    return;
  }
  *(undefined4 *)(param_2 + 0x24) = 0;
  *(undefined1 (*) [32])(param_2 + 4) = ZEXT832(0);
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  if (*(longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1448) == 0) {
    *(undefined4 *)(param_2 + 0x28) = 0;
  }
  *(undefined8 *)(param_2 + 0x2c) = 0xd0000000d;
  *(undefined8 *)(param_2 + 0x34) = 0xf;
  *(undefined4 *)(param_2 + 0x3c) = 0;
  return;
}

