/* 14264cb00 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_14264cb00(void)

{
  undefined8 *puVar1;
  code *pcVar2;
  char cVar3;
  ulonglong uVar4;
  longlong *plVar5;
  longlong *unaff_RBX;
  longlong *plVar6;
  longlong *plVar7;
  ulonglong uVar8;
  longlong lVar9;
  longlong lVar10;
  longlong unaff_GS_OFFSET;
  longlong *plStack_28;
  
  lVar10 = lRam000000014a9b3e08;
  puRam000000014a9b3dc0 = &UNK_146206ab0;
  uVar4 = (ulonglong)uRam000000014a9b3e12;
  if (uVar4 != 0) {
    lVar9 = 0;
    do {
      (*(code *)**(undefined8 **)(lVar10 + lVar9))(lVar10 + lVar9,0);
      lVar9 = lVar9 + 0x170;
    } while (uVar4 * 0x170 != lVar9);
    if (lVar10 != 0) {
      FreeGameMemory(lVar10);
    }
  }
  if ((ulonglong)uRam000000014a9b3dfc != 0) {
    plVar6 = (longlong *)((ulonglong)uRam000000014a9b3dfc * 0xd0 + lRam000000014a9b3e00);
    plVar7 = (longlong *)(lRam000000014a9b3e00 + 8);
    do {
      *(undefined4 *)(plVar7 + -1) = 0x1ffff;
      if ((*(short *)((longlong)plVar7 + 10) != 0) && (*plVar7 != 0)) {
        FreeGameMemory();
      }
      plVar5 = plVar7 + 0x19;
      plVar7 = plVar7 + 0x1a;
    } while (plVar5 != plVar6);
  }
  uRam000000014a9b3dfc = 0;
  if (lRam000000014a9b3e00 != 0) {
    FreeGameMemory(lRam000000014a9b3e00);
  }
  uRam000000014a9b3df8 = 0;
  lRam000000014a9b3e00 = 0;
  uVar4 = (ulonglong)uRam000000014a9b3de8;
  if (uRam000000014a9b3de8 != 0) {
    uVar8 = 0;
    do {
      lVar10 = *(longlong *)(lRam000000014a9b3de0 + uVar8 * 8);
      if (lVar10 != 0) {
        do {
          lVar9 = *(longlong *)(lVar10 + 0x10);
          FreeGameMemory(lVar10,0x18);
          lVar10 = lVar9;
        } while (lVar9 != 0);
        uVar4 = (ulonglong)uRam000000014a9b3de8;
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < uVar4);
  }
  if (lRam000000014a9b3de0 != 0) {
    FreeGameMemory();
  }
  uVar4 = uRam000000014a9b3dc8;
  lRam000000014a9b3de0 = 0;
  uRam000000014a9b3df0 = 0;
  uRam000000014a9b3de8 = 0;
  if (uRam000000014a9b3dd2 != 0) {
    uVar8 = (ulonglong)uRam000000014a9b3dd2;
    lVar10 = 0;
    do {
      puVar1 = (undefined8 *)(uVar4 + lVar10);
      if (*(longlong *)(uVar4 + lVar10) != 0) {
        FUN_1450cb0e0(*(longlong *)(uVar4 + lVar10),puVar1);
      }
      lVar10 = lVar10 + 0x20;
      *puVar1 = 0;
    } while (uVar8 * 0x20 != lVar10);
    if (uVar4 != 0) {
      if (uVar4 != 0) {
        if (*(char *)(*(longlong *)
                       (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
            '\0') {
          FUN_1455db994();
        }
        plVar6 = plRam000000014aad45b0;
        lVar10 = **(longlong **)(unaff_GS_OFFSET + 0x58);
        plVar7 = *(longlong **)(lVar10 + 0x13a8);
        if (plVar7 == (longlong *)0x0) {
          if (*(char *)(*(longlong *)
                         (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8)
              == '\0') {
            FUN_1455db994();
          }
          *(longlong **)(lVar10 + 0x13a8) = plVar6;
          plVar7 = plVar6;
        }
        cVar3 = (**(code **)(*plVar7 + 200))(plVar7,uVar4);
        if (cVar3 != '\0') {
          if (uVar4 == 0) {
            return;
          }
                    /* WARNING: Could not recover jumptable at 0x00014009342c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(*plVar7 + 0x10))();
          return;
        }
        if (((uVar4 < uRam0000000149e1dac0) ||
            (uRam0000000149e1dac0 + lRam0000000149e1dac8 <= uVar4)) &&
           ((uVar4 < uRam0000000149e1dad0 || (uRam0000000149e1dad0 + lRam0000000149e1dac8 <= uVar4))
           )) {
          FUN_14005a140(&plStack_28);
          do {
            if (plStack_28 == (longlong *)0x0) {
code_r0x000140003bea:
              FUN_14005a120(&plStack_28);
code_r0x000140003bf4:
              pcVar2 = (code *)swi(3);
              (*pcVar2)();
              return;
            }
            cVar3 = (**(code **)(*plStack_28 + 200))(plStack_28,uVar4);
            plVar7 = plStack_28;
            if (cVar3 != '\0') {
              FUN_14005a120(&plStack_28);
              if (plVar7 != (longlong *)0x0) {
                FUN_140093420(plVar7,uVar4);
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

