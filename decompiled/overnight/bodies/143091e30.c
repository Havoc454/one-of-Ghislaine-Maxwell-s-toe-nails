/* 143091e30 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_143091e30(void)

{
  longlong lVar1;
  undefined8 *puVar2;
  code *pcVar3;
  ulonglong uVar4;
  longlong *plVar5;
  char cVar6;
  ulonglong uVar7;
  longlong *unaff_RBX;
  longlong lVar8;
  longlong *plVar9;
  longlong lVar10;
  longlong unaff_GS_OFFSET;
  longlong *plStack_28;
  
  if (uRam0000000147f056b0 != 0) {
    uVar7 = (ulonglong)uRam0000000147f056b0;
    lVar8 = 0;
    do {
      puVar2 = *(undefined8 **)(lRam0000000147f056a8 + 8 + lVar8);
      if (puVar2 != (undefined8 *)0x0) {
        (**(code **)*puVar2)(puVar2,1);
      }
      lVar8 = lVar8 + 0x10;
    } while (uVar7 * 0x10 != lVar8);
  }
  if (uRam0000000147f056f8 != 0) {
    uVar7 = (ulonglong)uRam0000000147f056f8;
    lVar8 = 0;
    do {
      puVar2 = *(undefined8 **)(lRam0000000147f056f0 + 8 + lVar8);
      if (puVar2 != (undefined8 *)0x0) {
        (**(code **)*puVar2)(puVar2,1);
      }
      lVar8 = lVar8 + 0x10;
    } while (uVar7 * 0x10 != lVar8);
  }
  if (uRam0000000147f05728 != 0) {
    uVar7 = (ulonglong)uRam0000000147f05728;
    lVar8 = 0;
    do {
      puVar2 = *(undefined8 **)(lRam0000000147f05720 + 8 + lVar8);
      if (puVar2 != (undefined8 *)0x0) {
        (**(code **)*puVar2)(puVar2,1);
      }
      lVar8 = lVar8 + 0x10;
    } while (uVar7 * 0x10 != lVar8);
  }
  if (uRam0000000147f05740 != 0) {
    uVar7 = (ulonglong)uRam0000000147f05740;
    lVar8 = 0;
    do {
      puVar2 = *(undefined8 **)(lRam0000000147f05738 + 8 + lVar8);
      if (puVar2 != (undefined8 *)0x0) {
        (**(code **)*puVar2)(puVar2,1);
      }
      lVar8 = lVar8 + 0x10;
    } while (uVar7 * 0x10 != lVar8);
  }
  if (uRam0000000147f05758 != 0) {
    uVar7 = (ulonglong)uRam0000000147f05758;
    lVar8 = 0;
    do {
      puVar2 = *(undefined8 **)(lRam0000000147f05750 + 8 + lVar8);
      if (puVar2 != (undefined8 *)0x0) {
        (**(code **)*puVar2)(puVar2,1);
      }
      lVar8 = lVar8 + 0x10;
    } while (uVar7 * 0x10 != lVar8);
  }
  lVar8 = lRam0000000147f05780;
  if (uRam0000000147f0578a != 0) {
    uVar7 = (ulonglong)uRam0000000147f0578a;
    lVar10 = 0;
    do {
      FUN_1459e60c0(*(undefined8 *)(lVar8 + 0x10 + lVar10),*(undefined2 *)(lVar8 + 0x1a + lVar10));
      lVar10 = lVar10 + 0x20;
    } while (uVar7 * 0x20 != lVar10);
    if (lVar8 != 0) {
      FreeGameMemory(lVar8);
    }
  }
  if (sRam0000000147f05772 != 0) {
    FUN_143092950(uRam0000000147f05768);
  }
  if ((sRam0000000147f0575a != 0) && (lRam0000000147f05750 != 0)) {
    FreeGameMemory();
  }
  if ((sRam0000000147f05742 != 0) && (lRam0000000147f05738 != 0)) {
    FreeGameMemory();
  }
  if ((sRam0000000147f0572a != 0) && (lRam0000000147f05720 != 0)) {
    FreeGameMemory();
  }
  if ((sRam0000000147f05712 != 0) && (lRam0000000147f05708 != 0)) {
    FreeGameMemory();
  }
  if ((sRam0000000147f056fa != 0) && (lRam0000000147f056f0 != 0)) {
    FreeGameMemory();
  }
  lVar8 = lRam0000000147f056d8;
  uVar7 = (ulonglong)uRam0000000147f056e2;
  if (uVar7 != 0) {
    lVar10 = 8;
    do {
      FUN_143092a10(lVar8 + lVar10);
      lVar1 = uVar7 * -0xa8 + 0xa8 + lVar10;
      lVar10 = lVar10 + 0xa8;
    } while (lVar1 != 8);
    if (lVar8 != 0) {
      FreeGameMemory(lVar8);
    }
  }
  lVar8 = lRam0000000147f056c0;
  uVar7 = (ulonglong)uRam0000000147f056ca;
  if (uVar7 != 0) {
    lVar10 = 8;
    do {
      FUN_143092b60(lVar8 + lVar10);
      lVar1 = uVar7 * -0xb8 + 0xb8 + lVar10;
      lVar10 = lVar10 + 0xb8;
    } while (lVar1 != 8);
    if (lVar8 != 0) {
      FreeGameMemory(lVar8);
    }
  }
  if ((sRam0000000147f056b2 != 0) && (lRam0000000147f056a8 != 0)) {
    FreeGameMemory();
  }
  if (sRam0000000147f0569a != 0) {
    FUN_143092ba0(uRam0000000147f05690);
  }
  lVar8 = lRam0000000147f05678;
  if (uRam0000000147f05682 != 0) {
    uVar7 = (ulonglong)uRam0000000147f05682;
    lVar10 = 0;
    do {
      if ((*(short *)(lVar8 + 0x12 + lVar10) != 0) && (*(longlong *)(lVar8 + 8 + lVar10) != 0)) {
        FreeGameMemory();
      }
      lVar10 = lVar10 + 0x18;
    } while (uVar7 * 0x18 != lVar10);
    if (lVar8 != 0) {
      FreeGameMemory(lVar8);
    }
  }
  lVar8 = lRam0000000147f05660;
  if (uRam0000000147f0566a != 0) {
    uVar7 = (ulonglong)uRam0000000147f0566a;
    lVar10 = 0;
    do {
      if ((*(short *)(lVar8 + 0x12 + lVar10) != 0) && (*(longlong *)(lVar8 + 8 + lVar10) != 0)) {
        FreeGameMemory();
      }
      lVar10 = lVar10 + 0x18;
    } while (uVar7 * 0x18 != lVar10);
    if (lVar8 != 0) {
      FreeGameMemory(lVar8);
    }
  }
  uVar7 = uRam0000000147f05648;
  if (uRam0000000147f05652 != 0) {
    uVar4 = (ulonglong)uRam0000000147f05652;
    lVar8 = 0;
    do {
      if ((*(short *)(uVar7 + 0x12 + lVar8) != 0) && (*(longlong *)(uVar7 + 8 + lVar8) != 0)) {
        FreeGameMemory();
      }
      lVar8 = lVar8 + 0x18;
    } while (uVar4 * 0x18 != lVar8);
    if (uVar7 != 0) {
      if (uVar7 != 0) {
        if (*(char *)(*(longlong *)
                       (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
            '\0') {
          FUN_1455db994();
        }
        plVar5 = plRam000000014aad45b0;
        lVar8 = **(longlong **)(unaff_GS_OFFSET + 0x58);
        plVar9 = *(longlong **)(lVar8 + 0x13a8);
        if (plVar9 == (longlong *)0x0) {
          if (*(char *)(*(longlong *)
                         (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8)
              == '\0') {
            FUN_1455db994();
          }
          *(longlong **)(lVar8 + 0x13a8) = plVar5;
          plVar9 = plVar5;
        }
        cVar6 = (**(code **)(*plVar9 + 200))(plVar9,uVar7);
        if (cVar6 != '\0') {
          if (uVar7 == 0) {
            return;
          }
                    /* WARNING: Could not recover jumptable at 0x00014009342c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(*plVar9 + 0x10))();
          return;
        }
        if (((uVar7 < uRam0000000149e1dac0) ||
            (uRam0000000149e1dac0 + lRam0000000149e1dac8 <= uVar7)) &&
           ((uVar7 < uRam0000000149e1dad0 || (uRam0000000149e1dad0 + lRam0000000149e1dac8 <= uVar7))
           )) {
          FUN_14005a140(&plStack_28);
          do {
            if (plStack_28 == (longlong *)0x0) {
code_r0x000140003bea:
              FUN_14005a120(&plStack_28);
code_r0x000140003bf4:
              pcVar3 = (code *)swi(3);
              (*pcVar3)();
              return;
            }
            cVar6 = (**(code **)(*plStack_28 + 200))(plStack_28,uVar7);
            plVar9 = plStack_28;
            if (cVar6 != '\0') {
              FUN_14005a120(&plStack_28);
              if (plVar9 != (longlong *)0x0) {
                FUN_140093420(plVar9,uVar7);
                return;
              }
              goto code_r0x000140003bf4;
            }
            if (plStack_28 == unaff_RBX) {
              plStack_28 = (longlong *)0x0;
              goto code_r0x000140003bea;
            }
            plStack_28 = (longlong *)plStack_28[1];
          } while( true );
        }
      }
      return;
    }
  }
  return;
}

