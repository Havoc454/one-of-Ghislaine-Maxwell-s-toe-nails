/* 14249f620 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_14249f620(undefined8 param_1,undefined4 *param_2)

{
  longlong lVar1;
  undefined1 auVar2 [16];
  longlong lVar3;
  longlong unaff_GS_OFFSET;
  
  if (param_2 == (undefined4 *)0x0) {
    return;
  }
  auVar2 = ZEXT816(0);
  *param_2 = 0;
  *(undefined1 (*) [16])(param_2 + 2) = auVar2;
  *(undefined8 *)((longlong)param_2 + 0x15) = 0;
  *(undefined1 (*) [16])(param_2 + 8) = auVar2;
  *(undefined4 *)((longlong)param_2 + 0x2f) = 0;
  *(undefined1 (*) [16])(param_2 + 0xe) = auVar2;
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  lVar1 = **(longlong **)(unaff_GS_OFFSET + 0x58);
  lVar3 = *(longlong *)(lVar1 + 0x1448);
  if (lVar3 == 0) {
    param_2[0x12] = 0;
  }
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
    lVar3 = *(longlong *)(lVar1 + 0x1448);
  }
  if (lVar3 == 0) {
    param_2[0x13] = 0;
  }
  *(undefined1 (*) [32])(param_2 + 0x14) = ZEXT832(0);
  return;
}

