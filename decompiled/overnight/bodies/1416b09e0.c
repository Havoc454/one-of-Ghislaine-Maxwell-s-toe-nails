/* 1416b09e0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_1416b09e0(undefined8 param_1,undefined4 *param_2)

{
  undefined4 *in_RAX;
  longlong unaff_GS_OFFSET;
  
  if (param_2 == (undefined4 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0;
  InitializeGameStringFromBytes((GameString16 *)(param_2 + 2),(char *)0x0,0);
  param_2[6] = 0;
  *(undefined8 *)(param_2 + 8) = 0;
  param_2[10] = 0;
  *(undefined1 (*) [16])(param_2 + 0xc) = ZEXT816(0);
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  if (*(longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1448) == 0) {
    param_2[0x10] = 0;
  }
  *(undefined8 *)(param_2 + 0x18) = 0;
  param_2[0x1a] = 0;
  *(undefined1 (*) [16])(param_2 + 0x11) = ZEXT816(0);
  param_2[0x15] = 0;
  *(undefined1 *)(param_2 + 0x16) = 1;
  *(undefined8 *)(param_2 + 0x1c) = 0;
  param_2[0x1e] = 0;
  *(undefined8 *)(param_2 + 0x22) = 0;
  param_2[0x24] = 0;
  *(undefined1 *)(param_2 + 0x20) = 1;
  *(undefined1 (*) [16])(param_2 + 0x26) = ZEXT816(0);
  return param_2;
}

