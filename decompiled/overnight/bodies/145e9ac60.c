/* 145e9ac60 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_145e9ac60(undefined8 param_1,undefined8 *param_2)

{
  undefined1 auVar1 [16];
  undefined8 *in_RAX;
  longlong unaff_GS_OFFSET;
  undefined1 auVar2 [32];
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = &UNK_14671af20;
  param_2[1] = 0;
  FUN_1405e5e90(param_2 + 2);
  auVar1 = ZEXT416(0);
  *(undefined1 (*) [32])(param_2 + 0x10) = ZEXT1632(auVar1);
  *(undefined1 (*) [32])(param_2 + 0xc) = ZEXT1632(auVar1);
  auVar2 = ZEXT1632(auVar1);
  *(undefined1 (*) [32])(param_2 + 0x13) = auVar2;
  param_2[0x17] = &UNK_14671b390;
  param_2[0x24] = 0;
  *(undefined4 *)(param_2 + 0x25) = 0;
  *(undefined1 (*) [16])(param_2 + 0x18) = ZEXT816(0);
  *(undefined1 (*) [16])((longlong)param_2 + 0xcc) = ZEXT816(0);
  *(undefined1 (*) [32])(param_2 + 0x1c) = auVar2;
  *(undefined1 (*) [32])(param_2 + 0x1f) = auVar2;
  *(undefined1 *)(param_2 + 0x23) = 1;
  *(undefined1 (*) [32])(param_2 + 0x26) = auVar2;
  param_2[0x2a] = 0;
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  if (*(longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1448) == 0) {
    *(undefined4 *)(param_2 + 0x2b) = 0;
  }
  *(undefined2 *)((longlong)param_2 + 0x15c) = 0;
  return param_2;
}

