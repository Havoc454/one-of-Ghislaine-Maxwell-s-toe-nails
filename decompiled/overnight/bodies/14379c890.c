/* 14379c890 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_14379c890(undefined8 param_1,undefined8 *param_2)

{
  longlong *plVar1;
  longlong *plVar2;
  undefined8 *in_RAX;
  longlong lVar3;
  uint uVar4;
  longlong unaff_GS_OFFSET;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = &UNK_14650a740;
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  plVar2 = *(longlong **)(unaff_GS_OFFSET + 0x58);
  plVar1 = (longlong *)(*plVar2 + 0x1448);
  lVar3 = *plVar1;
  uVar4 = 1;
  if (lVar3 != 0) {
    uVar4 = *(uint *)(param_2 + 1) | 1;
  }
  *(uint *)(param_2 + 1) = uVar4;
  *param_2 = &UNK_14650b0b0;
  if (*(char *)(plVar2[__tls_index] + 8) == '\0') {
    FUN_1455db994();
    lVar3 = *plVar1;
  }
  if (lVar3 == 0) {
    *(undefined1 (*) [32])(param_2 + 2) = ZEXT832(0);
    *(undefined4 *)(param_2 + 6) = 0;
  }
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
    lVar3 = *plVar1;
  }
  if (lVar3 == 0) {
    *(undefined1 (*) [32])((longlong)param_2 + 0x34) = ZEXT832(0);
    *(undefined4 *)((longlong)param_2 + 0x54) = 0;
  }
  return param_2;
}

