/* 142f0dc80 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_142f0dc80(undefined8 param_1,ulonglong *param_2)

{
  longlong lVar1;
  undefined8 *puVar2;
  code *pcVar3;
  ulonglong uVar4;
  longlong *plVar5;
  char cVar6;
  longlong *unaff_RBX;
  longlong *plVar7;
  longlong *unaff_RDI;
  ulonglong uVar8;
  longlong lVar9;
  longlong unaff_GS_OFFSET;
  undefined1 auStack_a8 [128];
  
  uVar8 = param_2[4];
  uVar4 = param_2[5];
  if ((ushort)uVar4 != 0) {
    lVar9 = 0;
    do {
      lVar1 = *(longlong *)(uVar8 + lVar9);
      if (lVar1 != 0) {
        FUN_142f0dda0(lVar1);
        FreeGameMemory(lVar1,0x20);
      }
      lVar9 = lVar9 + 8;
    } while ((ulonglong)(ushort)uVar4 * 8 != lVar9);
    uVar8 = param_2[4];
  }
  if (uVar8 != 0) {
    FreeGameMemory(uVar8);
  }
  param_2[4] = 0;
  *(undefined4 *)(param_2 + 5) = 0;
  uVar8 = param_2[6];
  uVar4 = param_2[7];
  if ((ushort)uVar4 != 0) {
    lVar9 = 0;
    do {
      puVar2 = *(undefined8 **)(uVar8 + lVar9);
      if (puVar2 != (undefined8 *)0x0) {
        (**(code **)*puVar2)(puVar2,1);
      }
      lVar9 = lVar9 + 8;
    } while ((ulonglong)(ushort)uVar4 * 8 != lVar9);
    uVar8 = param_2[6];
  }
  if (uVar8 != 0) {
    FreeGameMemory(uVar8);
  }
  param_2[6] = 0;
  *(undefined4 *)(param_2 + 7) = 0;
  if ((*(short *)((longlong)param_2 + 0x2a) != 0) && (param_2[4] != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)((longlong)param_2 + 0x1a) != 0) && (param_2[2] != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)((longlong)param_2 + 10) == 0) || (uVar8 = *param_2, uVar8 == 0)) {
    return;
  }
  if (uVar8 != 0) {
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      FUN_1455db994();
    }
    plVar5 = plRam000000014aad45b0;
    lVar9 = **(longlong **)(unaff_GS_OFFSET + 0x58);
    plVar7 = *(longlong **)(lVar9 + 0x13a8);
    if (plVar7 == (longlong *)0x0) {
      if (*(char *)(*(longlong *)
                     (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
          '\0') {
        FUN_1455db994();
      }
      *(longlong **)(lVar9 + 0x13a8) = plVar5;
      plVar7 = plVar5;
    }
    cVar6 = (**(code **)(*plVar7 + 200))(plVar7,uVar8);
    if (cVar6 != '\0') {
      if (uVar8 == 0) {
        return;
      }
                    /* WARNING: Could not recover jumptable at 0x00014009342c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar7 + 0x10))();
      return;
    }
    if (((uVar8 < uRam0000000149e1dac0) || (uRam0000000149e1dac0 + lRam0000000149e1dac8 <= uVar8))
       && ((uVar8 < uRam0000000149e1dad0 || (uRam0000000149e1dad0 + lRam0000000149e1dac8 <= uVar8)))
       ) {
      FUN_14005a140(auStack_a8 + 0x80);
      for (; unaff_RBX != (longlong *)0x0; unaff_RBX = (longlong *)unaff_RBX[1]) {
        cVar6 = (**(code **)(*unaff_RBX + 200))(unaff_RBX,uVar8);
        if (cVar6 != '\0') {
          FUN_14005a120(auStack_a8 + 0x80);
          if (unaff_RBX != (longlong *)0x0) {
            FUN_140093420(unaff_RBX,uVar8);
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

