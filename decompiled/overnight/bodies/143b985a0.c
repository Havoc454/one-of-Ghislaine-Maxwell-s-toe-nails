/* 143b985a0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_143b985a0(undefined8 param_1,ulonglong *param_2)

{
  longlong lVar1;
  undefined8 *puVar2;
  longlong lVar3;
  code *pcVar4;
  longlong *plVar5;
  char cVar6;
  ushort uVar7;
  ulonglong uVar8;
  longlong *unaff_RSI;
  longlong *plVar9;
  longlong *unaff_RDI;
  longlong lVar10;
  longlong unaff_GS_OFFSET;
  undefined1 auStack_b0 [128];
  
  uVar7 = (ushort)param_2[1];
  if (uVar7 != 0) {
    uVar8 = 0;
    do {
      lVar1 = *(longlong *)(*param_2 + uVar8 * 8);
      if (lVar1 != 0) {
        if ((*(short *)(lVar1 + 0x12) != 0) && (*(longlong *)(lVar1 + 8) != 0)) {
          FreeGameMemory();
        }
        FreeGameMemory(lVar1,0x18);
        uVar7 = (ushort)param_2[1];
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < uVar7);
  }
  uVar7 = (ushort)param_2[3];
  if (uVar7 != 0) {
    uVar8 = 0;
    do {
      lVar1 = *(longlong *)(param_2[2] + uVar8 * 8);
      if (lVar1 != 0) {
        FreeGameMemory(lVar1,0x10);
        uVar7 = (ushort)param_2[3];
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < uVar7);
  }
  uVar7 = (ushort)param_2[5];
  if (uVar7 != 0) {
    uVar8 = 0;
    do {
      puVar2 = *(undefined8 **)(param_2[4] + uVar8 * 8);
      if (puVar2 != (undefined8 *)0x0) {
        (**(code **)*puVar2)(puVar2,1);
        uVar7 = (ushort)param_2[5];
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < uVar7);
  }
  uVar7 = (ushort)param_2[7];
  if (uVar7 != 0) {
    uVar8 = 0;
    do {
      puVar2 = *(undefined8 **)(param_2[6] + uVar8 * 8);
      if (puVar2 != (undefined8 *)0x0) {
        (**(code **)*puVar2)(puVar2,1);
        uVar7 = (ushort)param_2[7];
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < uVar7);
  }
  uVar7 = (ushort)param_2[9];
  if (uVar7 != 0) {
    uVar8 = 0;
    do {
      puVar2 = *(undefined8 **)(param_2[8] + uVar8 * 8);
      if (puVar2 != (undefined8 *)0x0) {
        (**(code **)*puVar2)(puVar2,1);
        uVar7 = (ushort)param_2[9];
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < uVar7);
  }
  uVar7 = (ushort)param_2[0xb];
  if (uVar7 != 0) {
    uVar8 = 0;
    do {
      lVar1 = *(longlong *)(param_2[10] + uVar8 * 8);
      if (lVar1 != 0) {
        uVar7 = *(ushort *)(lVar1 + 0x18);
        if (uVar7 != 0) {
          lVar3 = *(longlong *)(lVar1 + 0x10);
          lVar10 = 0;
          do {
            puVar2 = *(undefined8 **)(lVar3 + lVar10);
            if (puVar2 != (undefined8 *)0x0) {
              (**(code **)*puVar2)(puVar2,1);
            }
            lVar10 = lVar10 + 8;
          } while ((ulonglong)uVar7 * 8 != lVar10);
        }
        if ((*(short *)(lVar1 + 0x2a) != 0) && (*(longlong *)(lVar1 + 0x20) != 0)) {
          FreeGameMemory();
        }
        if ((*(short *)(lVar1 + 0x1a) != 0) && (*(longlong *)(lVar1 + 0x10) != 0)) {
          FreeGameMemory();
        }
        FreeGameMemory(lVar1,0x30);
        uVar7 = (ushort)param_2[0xb];
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < uVar7);
  }
  uVar7 = (ushort)param_2[0xd];
  if (uVar7 != 0) {
    uVar8 = 0;
    do {
      lVar1 = *(longlong *)(param_2[0xc] + uVar8 * 8);
      if (lVar1 != 0) {
        uVar7 = *(ushort *)(lVar1 + 0x18);
        if (uVar7 != 0) {
          lVar3 = *(longlong *)(lVar1 + 0x10);
          lVar10 = 0;
          do {
            puVar2 = *(undefined8 **)(lVar3 + lVar10);
            if (puVar2 != (undefined8 *)0x0) {
              (**(code **)*puVar2)(puVar2,1);
            }
            lVar10 = lVar10 + 8;
          } while ((ulonglong)uVar7 * 8 != lVar10);
        }
        if ((*(short *)(lVar1 + 0x2a) != 0) && (*(longlong *)(lVar1 + 0x20) != 0)) {
          FreeGameMemory();
        }
        if ((*(short *)(lVar1 + 0x1a) != 0) && (*(longlong *)(lVar1 + 0x10) != 0)) {
          FreeGameMemory();
        }
        FreeGameMemory(lVar1,0x30);
        uVar7 = (ushort)param_2[0xd];
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < uVar7);
  }
  uVar7 = (ushort)param_2[0xf];
  if (uVar7 != 0) {
    uVar8 = 0;
    do {
      lVar1 = *(longlong *)(param_2[0xe] + uVar8 * 8);
      if (lVar1 != 0) {
        uVar7 = *(ushort *)(lVar1 + 0x18);
        if (uVar7 != 0) {
          lVar3 = *(longlong *)(lVar1 + 0x10);
          lVar10 = 0;
          do {
            puVar2 = *(undefined8 **)(lVar3 + lVar10);
            if (puVar2 != (undefined8 *)0x0) {
              (**(code **)*puVar2)(puVar2,1);
            }
            lVar10 = lVar10 + 8;
          } while ((ulonglong)uVar7 * 8 != lVar10);
        }
        if ((*(short *)(lVar1 + 0x2a) != 0) && (*(longlong *)(lVar1 + 0x20) != 0)) {
          FreeGameMemory();
        }
        if ((*(short *)(lVar1 + 0x1a) != 0) && (*(longlong *)(lVar1 + 0x10) != 0)) {
          FreeGameMemory();
        }
        FreeGameMemory(lVar1,0x30);
        uVar7 = (ushort)param_2[0xf];
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < uVar7);
  }
  uVar7 = (ushort)param_2[0x11];
  if (uVar7 != 0) {
    uVar8 = 0;
    do {
      lVar1 = *(longlong *)(param_2[0x10] + uVar8 * 8);
      if (lVar1 != 0) {
        FreeGameMemory(lVar1,0x28);
        uVar7 = (ushort)param_2[0x11];
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < uVar7);
  }
  if ((*(short *)((longlong)param_2 + 0x8a) != 0) && (param_2[0x10] != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)((longlong)param_2 + 0x7a) != 0) && (param_2[0xe] != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)((longlong)param_2 + 0x6a) != 0) && (param_2[0xc] != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)((longlong)param_2 + 0x5a) != 0) && (param_2[10] != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)((longlong)param_2 + 0x4a) != 0) && (param_2[8] != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)((longlong)param_2 + 0x3a) != 0) && (param_2[6] != 0)) {
    FreeGameMemory();
  }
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
    lVar1 = **(longlong **)(unaff_GS_OFFSET + 0x58);
    plVar9 = *(longlong **)(lVar1 + 0x13a8);
    if (plVar9 == (longlong *)0x0) {
      if (*(char *)(*(longlong *)
                     (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
          '\0') {
        FUN_1455db994();
      }
      *(longlong **)(lVar1 + 0x13a8) = plVar5;
      plVar9 = plVar5;
    }
    cVar6 = (**(code **)(*plVar9 + 200))(plVar9,uVar8);
    if (cVar6 != '\0') {
      if (uVar8 == 0) {
        return;
      }
                    /* WARNING: Could not recover jumptable at 0x00014009342c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar9 + 0x10))();
      return;
    }
    if (((uVar8 < uRam0000000149e1dac0) || (uRam0000000149e1dac0 + lRam0000000149e1dac8 <= uVar8))
       && ((uVar8 < uRam0000000149e1dad0 || (uRam0000000149e1dad0 + lRam0000000149e1dac8 <= uVar8)))
       ) {
      FUN_14005a140(auStack_b0 + 0x88);
      for (; unaff_RDI != (longlong *)0x0; unaff_RDI = (longlong *)unaff_RDI[1]) {
        cVar6 = (**(code **)(*unaff_RDI + 200))(unaff_RDI,uVar8);
        if (cVar6 != '\0') {
          FUN_14005a120(auStack_b0 + 0x88);
          if (unaff_RDI != (longlong *)0x0) {
            FUN_140093420(unaff_RDI,uVar8);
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

