/* 1451cc1f0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_1451cc1f0(undefined8 *param_1)

{
  byte *pbVar1;
  longlong *plVar2;
  longlong lVar3;
  undefined8 *puVar4;
  longlong unaff_GS_OFFSET;
  
  plVar2 = *(longlong **)*param_1;
  if (plVar2 == (longlong *)0x0) {
    return param_1;
  }
  if (*(code **)(*plVar2 + 0x10) != FUN_1451cc230) {
                    /* WARNING: Could not recover jumptable at 0x0001451cc223. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    puVar4 = (undefined8 *)
             (**(code **)(*plVar2 + 0x10))
                       (plVar2,*(undefined8 *)param_1[1],*(undefined8 *)param_1[2]);
    return puVar4;
  }
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  lVar3 = **(longlong **)(unaff_GS_OFFSET + 0x58);
  pbVar1 = (byte *)(lVar3 + 0x1290);
  *pbVar1 = *pbVar1 & 0xfb;
  if (*(int *)(lVar3 + 0x978) - 1U < 2) {
    FUN_144e55390(0,0);
  }
  return (undefined8 *)0x1;
}

