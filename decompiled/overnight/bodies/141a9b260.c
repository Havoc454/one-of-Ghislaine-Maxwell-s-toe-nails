/* 141a9b260 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_141a9b260(undefined8 param_1,undefined8 *param_2)

{
  longlong unaff_GS_OFFSET;
  undefined1 auVar1 [32];
  
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *param_2 = 0;
  param_2[1] = 0x100000000;
  *(undefined4 *)(param_2 + 2) = 0xbf800000;
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  if (*(longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1448) == 0) {
    *(undefined1 (*) [16])(param_2 + 4) = ZEXT816(0);
    *(undefined1 (*) [16])((longlong)param_2 + 0x14) = ZEXT816(0);
  }
  auVar1 = ZEXT1232(ZEXT812(0)) << 0x20;
  *(undefined1 (*) [32])(param_2 + 0xd) = auVar1;
  *(undefined1 (*) [32])(param_2 + 10) = auVar1;
  *(undefined1 (*) [32])(param_2 + 6) = ZEXT1232(ZEXT812(0)) << 0x20;
  return;
}

