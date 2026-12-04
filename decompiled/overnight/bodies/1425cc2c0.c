/* 1425cc2c0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1425cc2c0(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  longlong lVar2;
  longlong unaff_GS_OFFSET;
  
  if (param_2 == 0) {
    return;
  }
  *(undefined4 *)(param_2 + 4) = 0;
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  lVar1 = **(longlong **)(unaff_GS_OFFSET + 0x58);
  lVar2 = *(longlong *)(lVar1 + 0x1448);
  if (lVar2 == 0) {
    *(undefined4 *)(param_2 + 8) = 0;
  }
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
    lVar2 = *(longlong *)(lVar1 + 0x1448);
  }
  if (lVar2 == 0) {
    *(undefined4 *)(param_2 + 0x10) = 0;
  }
  *(undefined1 *)(param_2 + 0x95) = 0;
  *(undefined4 *)(param_2 + 0x8c) = 0;
  *(undefined1 (*) [32])(param_2 + 0x6c) = ZEXT832(0);
  *(undefined1 (*) [32])(param_2 + 0xa0) = ZEXT832(0);
  *(undefined1 (*) [16])(param_2 + 200) = ZEXT816(0);
  *(undefined8 *)(param_2 + 0xd8) = 0xfffffff0fffffff;
  return;
}

