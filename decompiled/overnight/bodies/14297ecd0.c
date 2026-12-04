/* 14297ecd0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_14297ecd0(void)

{
  longlong lVar1;
  code *pcVar2;
  undefined1 auVar3 [16];
  ulonglong uVar4;
  longlong *plVar5;
  char cVar6;
  longlong *plVar7;
  longlong unaff_GS_OFFSET;
  bool bVar8;
  longlong *plStack_28;
  longlong *plStack_20;
  
  auVar3 = _auRam0000000147bba920;
  if (auRam0000000147bba920._8_4_ != 0) {
    uVar4 = auRam0000000147bba920._0_8_;
    auVar3 = ZEXT816(0);
    if (auRam0000000147bba920._0_8_ != 0) {
      bVar8 = auRam0000000147bba920._0_8_ != 0;
      _auRam0000000147bba920 = auVar3;
      if (bVar8) {
        if (*(char *)(*(longlong *)
                       (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
            '\0') {
          FUN_1455db994();
        }
        plVar5 = plRam000000014aad45b0;
        lVar1 = **(longlong **)(unaff_GS_OFFSET + 0x58);
        plVar7 = *(longlong **)(lVar1 + 0x13a8);
        if (plVar7 == (longlong *)0x0) {
          if (*(char *)(*(longlong *)
                         (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8)
              == '\0') {
            FUN_1455db994();
          }
          *(longlong **)(lVar1 + 0x13a8) = plVar5;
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
            cVar6 = (**(code **)(*plStack_28 + 200))(plStack_28,uVar4);
            plVar7 = plStack_28;
            if (cVar6 != '\0') {
              FUN_14005a120(&plStack_28);
              if (plVar7 != (longlong *)0x0) {
                FUN_140093420(plVar7,uVar4);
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
  _auRam0000000147bba920 = auVar3;
  return;
}

