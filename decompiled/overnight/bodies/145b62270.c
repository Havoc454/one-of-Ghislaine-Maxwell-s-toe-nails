/* 145b62270 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_145b62270(undefined8 param_1,undefined8 *param_2)

{
  longlong unaff_GS_OFFSET;
  undefined1 auVar1 [32];
  
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *(undefined4 *)(param_2 + 1) = 0;
  *param_2 = &UNK_14647bf50;
  *(undefined4 *)(param_2 + 2) = 0;
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  if (*(longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1448) == 0) {
    auVar1 = ZEXT1232(ZEXT812(0)) << 0x20;
    *(undefined1 (*) [32])(param_2 + 0x10) = auVar1;
    *(undefined1 (*) [32])((longlong)param_2 + 0x74) = auVar1;
    auVar1 = ZEXT1232(ZEXT812(0)) << 0x20;
    *(undefined1 (*) [32])((longlong)param_2 + 0x54) = auVar1;
    *(undefined1 (*) [32])((longlong)param_2 + 0x34) = auVar1;
    *(undefined1 (*) [32])((longlong)param_2 + 0x14) = auVar1;
  }
  *(undefined1 *)(param_2 + 0x14) = 1;
  return;
}

