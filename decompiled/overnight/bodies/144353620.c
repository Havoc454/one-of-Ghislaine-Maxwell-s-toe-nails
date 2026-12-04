/* 144353620 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_144353620(undefined8 param_1,undefined8 *param_2)

{
  byte bVar1;
  longlong unaff_GS_OFFSET;
  
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *param_2 = &UNK_1465eb040;
  *(undefined1 (*) [16])(param_2 + 1) = ZEXT816(0);
  *(undefined1 (*) [16])((longlong)param_2 + 0x12) = ZEXT816(0);
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  bVar1 = 3;
  if (*(longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1448) != 0) {
    bVar1 = *(byte *)((longlong)param_2 + 0x25) | 3;
  }
  *(undefined2 *)((longlong)param_2 + 0x22) = 0x7f7f;
  *(undefined1 *)((longlong)param_2 + 0x24) = 0;
  *(byte *)((longlong)param_2 + 0x25) = bVar1;
  return;
}

