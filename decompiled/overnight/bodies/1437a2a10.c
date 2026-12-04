/* 1437a2a10 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1437a2a10(undefined8 param_1,undefined1 (*param_2) [32])

{
  longlong unaff_GS_OFFSET;
  
  if (param_2 == (undefined1 (*) [32])0x0) {
    return;
  }
  *(undefined4 *)param_2[1] = 0;
  *param_2 = ZEXT832(0);
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  if (*(longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1448) == 0) {
    *(undefined4 *)(param_2[1] + 4) = 0;
  }
  *(undefined8 *)(param_2[1] + 8) = 0xd0000000d;
  *(undefined8 *)(param_2[1] + 0x10) = 0xf;
  *(undefined4 *)(param_2[1] + 0x18) = 0;
  return;
}

