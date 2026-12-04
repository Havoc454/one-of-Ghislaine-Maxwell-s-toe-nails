/* 144055e70 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong * FUN_144055e70(undefined8 param_1,undefined8 *param_2)

{
  longlong lVar1;
  longlong *in_RAX;
  undefined8 *puVar2;
  longlong *plVar3;
  longlong unaff_GS_OFFSET;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0;
  *(undefined1 (*) [32])(param_2 + 2) = ZEXT832(0);
  *(undefined4 *)(param_2 + 6) = 0x3f800000;
  param_2[9] = 0;
  *(undefined4 *)(param_2 + 10) = 0;
  *(undefined1 *)(param_2 + 8) = 1;
  param_2[0xb] = 0;
  *(undefined2 *)(param_2 + 0xc) = 1;
  *(undefined4 *)(param_2 + 0xd) = 0x3fffff;
  plVar3 = param_2 + 0xe;
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  lVar1 = **(longlong **)(unaff_GS_OFFSET + 0x58);
  puVar2 = *(undefined8 **)(lVar1 + 0x1448);
  if (puVar2 == (undefined8 *)0x0) {
    *plVar3 = 0;
  }
  else if (*plVar3 != 0) {
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      FUN_1455db994();
      puVar2 = *(undefined8 **)(lVar1 + 0x1448);
    }
    FUN_140324ef0(*puVar2,plVar3);
  }
  return plVar3;
}

