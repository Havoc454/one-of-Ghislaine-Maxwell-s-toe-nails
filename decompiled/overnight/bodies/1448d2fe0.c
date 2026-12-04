/* 1448d2fe0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_1448d2fe0(undefined8 param_1,undefined8 *param_2)

{
  longlong *plVar1;
  longlong lVar2;
  undefined8 *in_RAX;
  longlong lVar3;
  longlong unaff_GS_OFFSET;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_1419181c0();
  *param_2 = &UNK_14668d7e0;
  *(undefined4 *)(param_2 + 7) = 0;
  param_2[8] = 0x3f800000;
  param_2[9] = 0x3f80000000000000;
  param_2[10] = 0x3f80000000000000;
  param_2[0xb] = 0;
  param_2[0xc] = 0;
  param_2[0xd] = 0x3f800000;
  *(undefined1 (*) [32])(param_2 + 0xe) = ZEXT832(0);
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  lVar2 = **(longlong **)(unaff_GS_OFFSET + 0x58);
  lVar3 = *(longlong *)(lVar2 + 0x1448);
  if (lVar3 == 0) {
    *(undefined4 *)(param_2 + 0x12) = 0;
  }
  plVar1 = (longlong *)(lVar2 + 0x1448);
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
    lVar3 = *plVar1;
  }
  if (lVar3 == 0) {
    *(undefined4 *)((longlong)param_2 + 0x94) = 0;
  }
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
    lVar3 = *plVar1;
  }
  if (lVar3 == 0) {
    param_2[0x13] = 0;
  }
  *(undefined4 *)(param_2 + 0x16) = 0;
  *(undefined1 (*) [16])(param_2 + 0x14) = ZEXT816(0);
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
    lVar3 = *plVar1;
  }
  if (lVar3 == 0) {
    *(undefined4 *)((longlong)param_2 + 0xb4) = 0;
  }
  *(undefined4 *)(param_2 + 0x1a) = 0;
  *(undefined1 (*) [16])(param_2 + 0x18) = ZEXT816(0);
  return param_2;
}

