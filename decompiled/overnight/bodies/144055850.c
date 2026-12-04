/* 144055850 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_144055850(undefined8 param_1,ulonglong *param_2)

{
  ulonglong uVar1;
  longlong lVar2;
  code *pcVar3;
  ulonglong uVar4;
  longlong *plVar5;
  char cVar6;
  longlong *unaff_RBX;
  longlong *plVar7;
  longlong *unaff_RDI;
  longlong lVar8;
  longlong unaff_GS_OFFSET;
  undefined1 auStack_a8 [128];
  
  uVar4 = param_2[1];
  if ((ushort)uVar4 != 0) {
    uVar1 = *param_2;
    lVar8 = 0;
    do {
      lVar2 = *(longlong *)(uVar1 + lVar8);
      if (lVar2 != 0) {
        if ((*(short *)(lVar2 + 0x12) != 0) && (*(longlong *)(lVar2 + 8) != 0)) {
          FreeGameMemory();
        }
        FreeGameMemory(lVar2,0x20);
      }
      lVar8 = lVar8 + 8;
    } while ((ulonglong)(ushort)uVar4 * 8 != lVar8);
  }
  uVar4 = param_2[3];
  if ((ushort)uVar4 != 0) {
    uVar1 = param_2[2];
    lVar8 = 0;
    do {
      lVar2 = *(longlong *)(uVar1 + lVar8);
      if (lVar2 != 0) {
        if ((*(short *)(lVar2 + 0x12) != 0) && (*(longlong *)(lVar2 + 8) != 0)) {
          FreeGameMemory();
        }
        FreeGameMemory(lVar2,0x18);
      }
      lVar8 = lVar8 + 8;
    } while ((ulonglong)(ushort)uVar4 * 8 != lVar8);
  }
  uVar4 = param_2[5];
  if ((ushort)uVar4 != 0) {
    uVar1 = param_2[4];
    lVar8 = 0;
    do {
      lVar2 = *(longlong *)(uVar1 + lVar8);
      if (lVar2 != 0) {
        if ((*(short *)(lVar2 + 0x4a) != 0) && (*(longlong *)(lVar2 + 0x40) != 0)) {
          FreeGameMemory();
        }
        if ((*(short *)(lVar2 + 0x3a) != 0) && (*(longlong *)(lVar2 + 0x30) != 0)) {
          FreeGameMemory();
        }
        if ((*(short *)(lVar2 + 0x2a) != 0) && (*(longlong *)(lVar2 + 0x20) != 0)) {
          FreeGameMemory();
        }
        FreeGameMemory(lVar2,0x50);
      }
      lVar8 = lVar8 + 8;
    } while ((ulonglong)(ushort)uVar4 * 8 != lVar8);
  }
  if (*param_2 != 0) {
    FreeGameMemory();
  }
  *param_2 = 0;
  *(undefined4 *)(param_2 + 1) = 0;
  if (param_2[2] != 0) {
    FreeGameMemory();
  }
  param_2[2] = 0;
  *(undefined4 *)(param_2 + 3) = 0;
  if (param_2[4] == 0) {
    *(undefined4 *)(param_2 + 5) = 0;
  }
  else {
    FreeGameMemory();
    param_2[4] = 0;
    *(undefined4 *)(param_2 + 5) = 0;
    if ((*(short *)((longlong)param_2 + 0x1a) != 0) && (param_2[2] != 0)) {
      FreeGameMemory();
    }
  }
  if ((*(short *)((longlong)param_2 + 10) == 0) || (uVar4 = *param_2, uVar4 == 0)) {
    return;
  }
  if (uVar4 != 0) {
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
    cVar6 = (**(code **)(*plVar7 + 200))(plVar7,uVar4);
    if (cVar6 != '\0') {
      if (uVar4 == 0) {
        return;
      }
                    /* WARNING: Could not recover jumptable at 0x00014009342c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar7 + 0x10))();
      return;
    }
    if (((uVar4 < uRam0000000149e1dac0) || (uRam0000000149e1dac0 + lRam0000000149e1dac8 <= uVar4))
       && ((uVar4 < uRam0000000149e1dad0 || (uRam0000000149e1dad0 + lRam0000000149e1dac8 <= uVar4)))
       ) {
      FUN_14005a140(auStack_a8 + 0x80);
      for (; unaff_RBX != (longlong *)0x0; unaff_RBX = (longlong *)unaff_RBX[1]) {
        cVar6 = (**(code **)(*unaff_RBX + 200))(unaff_RBX,uVar4);
        if (cVar6 != '\0') {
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
      pcVar3 = (code *)swi(3);
      (*pcVar3)();
      return;
    }
  }
  return;
}

