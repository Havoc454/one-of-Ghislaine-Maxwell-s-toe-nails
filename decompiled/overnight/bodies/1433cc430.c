/* 1433cc430 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1433cc430(undefined8 *param_1)

{
  undefined4 uVar1;
  undefined8 uVar2;
  char cVar3;
  longlong lVar4;
  longlong unaff_GS_OFFSET;
  undefined4 uStack_14;
  
  uVar2 = *param_1;
  uVar1 = *(undefined4 *)(param_1[1] + 0x9c);
  cVar3 = JumpTo_144e52860_144e52850(uVar1);
  if (cVar3 != '\0') {
    lVar4 = FUN_144da10f0(uVar1);
    lVar4 = JumpTo_145203960_1400febc0
                      (*(undefined8 *)(lVar4 + 0x650),*(undefined8 *)(lVar4 + 0x660),0x10,1);
    if (lVar4 != 0) {
      uStack_14 = 0;
      if (*(char *)(*(longlong *)
                     (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
          '\0') {
        FUN_1455db994();
      }
      if (*(longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1448) == 0) {
        uStack_14 = 0;
      }
      FUN_1438cf430(lVar4,uVar2,&uStack_14);
    }
  }
  return;
}

