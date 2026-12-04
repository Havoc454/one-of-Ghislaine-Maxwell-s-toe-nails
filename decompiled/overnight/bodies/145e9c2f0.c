/* 145e9c2f0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_145e9c2f0(undefined8 param_1,undefined8 *param_2)

{
  longlong lVar1;
  undefined1 auVar2 [16];
  longlong lVar3;
  undefined8 *in_RAX;
  longlong unaff_GS_OFFSET;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_14671f3f0_14586c3c0();
  auVar2 = ZEXT416(0);
  *param_2 = &UNK_14671f240;
  *(undefined1 (*) [32])(param_2 + 0xc) = ZEXT1632(auVar2);
  *(undefined1 (*) [32])((longlong)param_2 + 0x6c) = ZEXT1632(auVar2);
  *(undefined1 (*) [32])(param_2 + 0x12) = ZEXT1632(auVar2);
  *(undefined4 *)(param_2 + 0x16) = 0;
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  lVar1 = **(longlong **)(unaff_GS_OFFSET + 0x58);
  lVar3 = *(longlong *)(lVar1 + 0x1448);
  if (lVar3 == 0) {
    *(undefined8 *)((longlong)param_2 + 0xb4) = 0;
  }
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
    lVar3 = *(longlong *)(lVar1 + 0x1448);
  }
  if (lVar3 == 0) {
    *(undefined4 *)((longlong)param_2 + 0xbc) = 0;
  }
  *(undefined1 *)(param_2 + 0x18) = 0;
  return param_2;
}

