/* 142ae4190 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_142ae4190(undefined8 param_1,undefined4 *param_2)

{
  longlong *plVar1;
  longlong lVar2;
  longlong lVar3;
  undefined8 *in_RAX;
  longlong unaff_GS_OFFSET;
  
  if (param_2 == (undefined4 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0;
  FUN_144f153e0();
  *(undefined **)(param_2 + 4) = &UNK_1463245e0;
  *(undefined8 *)(param_2 + 0x12) = 0;
  *(undefined8 *)(param_2 + 8) = 0;
  *(undefined8 *)(param_2 + 10) = 0;
  *(undefined8 *)(param_2 + 0xc) = 0;
  *(undefined8 *)(param_2 + 0xe) = 0;
  param_2[0x10] = 0;
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  lVar2 = **(longlong **)(unaff_GS_OFFSET + 0x58);
  lVar3 = *(longlong *)(lVar2 + 0x1448);
  if (lVar3 == 0) {
    param_2[0x14] = 0;
  }
  plVar1 = (longlong *)(lVar2 + 0x1448);
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
    lVar3 = *plVar1;
  }
  if (lVar3 == 0) {
    *(undefined1 (*) [16])(param_2 + 0x15) = ZEXT816(0);
  }
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
    lVar3 = *plVar1;
  }
  if (lVar3 == 0) {
    *(undefined1 (*) [16])(param_2 + 0x1c) = ZEXT816(0);
    *(undefined1 (*) [16])(param_2 + 0x19) = ZEXT816(0);
  }
  *(undefined8 *)(param_2 + 0x20) = 0;
  param_2[0x22] = 0;
  *(undefined8 *)(param_2 + 0x24) = 0;
  param_2[0x26] = 0;
  *(undefined1 (*) [32])(param_2 + 0x28) = ZEXT832(0);
  *(undefined1 (*) [32])(param_2 + 0x2c) = ZEXT832(0);
  *(undefined1 (*) [16])(param_2 + 0x36) = ZEXT816(0);
  return (undefined8 *)(param_2 + 4);
}

