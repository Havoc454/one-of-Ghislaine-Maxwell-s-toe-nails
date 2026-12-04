/* 14316bec0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_14316bec0(void)

{
  code *pcVar1;
  ulonglong uVar2;
  longlong *plVar3;
  char cVar4;
  ulonglong uVar5;
  longlong lVar6;
  longlong *plVar7;
  longlong unaff_GS_OFFSET;
  longlong *plStack_28;
  longlong *plStack_20;
  
  uVar2 = _DAT_1480047f0;
  if (_DAT_1480047fa != 0) {
    uVar5 = (ulonglong)_DAT_1480047fa;
    lVar6 = 0;
    do {
      if ((*(short *)(uVar2 + 0x12 + lVar6) != 0) && (*(longlong *)(uVar2 + 8 + lVar6) != 0)) {
        FreeGameMemory();
      }
      lVar6 = lVar6 + 0x70;
    } while (uVar5 * 0x70 != lVar6);
    if (uVar2 != 0) {
      if (uVar2 != 0) {
        if (*(char *)(*(longlong *)
                       (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
            '\0') {
          FUN_1455db994();
        }
        plVar3 = plRam000000014aad45b0;
        lVar6 = **(longlong **)(unaff_GS_OFFSET + 0x58);
        plVar7 = *(longlong **)(lVar6 + 0x13a8);
        if (plVar7 == (longlong *)0x0) {
          if (*(char *)(*(longlong *)
                         (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8)
              == '\0') {
            FUN_1455db994();
          }
          *(longlong **)(lVar6 + 0x13a8) = plVar3;
          plVar7 = plVar3;
        }
        cVar4 = (**(code **)(*plVar7 + 200))(plVar7,uVar2);
        if (cVar4 != '\0') {
          if (uVar2 == 0) {
            return;
          }
                    /* WARNING: Could not recover jumptable at 0x00014009342c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(*plVar7 + 0x10))();
          return;
        }
        if (((uVar2 < uRam0000000149e1dac0) ||
            (uRam0000000149e1dac0 + lRam0000000149e1dac8 <= uVar2)) &&
           ((uVar2 < uRam0000000149e1dad0 || (uRam0000000149e1dad0 + lRam0000000149e1dac8 <= uVar2))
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
            cVar4 = (**(code **)(*plStack_28 + 200))(plStack_28,uVar2);
            plVar7 = plStack_28;
            if (cVar4 != '\0') {
              FUN_14005a120(&plStack_28);
              if (plVar7 != (longlong *)0x0) {
                FUN_140093420(plVar7,uVar2);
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

