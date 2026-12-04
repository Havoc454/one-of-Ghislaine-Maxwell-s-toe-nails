/* 145d6f490 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_145d6f490(undefined8 param_1,undefined8 *param_2)

{
  longlong lVar1;
  longlong lVar2;
  longlong unaff_GS_OFFSET;
  
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *param_2 = &UNK_1465d8f10;
  param_2[1] = 0;
  param_2[2] = &UNK_1465d8f90;
  *(undefined4 *)(param_2 + 3) = 0;
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  lVar1 = **(longlong **)(unaff_GS_OFFSET + 0x58);
  lVar2 = *(longlong *)(lVar1 + 0x1448);
  if (lVar2 == 0) {
    *(undefined4 *)((longlong)param_2 + 0x1c) = 0;
  }
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
    lVar2 = *(longlong *)(lVar1 + 0x1448);
  }
  if (lVar2 == 0) {
    *(undefined4 *)(param_2 + 4) = 0;
  }
  *(undefined1 (*) [32])(param_2 + 5) = ZEXT832(0);
  *param_2 = &UNK_14647cc90;
  *(undefined1 *)(param_2 + 9) = 1;
  param_2[0xc] = 0;
  *(undefined1 (*) [16])(param_2 + 10) = ZEXT816(0);
  return;
}

