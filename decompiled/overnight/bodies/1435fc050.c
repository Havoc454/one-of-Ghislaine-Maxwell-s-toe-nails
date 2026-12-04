/* 1435fc050 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1435fc050(undefined8 param_1,undefined1 *param_2)

{
  ushort uVar1;
  code *pcVar2;
  longlong *plVar3;
  char cVar4;
  longlong lVar5;
  longlong lVar6;
  ulonglong uVar7;
  int iVar8;
  longlong *unaff_RBP;
  longlong *plVar9;
  longlong *unaff_RDI;
  longlong lVar10;
  ulonglong uVar11;
  longlong unaff_GS_OFFSET;
  undefined1 auStack_b0 [128];
  
  if (*(longlong *)(param_2 + 8) != 0) {
    FreeGameMemory();
  }
  *(undefined8 *)(param_2 + 8) = 0;
  *(undefined4 *)(param_2 + 0x10) = 0;
  *param_2 = 1;
  lVar5 = *(longlong *)(param_2 + 0x20);
  if (*(ushort *)(param_2 + 0x2a) != 0) {
    lVar10 = (ulonglong)*(ushort *)(param_2 + 0x2a) << 6;
    lVar6 = lVar5 + 8;
    do {
      FUN_1435fc220(lVar6);
      lVar6 = lVar6 + 0x40;
      lVar10 = lVar10 + -0x40;
    } while (lVar10 != 0);
  }
  if (lVar5 != 0) {
    FreeGameMemory(lVar5);
  }
  *(undefined8 *)(param_2 + 0x20) = 0;
  *(undefined4 *)(param_2 + 0x28) = 0;
  param_2[0x18] = 1;
  uVar7 = (ulonglong)*(uint *)(param_2 + 0x38);
  iVar8 = *(int *)(param_2 + 0x40);
  if (iVar8 != 0 && uVar7 != 0) {
    uVar11 = 0;
    do {
      lVar5 = *(longlong *)(param_2 + 0x30);
      lVar6 = *(longlong *)(lVar5 + uVar11 * 8);
      if (lVar6 != 0) {
        do {
          lVar5 = *(longlong *)(lVar6 + 0x40);
          FUN_1435fc220(lVar6 + 8);
          FreeGameMemory(lVar6,0x48);
          iVar8 = iVar8 + -1;
          lVar6 = lVar5;
        } while (lVar5 != 0);
        lVar5 = *(longlong *)(param_2 + 0x30);
      }
      *(undefined8 *)(lVar5 + uVar11 * 8) = 0;
      uVar11 = uVar11 + 1;
    } while ((uVar11 < uVar7) && (iVar8 != 0));
    uVar7 = (ulonglong)*(uint *)(param_2 + 0x38);
  }
  *(undefined4 *)(param_2 + 0x40) = 0;
  if ((int)uVar7 != 0) {
    uVar11 = 0;
    do {
      lVar5 = *(longlong *)(*(longlong *)(param_2 + 0x30) + uVar11 * 8);
      if (lVar5 != 0) {
        do {
          lVar6 = *(longlong *)(lVar5 + 0x40);
          FUN_1435fc220(lVar5 + 8);
          FreeGameMemory(lVar5,0x48);
          lVar5 = lVar6;
        } while (lVar6 != 0);
        uVar7 = (ulonglong)*(uint *)(param_2 + 0x38);
      }
      uVar11 = uVar11 + 1;
    } while (uVar11 < uVar7);
  }
  if (*(longlong *)(param_2 + 0x30) != 0) {
    FreeGameMemory();
  }
  *(undefined8 *)(param_2 + 0x30) = 0;
  *(undefined4 *)(param_2 + 0x40) = 0;
  *(undefined4 *)(param_2 + 0x38) = 0;
  uVar1 = *(ushort *)(param_2 + 0x2a);
  if (uVar1 != 0) {
    lVar5 = *(longlong *)(param_2 + 0x20);
    lVar6 = 8;
    do {
      FUN_1435fc220(lVar5 + lVar6);
      lVar10 = (ulonglong)uVar1 * -0x40 + 0x40 + lVar6;
      lVar6 = lVar6 + 0x40;
    } while (lVar10 != 8);
    if (lVar5 != 0) {
      FreeGameMemory(lVar5);
    }
  }
  if ((*(short *)(param_2 + 0x12) == 0) || (uVar7 = *(ulonglong *)(param_2 + 8), uVar7 == 0)) {
    return;
  }
  if (uVar7 != 0) {
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      FUN_1455db994();
    }
    plVar3 = plRam000000014aad45b0;
    lVar5 = **(longlong **)(unaff_GS_OFFSET + 0x58);
    plVar9 = *(longlong **)(lVar5 + 0x13a8);
    if (plVar9 == (longlong *)0x0) {
      if (*(char *)(*(longlong *)
                     (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
          '\0') {
        FUN_1455db994();
      }
      *(longlong **)(lVar5 + 0x13a8) = plVar3;
      plVar9 = plVar3;
    }
    cVar4 = (**(code **)(*plVar9 + 200))(plVar9,uVar7);
    if (cVar4 != '\0') {
      if (uVar7 == 0) {
        return;
      }
                    /* WARNING: Could not recover jumptable at 0x00014009342c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar9 + 0x10))();
      return;
    }
    if (((uVar7 < uRam0000000149e1dac0) || (uRam0000000149e1dac0 + lRam0000000149e1dac8 <= uVar7))
       && ((uVar7 < uRam0000000149e1dad0 || (uRam0000000149e1dad0 + lRam0000000149e1dac8 <= uVar7)))
       ) {
      FUN_14005a140(auStack_b0 + 0x88);
      for (; unaff_RBP != (longlong *)0x0; unaff_RBP = (longlong *)unaff_RBP[1]) {
        cVar4 = (**(code **)(*unaff_RBP + 200))(unaff_RBP,uVar7);
        if (cVar4 != '\0') {
          FUN_14005a120(auStack_b0 + 0x88);
          if (unaff_RBP != (longlong *)0x0) {
            FUN_140093420(unaff_RBP,uVar7);
            return;
          }
          goto code_r0x000140003bf4;
        }
        if (unaff_RBP == unaff_RDI) break;
      }
      FUN_14005a120(auStack_b0 + 0x88);
code_r0x000140003bf4:
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
  }
  return;
}

