/* 1439f0810 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_144ec6670(void)

{
  int *piVar1;
  longlong *plVar2;
  longlong lVar3;
  undefined8 uVar4;
  uint uVar5;
  longlong unaff_GS_OFFSET;
  
  plVar2 = *(longlong **)(unaff_GS_OFFSET + 0x58);
  lVar3 = *plVar2;
  uVar5 = *(int *)(lVar3 + 0x500) - 1;
  *(uint *)(lVar3 + 0x500) = uVar5;
  uVar4 = *(undefined8 *)(lVar3 + 0x480 + (ulonglong)uVar5 * 8);
  if (*(char *)(plVar2[__tls_index] + 8) == '\0') {
    FUN_1455db994();
  }
  *(undefined8 *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x13a8) = uVar4;
  piVar1 = (int *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x874);
  *piVar1 = *piVar1 + -1;
  return;
}

