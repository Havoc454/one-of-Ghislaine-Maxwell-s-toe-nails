/* 145d077a0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_145d077a0(undefined8 param_1,undefined8 *param_2)

{
  longlong *plVar1;
  longlong lVar2;
  longlong lVar3;
  undefined8 *in_RAX;
  longlong unaff_GS_OFFSET;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = &UNK_146625d90;
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  lVar2 = **(longlong **)(unaff_GS_OFFSET + 0x58);
  lVar3 = *(longlong *)(lVar2 + 0x1448);
  if (lVar3 == 0) {
    *(undefined4 *)(param_2 + 1) = 0;
  }
  uStack_14 = 0;
  plVar1 = (longlong *)(lVar2 + 0x1448);
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
    lVar3 = *plVar1;
  }
  if (lVar3 == 0) {
    uStack_14 = 0;
  }
  uStack_18 = 0;
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
    lVar3 = *plVar1;
  }
  if (lVar3 == 0) {
    uStack_18 = 0;
  }
  FUN_141ba6220(param_2 + 2,&uStack_18,&uStack_14);
  *(undefined1 *)(param_2 + 0x11) = 0;
  *(undefined4 *)((longlong)param_2 + 0x8c) = 0x1ffff;
  return param_2;
}

