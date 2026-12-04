/* 143303810 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_143303810(undefined8 param_1,ulonglong *param_2)

{
  ushort uVar1;
  longlong lVar2;
  ulonglong uVar3;
  code *pcVar4;
  longlong *plVar5;
  char cVar6;
  uint uVar7;
  longlong *unaff_RSI;
  longlong *plVar8;
  longlong *unaff_RDI;
  longlong lVar9;
  ulonglong uVar10;
  longlong unaff_GS_OFFSET;
  longlong *plStack_28;
  longlong *plStack_20;
  
  FUN_145851e10();
  if (*(short *)((longlong)param_2 + 0x13a) != 0) {
    FUN_141b33150(param_2[0x26]);
  }
  if (*(short *)((longlong)param_2 + 0x12a) != 0) {
    FUN_141b33150(param_2[0x24]);
  }
  if (*(short *)((longlong)param_2 + 0x11a) != 0) {
    FUN_141b33150(param_2[0x22]);
  }
  if (*(short *)((longlong)param_2 + 0x10a) != 0) {
    FUN_141b33150(param_2[0x20]);
  }
  if (*(short *)((longlong)param_2 + 0xfa) != 0) {
    FUN_141b33150(param_2[0x1e]);
  }
  if (*(short *)((longlong)param_2 + 0xea) != 0) {
    FUN_141b33150(param_2[0x1c]);
  }
  if (*(short *)((longlong)param_2 + 0xda) != 0) {
    FUN_141b33150(param_2[0x1a]);
  }
  if (*(short *)((longlong)param_2 + 0xca) != 0) {
    FUN_141b33150(param_2[0x18]);
  }
  FUN_141b330f0(param_2 + 0x16);
  FUN_141b32fa0(param_2 + 0x16);
  FUN_141b330f0(param_2 + 0x14);
  FUN_141b32fa0(param_2 + 0x14);
  FUN_141b330f0(param_2 + 0x12);
  FUN_141b32fa0(param_2 + 0x12);
  FUN_141b330f0(param_2 + 0x10);
  FUN_141b32fa0(param_2 + 0x10);
  if (*(short *)((longlong)param_2 + 0x7a) != 0) {
    FUN_141b33150(param_2[0xe]);
  }
  if (*(short *)((longlong)param_2 + 0x6a) != 0) {
    FUN_141b33150(param_2[0xc]);
  }
  if (*(short *)((longlong)param_2 + 0x5a) != 0) {
    FUN_141b33150(param_2[10]);
  }
  if (*(short *)((longlong)param_2 + 0x4a) != 0) {
    FUN_141b33150(param_2[8]);
  }
  if (*(short *)((longlong)param_2 + 0x3a) != 0) {
    FUN_141b33150(param_2[6]);
  }
  if (*(short *)((longlong)param_2 + 0x2a) != 0) {
    FUN_141b33150(param_2[4]);
  }
  if (*(short *)((longlong)param_2 + 0x1a) != 0) {
    FUN_141b33150(param_2[2]);
  }
  uVar7 = (uint)*(ushort *)((longlong)param_2 + 10);
  if (uVar7 == 0) {
    return;
  }
  uVar3 = *param_2;
  plStack_28 = unaff_RDI;
  plStack_20 = unaff_RSI;
  if (uVar7 != 0) {
    uVar10 = uVar3;
    do {
      uVar1 = *(ushort *)(uVar10 + 0x4a);
      if ((ulonglong)uVar1 != 0) {
        lVar2 = *(longlong *)(uVar10 + 0x40);
        lVar9 = 0;
        do {
          if ((*(short *)(lVar2 + 0x32 + lVar9) != 0) && (*(longlong *)(lVar2 + 0x28 + lVar9) != 0))
          {
            FreeGameMemory();
          }
          if ((*(short *)(lVar2 + 0x22 + lVar9) != 0) && (*(longlong *)(lVar2 + 0x18 + lVar9) != 0))
          {
            FreeGameMemory();
          }
          if ((*(short *)(lVar2 + 0x12 + lVar9) != 0) && (*(longlong *)(lVar2 + 8 + lVar9) != 0)) {
            FreeGameMemory();
          }
          lVar9 = lVar9 + 0x38;
        } while ((ulonglong)uVar1 * 0x38 != lVar9);
        if (lVar2 != 0) {
          FreeGameMemory(lVar2);
        }
      }
      if ((*(short *)(uVar10 + 0x3a) != 0) && (*(longlong *)(uVar10 + 0x30) != 0)) {
        FreeGameMemory();
      }
      if ((*(short *)(uVar10 + 0x2a) != 0) && (*(longlong *)(uVar10 + 0x20) != 0)) {
        FreeGameMemory();
      }
      if ((*(short *)(uVar10 + 0x1a) != 0) && (*(longlong *)(uVar10 + 0x10) != 0)) {
        FreeGameMemory();
      }
      uVar10 = uVar10 + 0x50;
    } while (uVar10 != (ulonglong)uVar7 * 0x50 + uVar3);
  }
  if (uVar3 == 0) {
    return;
  }
  if (uVar3 != 0) {
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      FUN_1455db994();
    }
    plVar5 = plRam000000014aad45b0;
    lVar2 = **(longlong **)(unaff_GS_OFFSET + 0x58);
    plVar8 = *(longlong **)(lVar2 + 0x13a8);
    if (plVar8 == (longlong *)0x0) {
      if (*(char *)(*(longlong *)
                     (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
          '\0') {
        FUN_1455db994();
      }
      *(longlong **)(lVar2 + 0x13a8) = plVar5;
      plVar8 = plVar5;
    }
    cVar6 = (**(code **)(*plVar8 + 200))(plVar8,uVar3);
    if (cVar6 != '\0') {
      if (uVar3 == 0) {
        return;
      }
                    /* WARNING: Could not recover jumptable at 0x00014009342c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar8 + 0x10))();
      return;
    }
    if (((uVar3 < uRam0000000149e1dac0) || (uRam0000000149e1dac0 + lRam0000000149e1dac8 <= uVar3))
       && ((uVar3 < uRam0000000149e1dad0 || (uRam0000000149e1dad0 + lRam0000000149e1dac8 <= uVar3)))
       ) {
      FUN_14005a140(&plStack_28);
      do {
        if (plStack_28 == (longlong *)0x0) {
code_r0x000140003bea:
          FUN_14005a120(&plStack_28);
code_r0x000140003bf4:
          pcVar4 = (code *)swi(3);
          (*pcVar4)();
          return;
        }
        cVar6 = (**(code **)(*plStack_28 + 200))(plStack_28,uVar3);
        plVar8 = plStack_28;
        if (cVar6 != '\0') {
          FUN_14005a120(&plStack_28);
          if (plVar8 != (longlong *)0x0) {
            FUN_140093420(plVar8,uVar3);
            return;
          }
          goto code_r0x000140003bf4;
        }
        if (plStack_28 == plStack_20) {
          plStack_28 = (longlong *)0x0;
          goto code_r0x000140003bea;
        }
        plStack_28 = (longlong *)plStack_28[1];
      } while( true );
    }
  }
  return;
}

