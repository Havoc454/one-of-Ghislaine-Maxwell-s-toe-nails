/* 140986ae0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_140986af0(longlong param_1)

{
  uint *puVar1;
  undefined8 *puVar2;
  longlong *plVar3;
  ulonglong uVar4;
  longlong unaff_GS_OFFSET;
  
  FUN_14011fa20(1);
  FUN_140369a80(param_1,*(undefined4 *)(param_1 + 8),1);
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  plVar3 = *(longlong **)(unaff_GS_OFFSET + 0x58);
  puVar2 = (undefined8 *)(*plVar3 + 0x12a8);
  FUN_140369a50(*puVar2,0x13);
  JumpTo_141f6aa80_1422d3c40();
  if (*(char *)(plVar3[__tls_index] + 8) == '\0') {
    FUN_1455db994();
  }
  FUN_140369a50(*puVar2,0x14);
  FUN_145004160();
  puVar1 = (uint *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0xff0);
  uVar4 = (ulonglong)*puVar1;
  if (uVar4 < 2) {
    *(undefined1 *)(uVar4 + 0x14999a11c) = 0;
  }
  *puVar1 = 0xffffffff;
  return;
}

