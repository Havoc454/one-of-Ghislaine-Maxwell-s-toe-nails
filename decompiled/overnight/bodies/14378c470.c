/* 14378c470 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_14378c470(undefined8 param_1,longlong param_2)

{
  ushort uVar1;
  longlong lVar2;
  ulonglong uVar3;
  code *pcVar4;
  longlong *plVar5;
  char cVar6;
  longlong *unaff_RBX;
  longlong *plVar7;
  longlong *unaff_RDI;
  longlong lVar8;
  longlong unaff_GS_OFFSET;
  undefined1 auStack_a8 [128];
  
  uVar1 = *(ushort *)(param_2 + 0x10);
  if (uVar1 != 0) {
    lVar2 = *(longlong *)(param_2 + 8);
    lVar8 = 0;
    do {
      plVar7 = *(longlong **)(lVar2 + lVar8);
      if (plVar7 != (longlong *)0x0) {
        if ((*(short *)((longlong)plVar7 + 0x32) != 0) && (plVar7[5] != 0)) {
          FreeGameMemory();
        }
        if ((*(short *)((longlong)plVar7 + 0x22) != 0) && (plVar7[3] != 0)) {
          FreeGameMemory();
        }
        if ((*(short *)((longlong)plVar7 + 10) != 0) && (*plVar7 != 0)) {
          FreeGameMemory();
        }
        FreeGameMemory(plVar7,0x38);
      }
      lVar8 = lVar8 + 8;
    } while ((ulonglong)uVar1 * 8 != lVar8);
  }
  if ((*(short *)(param_2 + 0x12) == 0) || (uVar3 = *(ulonglong *)(param_2 + 8), uVar3 == 0)) {
    return;
  }
  if (uVar3 != 0) {
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      FUN_1455db994();
    }
    plVar5 = plRam000000014aad45b0;
    lVar2 = **(longlong **)(unaff_GS_OFFSET + 0x58);
    plVar7 = *(longlong **)(lVar2 + 0x13a8);
    if (plVar7 == (longlong *)0x0) {
      if (*(char *)(*(longlong *)
                     (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
          '\0') {
        FUN_1455db994();
      }
      *(longlong **)(lVar2 + 0x13a8) = plVar5;
      plVar7 = plVar5;
    }
    cVar6 = (**(code **)(*plVar7 + 200))(plVar7,uVar3);
    if (cVar6 != '\0') {
      if (uVar3 == 0) {
        return;
      }
                    /* WARNING: Could not recover jumptable at 0x00014009342c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar7 + 0x10))();
      return;
    }
    if (((uVar3 < uRam0000000149e1dac0) || (uRam0000000149e1dac0 + lRam0000000149e1dac8 <= uVar3))
       && ((uVar3 < uRam0000000149e1dad0 || (uRam0000000149e1dad0 + lRam0000000149e1dac8 <= uVar3)))
       ) {
      FUN_14005a140(auStack_a8 + 0x80);
      for (; unaff_RBX != (longlong *)0x0; unaff_RBX = (longlong *)unaff_RBX[1]) {
        cVar6 = (**(code **)(*unaff_RBX + 200))(unaff_RBX,uVar3);
        if (cVar6 != '\0') {
          FUN_14005a120(auStack_a8 + 0x80);
          if (unaff_RBX != (longlong *)0x0) {
            FUN_140093420(unaff_RBX,uVar3);
            return;
          }
          goto code_r0x000140003bf4;
        }
        if (unaff_RBX == unaff_RDI) break;
      }
      FUN_14005a120(auStack_a8 + 0x80);
code_r0x000140003bf4:
      pcVar4 = (code *)swi(3);
      (*pcVar4)();
      return;
    }
  }
  return;
}

