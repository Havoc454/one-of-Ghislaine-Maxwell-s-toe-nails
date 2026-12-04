/* 145d3f300 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_145d3f300(undefined8 param_1,undefined8 *param_2)

{
  longlong *plVar1;
  undefined1 auVar2 [16];
  longlong lVar3;
  longlong lVar4;
  undefined8 *in_RAX;
  longlong unaff_GS_OFFSET;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  param_2[1] = 0;
  *param_2 = &UNK_1463d5e20;
  *(undefined4 *)(param_2 + 2) = 0;
  *(undefined2 *)((longlong)param_2 + 0x14) = 0;
  param_2[3] = 0;
  param_2[5] = 0;
  *(undefined4 *)(param_2 + 7) = 0;
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  lVar4 = **(longlong **)(unaff_GS_OFFSET + 0x58);
  lVar3 = *(longlong *)(lVar4 + 0x1448);
  if (lVar3 == 0) {
    *(undefined4 *)((longlong)param_2 + 0x3c) = 0;
  }
  plVar1 = (longlong *)(lVar4 + 0x1448);
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
    lVar3 = *plVar1;
  }
  if (lVar3 == 0) {
    *(undefined4 *)(param_2 + 8) = 0;
  }
  auVar2 = ZEXT816(0);
  *(undefined1 *)((longlong)param_2 + 0xf5) = 0;
  *(undefined1 (*) [16])((longlong)param_2 + 0x44) = auVar2;
  *(undefined8 *)((longlong)param_2 + 0x51) = 0;
  *(undefined1 (*) [16])((longlong)param_2 + 0x5c) = auVar2;
  *(undefined1 (*) [16])(param_2 + 0x11) = auVar2;
  *(byte *)((longlong)param_2 + 0x106) = *(byte *)((longlong)param_2 + 0x106) & 0xf8;
  Call_1408490d0_1408490b0((longlong)param_2 + 0x114);
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  lVar4 = *plVar1;
  if (lVar4 == 0) {
    *(undefined1 *)((longlong)param_2 + 0x11d) = 0;
  }
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
    lVar4 = *plVar1;
  }
  if (lVar4 == 0) {
    *(undefined1 *)(param_2 + 0x24) = 0;
  }
  *(undefined4 *)((longlong)param_2 + 0x134) = 0;
  *(undefined1 (*) [16])(param_2 + 0x2a) = ZEXT816(0);
  return param_2;
}

