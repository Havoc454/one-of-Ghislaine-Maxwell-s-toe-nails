/* 1427fa9c0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1427fa9c0(void)

{
  undefined8 *puVar1;
  longlong lVar2;
  code *pcVar3;
  ulonglong uVar4;
  longlong *plVar5;
  char cVar6;
  uint uVar7;
  ulonglong uVar8;
  longlong *unaff_RSI;
  longlong *plVar9;
  longlong *unaff_RDI;
  ulonglong uVar10;
  longlong lVar11;
  longlong unaff_GS_OFFSET;
  undefined1 auStack_b0 [128];
  
  uVar4 = _DAT_148efe8e8;
  uVar7 = (uint)_DAT_148efe8f2;
  if (uVar7 == 0) {
    return;
  }
  if (uVar7 != 0) {
    uVar10 = (ulonglong)uVar7 * 0x1d0 + _DAT_148efe8e8;
    uVar8 = _DAT_148efe8e8;
    do {
      uVar7 = *(uint *)(uVar8 + 0x19c);
      if ((ulonglong)uVar7 != 0) {
        lVar11 = 0x1a0;
        do {
          puVar1 = (undefined8 *)(uVar8 + lVar11);
          if (*(longlong *)(uVar8 + lVar11) != 0) {
            FUN_1450cb0e0(*(longlong *)(uVar8 + lVar11),puVar1);
          }
          lVar2 = (ulonglong)uVar7 * -8 + 8 + lVar11;
          lVar11 = lVar11 + 8;
          *puVar1 = 0;
        } while (lVar2 != 0x1a0);
      }
      *(undefined8 *)(uVar8 + 0x198) = 2;
      ReleaseGameString((GameString16 *)(uVar8 + 0x18));
      uVar8 = uVar8 + 0x1d0;
    } while (uVar8 != uVar10);
  }
  if (uVar4 == 0) {
    return;
  }
  if (uVar4 != 0) {
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      FUN_1455db994();
    }
    plVar5 = plRam000000014aad45b0;
    lVar11 = **(longlong **)(unaff_GS_OFFSET + 0x58);
    plVar9 = *(longlong **)(lVar11 + 0x13a8);
    if (plVar9 == (longlong *)0x0) {
      if (*(char *)(*(longlong *)
                     (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
          '\0') {
        FUN_1455db994();
      }
      *(longlong **)(lVar11 + 0x13a8) = plVar5;
      plVar9 = plVar5;
    }
    cVar6 = (**(code **)(*plVar9 + 200))(plVar9,uVar4);
    if (cVar6 != '\0') {
      if (uVar4 == 0) {
        return;
      }
                    /* WARNING: Could not recover jumptable at 0x00014009342c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar9 + 0x10))();
      return;
    }
    if (((uVar4 < uRam0000000149e1dac0) || (uRam0000000149e1dac0 + lRam0000000149e1dac8 <= uVar4))
       && ((uVar4 < uRam0000000149e1dad0 || (uRam0000000149e1dad0 + lRam0000000149e1dac8 <= uVar4)))
       ) {
      FUN_14005a140(auStack_b0 + 0x88);
      for (; unaff_RDI != (longlong *)0x0; unaff_RDI = (longlong *)unaff_RDI[1]) {
        cVar6 = (**(code **)(*unaff_RDI + 200))(unaff_RDI,uVar4);
        if (cVar6 != '\0') {
          FUN_14005a120(auStack_b0 + 0x88);
          if (unaff_RDI != (longlong *)0x0) {
            FUN_140093420(unaff_RDI,uVar4);
            return;
          }
          goto code_r0x000140003bf4;
        }
        if (unaff_RDI == unaff_RSI) break;
      }
      FUN_14005a120(auStack_b0 + 0x88);
code_r0x000140003bf4:
      pcVar3 = (code *)swi(3);
      (*pcVar3)();
      return;
    }
  }
  return;
}

