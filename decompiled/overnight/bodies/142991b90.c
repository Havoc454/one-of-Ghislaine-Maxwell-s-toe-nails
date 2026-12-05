/* 142991b90 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_142991b90(void)

{
  longlong lVar1;
  code *pcVar2;
  ulonglong uVar3;
  longlong *plVar4;
  char cVar5;
  ulonglong uVar6;
  longlong lVar7;
  longlong *unaff_RBX;
  longlong *plVar8;
  longlong unaff_GS_OFFSET;
  longlong *plStack_28;
  
  uVar3 = _DAT_147bc5048;
  uVar6 = (ulonglong)_DAT_147bc5052;
  if (_DAT_147bc5052 != 0) {
    lVar1 = _DAT_147bc5048 + 0xf;
    lVar7 = 0;
    do {
      pcVar2 = *(code **)(uVar3 + 0xa0 + lVar7);
      if (pcVar2 != (code *)0x0) {
        (*pcVar2)(lVar1 + lVar7 & 0xfffffffffffffff0);
      }
      lVar7 = lVar7 + 0xa8;
    } while (uVar6 * 0xa8 != lVar7);
    if (uVar3 != 0) {
      if (uVar3 != 0) {
        if (*(char *)(*(longlong *)
                       (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
            '\0') {
          FUN_1455db994();
        }
        plVar4 = plRam000000014aad45b0;
        lVar1 = **(longlong **)(unaff_GS_OFFSET + 0x58);
        plVar8 = *(longlong **)(lVar1 + 0x13a8);
        if (plVar8 == (longlong *)0x0) {
          if (*(char *)(*(longlong *)
                         (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8)
              == '\0') {
            FUN_1455db994();
          }
          *(longlong **)(lVar1 + 0x13a8) = plVar4;
          plVar8 = plVar4;
        }
        cVar5 = (**(code **)(*plVar8 + 200))(plVar8,uVar3);
        if (cVar5 != '\0') {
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
            cVar5 = (**(code **)(*plStack_28 + 200))(plStack_28,uVar3);
            plVar8 = plStack_28;
            if (cVar5 != '\0') {
              FUN_14005a120(&plStack_28);
              if (plVar8 != (longlong *)0x0) {
                FUN_140093420(plVar8,uVar3);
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

