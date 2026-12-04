/* 142d1c6b0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_142d1c6b0(undefined8 param_1,undefined8 *param_2)

{
  longlong *plVar1;
  longlong lVar2;
  longlong lVar3;
  longlong unaff_GS_OFFSET;
  
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *param_2 = &UNK_1463720d0;
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  lVar2 = **(longlong **)(unaff_GS_OFFSET + 0x58);
  lVar3 = *(longlong *)(lVar2 + 0x1448);
  if (lVar3 == 0) {
    param_2[1] = 0;
  }
  *(undefined4 *)(param_2 + 2) = 0;
  plVar1 = (longlong *)(lVar2 + 0x1448);
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
    lVar3 = *plVar1;
  }
  if (lVar3 == 0) {
    *(undefined4 *)((longlong)param_2 + 0x17) = 0;
    *(undefined4 *)((longlong)param_2 + 0x14) = 0;
  }
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
    lVar3 = *plVar1;
  }
  if (lVar3 == 0) {
    *(undefined4 *)((longlong)param_2 + 0x2c) = 0;
    *(undefined4 *)((longlong)param_2 + 0x29) = 0;
  }
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
    lVar3 = *plVar1;
  }
  if (lVar3 == 0) {
    *(undefined4 *)((longlong)param_2 + 0x33) = 0;
    *(undefined4 *)(param_2 + 6) = 0;
  }
  *param_2 = &UNK_1463763a0;
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
    lVar3 = *plVar1;
  }
  if (lVar3 == 0) {
    *(undefined4 *)(param_2 + 0xc) = 0;
  }
  return;
}

