/* 1447a8ba0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_1447a8ba0(undefined8 *param_1,undefined8 *param_2)

{
  longlong *plVar1;
  longlong lVar2;
  undefined8 *in_RAX;
  undefined8 *puVar3;
  longlong unaff_GS_OFFSET;
  
  if (param_1 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_14667a2e0_142115880();
  *param_1 = &UNK_14667a520;
  FUN_140038160(*param_2,param_1 + 5);
  FUN_144da62a0(*param_2,param_1 + 7);
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  plVar1 = param_1 + 9;
  lVar2 = **(longlong **)(unaff_GS_OFFSET + 0x58);
  puVar3 = *(undefined8 **)(lVar2 + 0x1448);
  if (puVar3 == (undefined8 *)0x0) {
    *plVar1 = 0;
  }
  else if (*plVar1 != 0) {
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      FUN_1455db994();
      puVar3 = *(undefined8 **)(lVar2 + 0x1448);
    }
    FUN_140038160(*puVar3,plVar1);
  }
  return param_1;
}

