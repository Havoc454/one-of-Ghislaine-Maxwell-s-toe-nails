/* 143a93960 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_143a93960(undefined8 param_1,ulonglong *param_2)

{
  ushort uVar1;
  ushort uVar2;
  ulonglong uVar3;
  code *pcVar4;
  longlong *plVar5;
  char cVar6;
  longlong *unaff_RSI;
  longlong *plVar7;
  longlong *unaff_RDI;
  longlong lVar8;
  longlong lVar9;
  ulonglong uVar10;
  longlong unaff_GS_OFFSET;
  undefined1 auStack_b0 [128];
  
  uVar1 = *(ushort *)((longlong)param_2 + 0x2a);
  if (uVar1 != 0) {
    uVar3 = param_2[4];
    lVar9 = 0;
    do {
      if ((*(short *)(uVar3 + 0x1a + lVar9) != 0) && (*(longlong *)(uVar3 + 0x10 + lVar9) != 0)) {
        FreeGameMemory();
      }
      lVar9 = lVar9 + 0x20;
    } while ((ulonglong)uVar1 * 0x20 != lVar9);
    if (uVar3 != 0) {
      FreeGameMemory(uVar3);
    }
  }
  if ((*(short *)((longlong)param_2 + 0x1a) != 0) && (param_2[2] != 0)) {
    FreeGameMemory();
  }
  uVar1 = *(ushort *)((longlong)param_2 + 10);
  if ((ulonglong)uVar1 != 0) {
    uVar3 = *param_2;
    uVar10 = uVar3;
    do {
      uVar2 = *(ushort *)(uVar10 + 0x12);
      if (uVar2 != 0) {
        lVar9 = *(longlong *)(uVar10 + 8);
        lVar8 = 0;
        do {
          if ((*(short *)(lVar9 + 0x12 + lVar8) != 0) && (*(longlong *)(lVar9 + 8 + lVar8) != 0)) {
            FreeGameMemory();
          }
          lVar8 = lVar8 + 0x18;
        } while ((ulonglong)uVar2 * 0x18 != lVar8);
        if (lVar9 != 0) {
          FreeGameMemory(lVar9);
        }
      }
      uVar10 = uVar10 + 0x18;
    } while (uVar10 != uVar3 + (ulonglong)uVar1 * 0x18);
    if (uVar3 != 0) {
      if (uVar3 != 0) {
        if (*(char *)(*(longlong *)
                       (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
            '\0') {
          FUN_1455db994();
        }
        plVar5 = plRam000000014aad45b0;
        lVar9 = **(longlong **)(unaff_GS_OFFSET + 0x58);
        plVar7 = *(longlong **)(lVar9 + 0x13a8);
        if (plVar7 == (longlong *)0x0) {
          if (*(char *)(*(longlong *)
                         (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8)
              == '\0') {
            FUN_1455db994();
          }
          *(longlong **)(lVar9 + 0x13a8) = plVar5;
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
        if (((uVar3 < uRam0000000149e1dac0) ||
            (uRam0000000149e1dac0 + lRam0000000149e1dac8 <= uVar3)) &&
           ((uVar3 < uRam0000000149e1dad0 || (uRam0000000149e1dad0 + lRam0000000149e1dac8 <= uVar3))
           )) {
          FUN_14005a140(auStack_b0 + 0x88);
          for (; unaff_RDI != (longlong *)0x0; unaff_RDI = (longlong *)unaff_RDI[1]) {
            cVar6 = (**(code **)(*unaff_RDI + 200))(unaff_RDI,uVar3);
            if (cVar6 != '\0') {
              FUN_14005a120(auStack_b0 + 0x88);
              if (unaff_RDI != (longlong *)0x0) {
                FUN_140093420(unaff_RDI,uVar3);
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
  }
  return;
}

