/* 1440551c0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1440551c0(undefined8 param_1,ulonglong *param_2)

{
  ushort uVar1;
  ushort uVar2;
  ulonglong uVar3;
  longlong lVar4;
  code *pcVar5;
  longlong *plVar6;
  char cVar7;
  longlong *unaff_RSI;
  longlong *plVar8;
  longlong *unaff_RDI;
  longlong lVar9;
  ulonglong uVar10;
  longlong unaff_GS_OFFSET;
  undefined1 auStack_b0 [128];
  
  if ((*(short *)((longlong)param_2 + 0x72) != 0) && (param_2[0xd] != 0)) {
    FreeGameMemory();
  }
  uVar1 = *(ushort *)((longlong)param_2 + 10);
  if (uVar1 != 0) {
    uVar3 = *param_2;
    uVar10 = uVar3;
    do {
      if ((*(short *)(uVar10 + 0x22) != 0) && (*(longlong *)(uVar10 + 0x18) != 0)) {
        FreeGameMemory();
      }
      uVar2 = *(ushort *)(uVar10 + 0x12);
      if (uVar2 != 0) {
        lVar4 = *(longlong *)(uVar10 + 8);
        lVar9 = 0;
        do {
          ReleaseGameString((GameString16 *)(lVar4 + lVar9));
          lVar9 = lVar9 + 0x10;
        } while ((ulonglong)uVar2 * 0x10 != lVar9);
        if (lVar4 != 0) {
          FreeGameMemory(lVar4);
        }
      }
      uVar10 = uVar10 + 0x90;
    } while (uVar10 != (uint)uVar1 * 0x90 + uVar3);
    if (uVar3 != 0) {
      if (uVar3 != 0) {
        if (*(char *)(*(longlong *)
                       (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
            '\0') {
          FUN_1455db994();
        }
        plVar6 = plRam000000014aad45b0;
        lVar4 = **(longlong **)(unaff_GS_OFFSET + 0x58);
        plVar8 = *(longlong **)(lVar4 + 0x13a8);
        if (plVar8 == (longlong *)0x0) {
          if (*(char *)(*(longlong *)
                         (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8)
              == '\0') {
            FUN_1455db994();
          }
          *(longlong **)(lVar4 + 0x13a8) = plVar6;
          plVar8 = plVar6;
        }
        cVar7 = (**(code **)(*plVar8 + 200))(plVar8,uVar3);
        if (cVar7 != '\0') {
          if (uVar3 == 0) {
            return;
          }
                    /* WARNING: Could not recover jumptable at 0x00014009342c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(*plVar8 + 0x10))();
          return;
        }
        if (((uVar3 < uRam0000000149e1dac0) ||
            (uRam0000000149e1dac0 + lRam0000000149e1dac8 <= uVar3)) &&
           ((uVar3 < uRam0000000149e1dad0 || (uRam0000000149e1dad0 + lRam0000000149e1dac8 <= uVar3))
           )) {
          FUN_14005a140(auStack_b0 + 0x88);
          for (; unaff_RDI != (longlong *)0x0; unaff_RDI = (longlong *)unaff_RDI[1]) {
            cVar7 = (**(code **)(*unaff_RDI + 200))(unaff_RDI,uVar3);
            if (cVar7 != '\0') {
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
          pcVar5 = (code *)swi(3);
          (*pcVar5)();
          return;
        }
      }
      return;
    }
  }
  return;
}

