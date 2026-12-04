/* 1431a2d20 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1431a2d20(void)

{
  code *pcVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  longlong *plVar4;
  char cVar5;
  longlong lVar6;
  longlong *plVar7;
  longlong lVar8;
  longlong unaff_GS_OFFSET;
  longlong *plStack_28;
  longlong *plStack_20;
  
  if (lRam0000000148007a98 == 0x148007aa0) {
    lRam0000000148007a98 = 0;
  }
  if ((ulonglong)uRam0000000148007abc != 0) {
    lVar6 = (ulonglong)uRam0000000148007abc * 0x18;
    lVar8 = lRam0000000148007ac0;
    do {
      FUN_143180ec0(lVar8);
      lVar8 = lVar8 + 0x18;
      lVar6 = lVar6 + -0x18;
    } while (lVar6 != 0);
  }
  uRam0000000148007abc = 0;
  if (lRam0000000148007ac0 != 0) {
    FreeGameMemory(lRam0000000148007ac0);
  }
  uVar3 = uRam0000000148007aa8;
  uRam0000000148007ab8 = 0;
  lRam0000000148007ac0 = 0;
  if (uRam0000000148007ab2 != 0) {
    uVar2 = (ulonglong)uRam0000000148007ab2;
    lVar6 = 8;
    do {
      FUN_140f23000(uVar3 + lVar6);
      lVar8 = uVar2 * -0x20 + 0x20 + lVar6;
      lVar6 = lVar6 + 0x20;
    } while (lVar8 != 8);
    if (uVar3 != 0) {
      if (uVar3 != 0) {
        if (*(char *)(*(longlong *)
                       (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
            '\0') {
          FUN_1455db994();
        }
        plVar4 = plRam000000014aad45b0;
        lVar6 = **(longlong **)(unaff_GS_OFFSET + 0x58);
        plVar7 = *(longlong **)(lVar6 + 0x13a8);
        if (plVar7 == (longlong *)0x0) {
          if (*(char *)(*(longlong *)
                         (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8)
              == '\0') {
            FUN_1455db994();
          }
          *(longlong **)(lVar6 + 0x13a8) = plVar4;
          plVar7 = plVar4;
        }
        cVar5 = (**(code **)(*plVar7 + 200))(plVar7,uVar3);
        if (cVar5 != '\0') {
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
          FUN_14005a140(&plStack_28);
          do {
            if (plStack_28 == (longlong *)0x0) {
code_r0x000140003bea:
              FUN_14005a120(&plStack_28);
code_r0x000140003bf4:
              pcVar1 = (code *)swi(3);
              (*pcVar1)();
              return;
            }
            cVar5 = (**(code **)(*plStack_28 + 200))(plStack_28,uVar3);
            plVar7 = plStack_28;
            if (cVar5 != '\0') {
              FUN_14005a120(&plStack_28);
              if (plVar7 != (longlong *)0x0) {
                FUN_140093420(plVar7,uVar3);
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
  }
  return;
}

