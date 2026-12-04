/* 142722310 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_142722310(undefined8 param_1,ulonglong *param_2)

{
  ushort uVar1;
  GameString16 *pGVar2;
  GameString16 *pGVar3;
  code *pcVar4;
  longlong *plVar5;
  char cVar6;
  longlong *unaff_RSI;
  longlong *plVar7;
  longlong *unaff_RDI;
  GameString16 *value;
  longlong lVar8;
  GameString16 *value_00;
  longlong unaff_GS_OFFSET;
  undefined1 auStack_b0 [128];
  
  uVar1 = *(ushort *)((longlong)param_2 + 10);
  if (uVar1 == 0) {
    return;
  }
  pGVar2 = (GameString16 *)*param_2;
  value = pGVar2;
  do {
    if (*(ushort *)((longlong)value + 0x32) != 0) {
      pGVar3 = *(GameString16 **)((longlong)value + 0x28);
      lVar8 = (ulonglong)*(ushort *)((longlong)value + 0x32) << 5;
      value_00 = pGVar3;
      do {
        ReleaseGameString(value_00 + 1);
        ReleaseGameString(value_00);
        value_00 = value_00 + 2;
        lVar8 = lVar8 + -0x20;
      } while (lVar8 != 0);
      if (pGVar3 != (GameString16 *)0x0) {
        FreeGameMemory(pGVar3);
      }
    }
    ReleaseGameString((GameString16 *)((longlong)value + 0x18));
    ReleaseGameString(value);
    value = (GameString16 *)((longlong)value + 0x38);
  } while (value != (GameString16 *)((ulonglong)uVar1 * 0x38 + (longlong)pGVar2));
  if (pGVar2 == (GameString16 *)0x0) {
    return;
  }
  if (pGVar2 != (GameString16 *)0x0) {
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      FUN_1455db994();
    }
    plVar5 = plRam000000014aad45b0;
    lVar8 = **(longlong **)(unaff_GS_OFFSET + 0x58);
    plVar7 = *(longlong **)(lVar8 + 0x13a8);
    if (plVar7 == (longlong *)0x0) {
      if (*(char *)(*(longlong *)
                     (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
          '\0') {
        FUN_1455db994();
      }
      *(longlong **)(lVar8 + 0x13a8) = plVar5;
      plVar7 = plVar5;
    }
    cVar6 = (**(code **)(*plVar7 + 200))(plVar7,pGVar2);
    if (cVar6 != '\0') {
      if (pGVar2 == (GameString16 *)0x0) {
        return;
      }
                    /* WARNING: Could not recover jumptable at 0x00014009342c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar7 + 0x10))();
      return;
    }
    if (((pGVar2 < pGRam0000000149e1dac0) ||
        ((GameString16 *)((pGRam0000000149e1dac0->inlineStorage).bytes + lRam0000000149e1dac8) <=
         pGVar2)) &&
       ((pGVar2 < pGRam0000000149e1dad0 ||
        ((GameString16 *)((pGRam0000000149e1dad0->inlineStorage).bytes + lRam0000000149e1dac8) <=
         pGVar2)))) {
      FUN_14005a140(auStack_b0 + 0x88);
      for (; unaff_RDI != (longlong *)0x0; unaff_RDI = (longlong *)unaff_RDI[1]) {
        cVar6 = (**(code **)(*unaff_RDI + 200))(unaff_RDI,pGVar2);
        if (cVar6 != '\0') {
          FUN_14005a120(auStack_b0 + 0x88);
          if (unaff_RDI != (longlong *)0x0) {
            FUN_140093420(unaff_RDI,pGVar2);
            return;
          }
          goto code_r0x000140003bf4;
        }
        if (unaff_RDI == unaff_RSI) break;
      }
      FUN_14005a120(auStack_b0 + 0x88);
code_r0x000140003bf4:
      pcVar4 = (code *)swi(3);
      (*pcVar4)();
      return;
    }
  }
  return;
}

