/* 145bb4160 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_145bb4160(undefined8 param_1,undefined8 *param_2)

{
  longlong lVar1;
  longlong lVar2;
  longlong unaff_GS_OFFSET;
  
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *param_2 = &UNK_1463ff360;
  *(undefined1 (*) [32])(param_2 + 1) = ZEXT832(0);
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  lVar1 = **(longlong **)(unaff_GS_OFFSET + 0x58);
  lVar2 = *(longlong *)(lVar1 + 0x1448);
  if (lVar2 == 0) {
    *(undefined4 *)((longlong)param_2 + 0x24) = 0;
  }
  *(undefined4 *)(param_2 + 5) = 0;
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
    lVar2 = *(longlong *)(lVar1 + 0x1448);
  }
  if (lVar2 == 0) {
    *(undefined4 *)(param_2 + 5) = 0;
  }
  *(undefined1 *)((longlong)param_2 + 0x34) = 0;
  *(undefined8 *)((longlong)param_2 + 0x2c) = 0;
  param_2[7] = 0xbf80000000000000;
  return;
}

