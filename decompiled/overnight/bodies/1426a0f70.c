/* 1426a0f70 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1426a0f70(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  ushort uVar2;
  ulonglong uVar3;
  code *pcVar4;
  longlong *plVar5;
  char cVar6;
  longlong *unaff_RBX;
  longlong lVar7;
  longlong *plVar8;
  longlong *unaff_RDI;
  longlong lVar9;
  longlong unaff_GS_OFFSET;
  undefined1 auStack_a8 [128];
  
  *(undefined8 *)(param_2 + 0xc0) = 0x10;
  if ((*(short *)(param_2 + 0xba) != 0) && (*(longlong *)(param_2 + 0xb0) != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)(param_2 + 0xaa) != 0) && (*(longlong *)(param_2 + 0xa0) != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)(param_2 + 0x9a) != 0) && (*(longlong *)(param_2 + 0x90) != 0)) {
    FreeGameMemory();
  }
  uVar2 = *(ushort *)(param_2 + 0x82);
  if ((ulonglong)uVar2 != 0) {
    lVar7 = *(longlong *)(param_2 + 0x78);
    lVar9 = 0;
    do {
      if ((*(short *)(lVar7 + 0x12 + lVar9) != 0) && (*(longlong *)(lVar7 + 8 + lVar9) != 0)) {
        FreeGameMemory();
      }
      lVar9 = lVar9 + 0x70;
    } while ((ulonglong)uVar2 * 0x70 != lVar9);
    if (lVar7 != 0) {
      FreeGameMemory(lVar7);
    }
  }
  uVar2 = *(ushort *)(param_2 + 0x6a);
  if (uVar2 != 0) {
    lVar7 = *(longlong *)(param_2 + 0x60);
    lVar9 = 8;
    do {
      FUN_1426a1570(lVar7 + lVar9);
      lVar1 = (ulonglong)uVar2 * -0x30 + 0x30 + lVar9;
      lVar9 = lVar9 + 0x30;
    } while (lVar1 != 8);
    if (lVar7 != 0) {
      FreeGameMemory(lVar7);
    }
  }
  uVar2 = *(ushort *)(param_2 + 0x4a);
  if ((ulonglong)uVar2 != 0) {
    lVar7 = *(longlong *)(param_2 + 0x40);
    lVar9 = 0;
    do {
      *(undefined **)(lVar7 + 8 + lVar9) = &UNK_1462095e0;
      FUN_1457a3230(*(undefined8 *)(lVar7 + 0x20 + lVar9),*(undefined2 *)(lVar7 + 0x2a + lVar9));
      lVar9 = lVar9 + 0x38;
    } while ((ulonglong)uVar2 * 0x38 != lVar9);
    if (lVar7 != 0) {
      FreeGameMemory(lVar7);
    }
  }
  uVar2 = *(ushort *)(param_2 + 0x32);
  if (uVar2 != 0) {
    lVar7 = *(longlong *)(param_2 + 0x28);
    lVar9 = 0;
    do {
      if ((*(short *)(lVar7 + 0x3a + lVar9) != 0) && (*(longlong *)(lVar7 + 0x30 + lVar9) != 0)) {
        FreeGameMemory();
      }
      if ((*(short *)(lVar7 + 0x2a + lVar9) != 0) && (*(longlong *)(lVar7 + 0x20 + lVar9) != 0)) {
        FreeGameMemory();
      }
      if ((*(short *)(lVar7 + 0x1a + lVar9) != 0) && (*(longlong *)(lVar7 + 0x10 + lVar9) != 0)) {
        FreeGameMemory();
      }
      lVar9 = lVar9 + 0xa0;
    } while ((ulonglong)uVar2 * 0xa0 != lVar9);
    if (lVar7 != 0) {
      FreeGameMemory(lVar7);
    }
  }
  uVar2 = *(ushort *)(param_2 + 0x1a);
  if ((ulonglong)uVar2 != 0) {
    uVar3 = *(ulonglong *)(param_2 + 0x10);
    lVar7 = 8;
    do {
      FUN_141f981b0(uVar3 + lVar7);
      lVar9 = (ulonglong)uVar2 * -0x128 + 0x128 + lVar7;
      lVar7 = lVar7 + 0x128;
    } while (lVar9 != 8);
    if (uVar3 != 0) {
      if (uVar3 != 0) {
        if (*(char *)(*(longlong *)
                       (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
            '\0') {
          FUN_1455db994();
        }
        plVar5 = plRam000000014aad45b0;
        lVar7 = **(longlong **)(unaff_GS_OFFSET + 0x58);
        plVar8 = *(longlong **)(lVar7 + 0x13a8);
        if (plVar8 == (longlong *)0x0) {
          if (*(char *)(*(longlong *)
                         (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8)
              == '\0') {
            FUN_1455db994();
          }
          *(longlong **)(lVar7 + 0x13a8) = plVar5;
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
        if (((uVar3 < uRam0000000149e1dac0) ||
            (uRam0000000149e1dac0 + lRam0000000149e1dac8 <= uVar3)) &&
           ((uVar3 < uRam0000000149e1dad0 || (uRam0000000149e1dad0 + lRam0000000149e1dac8 <= uVar3))
           )) {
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
  }
  return;
}

