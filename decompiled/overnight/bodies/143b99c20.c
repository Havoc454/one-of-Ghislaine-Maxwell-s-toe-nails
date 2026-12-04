/* 143b99c20 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_143b99c20(undefined8 param_1,longlong *param_2)

{
  ushort uVar1;
  longlong lVar2;
  longlong lVar3;
  ulonglong uVar4;
  code *pcVar5;
  longlong *plVar6;
  char cVar7;
  longlong *unaff_RBX;
  longlong *plVar8;
  longlong *unaff_RDI;
  longlong lVar9;
  longlong unaff_GS_OFFSET;
  undefined1 auStack_a8 [128];
  
  if (*param_2 != 0) {
    FreeGameMemory(*param_2,8);
  }
  uVar1 = *(ushort *)(param_2 + 2);
  if (uVar1 != 0) {
    lVar2 = param_2[1];
    lVar9 = 0;
    do {
      lVar3 = *(longlong *)(lVar2 + lVar9);
      if (lVar3 != 0) {
        FUN_143b99b20(lVar3);
        FreeGameMemory(lVar3,0x28);
      }
      lVar9 = lVar9 + 8;
    } while ((ulonglong)uVar1 * 8 != lVar9);
  }
  uVar1 = *(ushort *)(param_2 + 4);
  if (uVar1 != 0) {
    lVar2 = param_2[3];
    lVar9 = 0;
    do {
      lVar3 = *(longlong *)(lVar2 + lVar9);
      if (lVar3 != 0) {
        FUN_143b99b20(lVar3);
        FreeGameMemory(lVar3,0x28);
      }
      lVar9 = lVar9 + 8;
    } while ((ulonglong)uVar1 * 8 != lVar9);
  }
  if ((*(short *)((longlong)param_2 + 0x22) != 0) && (param_2[3] != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)((longlong)param_2 + 0x12) == 0) || (uVar4 = param_2[1], uVar4 == 0)) {
    return;
  }
  if (uVar4 != 0) {
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      FUN_1455db994();
    }
    plVar6 = plRam000000014aad45b0;
    lVar2 = **(longlong **)(unaff_GS_OFFSET + 0x58);
    plVar8 = *(longlong **)(lVar2 + 0x13a8);
    if (plVar8 == (longlong *)0x0) {
      if (*(char *)(*(longlong *)
                     (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
          '\0') {
        FUN_1455db994();
      }
      *(longlong **)(lVar2 + 0x13a8) = plVar6;
      plVar8 = plVar6;
    }
    cVar7 = (**(code **)(*plVar8 + 200))(plVar8,uVar4);
    if (cVar7 != '\0') {
      if (uVar4 == 0) {
        return;
      }
                    /* WARNING: Could not recover jumptable at 0x00014009342c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar8 + 0x10))();
      return;
    }
    if (((uVar4 < uRam0000000149e1dac0) || (uRam0000000149e1dac0 + lRam0000000149e1dac8 <= uVar4))
       && ((uVar4 < uRam0000000149e1dad0 || (uRam0000000149e1dad0 + lRam0000000149e1dac8 <= uVar4)))
       ) {
      FUN_14005a140(auStack_a8 + 0x80);
      for (; unaff_RBX != (longlong *)0x0; unaff_RBX = (longlong *)unaff_RBX[1]) {
        cVar7 = (**(code **)(*unaff_RBX + 200))(unaff_RBX,uVar4);
        if (cVar7 != '\0') {
          FUN_14005a120(auStack_a8 + 0x80);
          if (unaff_RBX != (longlong *)0x0) {
            FUN_140093420(unaff_RBX,uVar4);
            return;
          }
          goto code_r0x000140003bf4;
        }
        if (unaff_RBX == unaff_RDI) break;
      }
      FUN_14005a120(auStack_a8 + 0x80);
code_r0x000140003bf4:
      pcVar5 = (code *)swi(3);
      (*pcVar5)();
      return;
    }
  }
  return;
}

