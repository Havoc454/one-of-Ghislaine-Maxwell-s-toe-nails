/* 1424a3280 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1424a3280(undefined8 param_1,undefined1 (*param_2) [16])

{
  undefined1 auVar1 [16];
  longlong unaff_GS_OFFSET;
  
  if (param_2 == (undefined1 (*) [16])0x0) {
    return;
  }
  auVar1 = ZEXT816(0);
  *(undefined1 (*) [16])(*param_2 + 10) = auVar1;
  *param_2 = auVar1;
  *(undefined4 *)(param_2[1] + 0xc) = 0xffffffff;
  param_2[2] = auVar1;
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  if (*(longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1448) == 0) {
    *(undefined4 *)param_2[3] = 0;
  }
  param_2[5][0] = 0;
  param_2[4] = ZEXT816(0);
  return;
}

