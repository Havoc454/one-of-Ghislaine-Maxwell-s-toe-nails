/* 142015940 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_142015940(undefined8 *param_1,longlong param_2)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  longlong lVar5;
  undefined8 uVar6;
  longlong unaff_GS_OFFSET;
  undefined1 uStack_9;
  
  if ((code *)*param_1 != FUN_144f5db00) {
                    /* WARNING: Could not recover jumptable at 0x00014201595a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar6 = (*(code *)*param_1)(param_2);
    return uVar6;
  }
  if (param_2 != 0) {
    lVar5 = (ulonglong)*(byte *)(lRam000000014a943ab0 + 1) * 0x1e0;
    bVar1 = *(byte *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x97c);
    bVar2 = *(byte *)(param_2 + 0xe38 + lVar5);
    if ((((((*(byte *)(param_2 + 0xe39 + lVar5) | bVar2) & bVar1) != 0) &&
         (uVar3 = *(uint *)(param_2 + 0x3bc), (uVar3 & 0x40000) == 0)) &&
        ((((iVar4 = *(int *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x978), iVar4 != 0 &&
           ((iVar4 != 10 && (1 < iVar4 - 1U)))) ||
          (*(char *)((longlong)iRam000000014a210d14 + 0x149dd87d0) != '\x01')) ||
         ((uVar3 >> 0xe & 1) == 0)))) &&
       (((iVar4 == 0 || ((iVar4 != 3 && (2 < iVar4 - 5U)))) ||
        (((*(char *)((longlong)iRam000000014a210d14 + 0x149dd87d0) != '\x01' ||
          ((uVar3 >> 0xd & 1) == 0)) && ((bVar1 & bVar2) != 0 || iVar4 != 5)))))) {
      if (*(char *)(*(longlong *)
                     (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
          '\0') {
        FUN_1455db994();
      }
      uStack_9 = *(undefined1 *)(param_2 + lVar5 + 0xe3a);
      uVar6 = FUN_144de5860(&uStack_9,0);
      return uVar6;
    }
  }
  return 0;
}

